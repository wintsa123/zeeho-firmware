// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newObject 的调用。
// rea decompile_all
// name: FUN_00231c0c
// address: 0x231c0c
// body: available
// range: 0x231c0c-0x231d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00231c0c(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ExecutionEngine *this;
  undefined8 uVar6;
  undefined8 *local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1 + 1;
  if (0x400 < iVar1 + 1) {
    *(undefined4 *)((long)param_1 + 0x24) = 0xc;
    return 0;
  }
  this = (ExecutionEngine *)*param_1;
  uVar6 = *(undefined8 *)(this + 8);
  uVar5 = QV4::ExecutionEngine::newObject(this);
  local_8 = *(undefined8 **)(this + 8);
  *(undefined8 **)(this + 8) = local_8 + 1;
  *local_8 = uVar5;
  sVar3 = FUN_002339a4(param_1);
  do {
    if (sVar3 != 0x22) {
LAB_00231cd4:
      if (sVar3 != 0x7d) {
        uVar4 = 1;
        goto LAB_00231cc8;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      uVar5 = *local_8;
      goto LAB_00231cf8;
    }
    uVar5 = FUN_002127a0(&local_8);
    cVar2 = FUN_00231a88(param_1,uVar5);
    if (cVar2 == '\0') goto LAB_00231ccc;
    sVar3 = FUN_002339a4(param_1);
    if (sVar3 != 0x2c) goto LAB_00231cd4;
    sVar3 = FUN_002339a4(param_1);
  } while (sVar3 != 0x7d);
  uVar4 = 0xb;
LAB_00231cc8:
  *(undefined4 *)((long)param_1 + 0x24) = uVar4;
LAB_00231ccc:
  uVar5 = 0;
LAB_00231cf8:
  *(undefined8 *)(this + 8) = uVar6;
  return uVar5;
}

