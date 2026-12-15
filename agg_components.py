"""从 functions.json 汇总每个组件的统计，输出 .index-cache/components.tsv。"""
import json
from pathlib import Path
from collections import Counter

ROOT = Path(__file__).resolve().parent
CACHE = ROOT / ".index-cache"


def num(a):
    try:
        return int(a, 16)
    except Exception:
        return -1


def main():
    data = json.load(open(CACHE / "functions.json"))
    rows = []
    for key, funcs in data.items():
        n = len(funcs)
        unconf = sum(1 for _, r in funcs if r["unconfirmed"])
        trunc = sum(1 for _, r in funcs if r["truncated"])
        ext = sum(1 for _, r in funcs if r["external"])
        warn = sum(1 for _, r in funcs if r["warnings"])
        empty = sum(1 for _, r in funcs if r.get("blank", r.get("empty", False)))
        addrs = sorted((num(r["addr"]), r["addr"]) for _, r in funcs if r["addr"])
        lo = addrs[0][1] if addrs else ""
        hi = addrs[-1][1] if addrs else ""
        top, _, comp = key.partition("/")
        comp = comp or top
        rows.append((key, top, comp, n, unconf, trunc, ext, warn, empty, lo, hi))
    rows.sort()
    with open(CACHE / "components.tsv", "w") as fh:
        fh.write("key\ttop\tcomponent\tfunctions\tunconfirmed\ttruncated\texternal\twarn\tempty\tlo\thi\n")
        for r in rows:
            fh.write("\t".join(str(x) for x in r) + "\n")
    print("components:", len(rows))
    print("functions:", sum(r[3] for r in rows))
    print("unconfirmed:", sum(r[4] for r in rows))
    print("truncated:", sum(r[5] for r in rows))
    print("external:", sum(r[6] for r in rows))
    print("warn:", sum(r[7] for r in rows))
    print("empty:", sum(r[8] for r in rows))
    print("tops:", dict(Counter(r[1] for r in rows)))


if __name__ == "__main__":
    main()
