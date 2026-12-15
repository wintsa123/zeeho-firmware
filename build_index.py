"""解析 AE3 反编译伪代码的函数头与调用令牌，生成 .index-cache/functions.json。"""
import json, os, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
FIRMWARE = ROOT / "firmware-decompiled" / "ae3-original" / "SW.1.03.91"
CACHE = ROOT / ".index-cache"

WARN_LABEL = (
    ("Control flow encountered bad instruction data", "坏指令控制流"),
    ("Bad instruction - Truncating control flow", "坏指令截断"),
    ("Bad instruction", "坏指令"),
    ("Unknown calling convention", "调用约定未知"),
    ("Subroutine does not return", "子程序不返回"),
    ("Removing unreachable block", "移除不可达块"),
    ("Treating indirect jump as call", "间接跳转当调用"),
    ("Could not recover jumptable", "跳转表未恢复"),
    ("Does not return", "不返回"),
    ("Globals starting with", "全局起始猜测"),
    ("Restarted to delay deadcode", "重跑延迟死代码"),
    ("Heritage AFTER dead removal", "寄存器继承冲突"),
    ("Type propagation algorithm not settling", "类型传播不收敛"),
    ("Cannot resolve", "无法解析"),
)
WARN = re.compile(r"WARNING: ([^*\n]{0,70})")
HALT = re.compile(r"halt_(?:unimplemented|baddata)\(\)")
TOKEN = re.compile(r"[A-Za-z_][A-Za-z0-9_:~<>]{3,70}")


def components():
    out = []
    for top in ("elf", "cf_dash", "raw"):
        base = FIRMWARE / top
        if not base.is_dir():
            continue
        if (base / "functions").is_dir():
            out.append((top, top, base / "functions"))
            continue
        for comp in sorted(os.listdir(base)):
            fdir = base / comp / "functions"
            if fdir.is_dir():
                out.append((top, comp, fdir))
    return out


def headers(fdir, files):
    rows = {}
    for fn in files:
        try:
            with open(fdir / fn, "r", encoding="utf-8", errors="replace") as fh:
                text = fh.read()
        except Exception:
            rows[fn] = dict(note="", name="", addr="", body="error", rng="",
                            warnings=[], truncated=False, unconfirmed=False,
                            external=False, blank=True)
            continue
        head, _, body = text.partition("\n\n")
        note = name = addr = bstat = rng = ""
        for line in head.splitlines():
            if line.startswith("// \u529f\u80fd\uff1a"):
                note = line[6:].strip()
            elif line.startswith("// name: "):
                name = line[8:].strip()
            elif line.startswith("// address: "):
                addr = line[11:].strip()
            elif line.startswith("// body: "):
                bstat = line[8:].strip()
            elif line.startswith("// range: "):
                rng = line[9:].strip()
        warns = []
        for w in WARN.findall(body):
            for key, label in WARN_LABEL:
                if key in w:
                    if label not in warns:
                        warns.append(label)
                    break
        rows[fn] = dict(note=note, name=name, addr=addr, body=bstat, rng=rng,
                        warnings=warns, truncated=bool(HALT.search(body)),
                        unconfirmed=note.startswith("\u529f\u80fd\u672a\u80fd\u786e\u8ba4"),
                        external=name.startswith("<EXTERNAL>::"),
                        blank=len(body.strip()) < 40, tokens=[])
    return rows


def main():
    CACHE.mkdir(exist_ok=True)
    comps = components()
    print(f"components: {len(comps)}", flush=True)
    idx = {}
    for i, (top, comp, fdir) in enumerate(comps):
        key = f"{top}/{comp}" if top != comp else comp
        files = sorted(f for f in os.listdir(fdir) if f.endswith(".c"))
        rows = headers(fdir, files)
        names = {}
        for fn, r in rows.items():
            nm = r["name"]
            if nm and not nm.startswith("<EXTERNAL>::") and not nm.startswith("FUN_"):
                names.setdefault(nm, fn)
        if names:
            for fn in files:
                try:
                    with open(fdir / fn, "r", encoding="utf-8", errors="replace") as fh:
                        _, _, body = fh.read().partition("\n\n")
                except Exception:
                    continue
                hit = []
                for tok in dict.fromkeys(TOKEN.findall(body)):
                    if tok in names and names[tok] != fn:
                        hit.append(tok)
                        if len(hit) >= 24:
                            break
                rows[fn]["tokens"] = hit
        idx[key] = [[fn, rows[fn]] for fn in files]
        print(f"  [{i}/{len(comps)}] {key} {len(files)}", flush=True)
    with open(CACHE / "functions.json", "w") as fh:
        json.dump(idx, fh)
    print("done", len(idx), sum(len(v) for v in idx.values()), flush=True)


if __name__ == "__main__":
    main()