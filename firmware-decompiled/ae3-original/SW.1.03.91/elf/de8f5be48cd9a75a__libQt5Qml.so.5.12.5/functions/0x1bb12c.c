// 功能：功能未能确认；可见对 QDebug 的调用。
// rea decompile_all
// name: FUN_001bb12c
// address: 0x1bb12c
// body: available
// range: 0x1bb12c-0x1bb277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001bb12c(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  int local_30 [12];
  
  lVar2 = 0;
  do {
    local_30[lVar2] = 0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xb);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  FUN_001b8980(param_2,"QQmlListCompositor(");
  FUN_001ba660(param_2,*(undefined4 *)(param_3 + 0x17),param_3 + 8);
  for (puVar4 = (undefined8 *)*param_3; param_3 != puVar4; puVar4 = (undefined8 *)*puVar4) {
    FUN_001b8958(param_2,10);
    FUN_001bd220();
    FUN_001ba660(param_2,*(undefined4 *)(param_3 + 0x17),local_30);
    uVar3 = FUN_001b8958(param_2,0x20);
    FUN_001bd208(aQStack_40,uVar3);
    FUN_001bade4(aQStack_38,aQStack_40,puVar4);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    iVar1 = *(int *)(param_3 + 0x17);
    for (lVar2 = 0; (int)(uint)lVar2 < iVar1; lVar2 = lVar2 + 1) {
      if ((1 << (ulong)((uint)lVar2 & 0x1f) & *(uint *)(puVar4 + 4)) != 0) {
        local_30[lVar2] = local_30[lVar2] + *(int *)((long)puVar4 + 0x1c);
      }
    }
  }
  FUN_001b8958(param_2,0x29);
  uVar3 = FUN_001b8924();
  FUN_001bd208(param_1,uVar3);
  return param_1;
}

