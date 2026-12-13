// 功能：功能未能确认；可见对 QVariant、App::AppPost::task_finished 的调用。
// rea decompile_all
// name: FUN_005e1b9c
// address: 0x5e1b9c
// body: available
// range: 0x5e1b9c-0x5e1b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e1b9c(AppPost *param_1,longlong param_2)

{
  QVariant *this;
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar4 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar4) {
    FUN_005e50c8(param_1 + 0x20);
    puVar4 = *(uint **)(param_1 + 0x20);
  }
  puVar2 = *(uint **)(puVar4 + 4);
  puVar5 = (uint *)0x0;
  if (*(uint **)(puVar4 + 4) != (uint *)0x0) {
    do {
      while (puVar3 = puVar2, param_2 <= *(long *)(puVar3 + 6)) {
        puVar2 = *(uint **)(puVar3 + 2);
        puVar5 = puVar3;
        if (*(uint **)(puVar3 + 2) == (uint *)0x0) goto LAB_005e1c00;
      }
      puVar2 = *(uint **)(puVar3 + 4);
    } while (*(uint **)(puVar3 + 4) != (uint *)0x0);
LAB_005e1c00:
    if ((puVar5 != (uint *)0x0) && (*(long *)(puVar5 + 6) <= param_2)) goto LAB_005e1c14;
  }
  puVar5 = puVar4 + 2;
LAB_005e1c14:
  if (1 < *puVar4) {
    FUN_005e50c8(param_1 + 0x20);
    puVar4 = *(uint **)(param_1 + 0x20);
  }
  if (puVar5 != puVar4 + 2) {
    puVar5[0xc] = 0xffffffff;
    puVar5[0xd] = 0xffffffff;
    this = (QVariant *)(puVar5 + 0x16);
    *(undefined2 *)((long)puVar5 + 0x79) = 0x100;
    if ((char)puVar5[0x1e] == '\0') {
      if ((puVar5[0x14] & 0x3fffffff) != 0) {
        QVariant::operator=(this,(QVariant *)(puVar5 + 0x12));
      }
      uVar1 = puVar5[0x18];
    }
    else {
      QVariant::operator=(this,(QVariant *)(puVar5 + 0x1a));
      uVar1 = puVar5[0x18];
    }
    if ((uVar1 & 0x3fffffff) != 0) {
      FUN_005e1440(param_1,param_2,this);
    }
    uVar1 = puVar5[0x1c];
    uStack_20 = *(undefined8 *)(puVar5 + 0x1a);
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x1c] = 0x80000000;
    uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
    uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                        (*(byte *)((long)puVar5 + 0x73) >> 6 & 1) << 6 |
                        *(byte *)((long)puVar5 + 0x73) & 0x80,(undefined3)uStack_8);
    uStack_18 = uStack_8;
    uStack_10 = uStack_20;
    QVariant::~QVariant((QVariant *)&uStack_20);
    *(undefined1 *)(puVar5 + 0x1e) = 0;
    uVar1 = puVar5[0x14];
    uStack_20 = *(undefined8 *)(puVar5 + 0x12);
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0x80000000;
    uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
    uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                        (*(byte *)((long)puVar5 + 0x53) >> 6 & 1) << 6 |
                        *(byte *)((long)puVar5 + 0x53) & 0x80,(undefined3)uStack_8);
    uStack_18 = uStack_8;
    uStack_10 = uStack_20;
    QVariant::~QVariant((QVariant *)&uStack_20);
    App::AppPost::task_finished(param_1,param_2,this);
  }
  return;
}

