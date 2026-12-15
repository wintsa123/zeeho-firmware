// 功能：功能未能确认；可见将 0x800 写入 param_1 偏移 0x3030 处的操作。
// rea decompile_all
// name: FUN_001128cc
// address: 0x1128cc
// body: available
// range: 0x1128cc-0x112a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001128cc(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  lVar3 = FUN_0012ea78();
  if (0x7ff < lVar3) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x3030) = 0x800;
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if (uVar1 == 2) {
    uVar5 = 0;
  }
  else if (uVar1 == 3) {
    uVar5 = 1;
  }
  else {
    if (uVar1 != 1) {
      return 100;
    }
    uVar5 = 2;
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
    FUN_0012bc80(param_1,"Em444",0x66617020,0,0,*(undefined4 *)(param_1 + 0x2fc0));
    uVar2 = *(undefined4 *)(param_1 + 0x2fc4);
    puVar4 = &DAT_0014394b;
  }
  else {
    if (*(int *)(param_1 + 0x2f8c) != 0x10000000) goto LAB_00112978;
    FUN_0012bc80(param_1,"em444",0x20706166,0,1,*(undefined4 *)(param_1 + 0x2fc0));
    puVar4 = &DAT_00144319;
    uVar2 = *(undefined4 *)(param_1 + 0x2fc4);
  }
  FUN_0012bc80(param_1,puVar4,uVar5,uVar2,0);
LAB_00112978:
  FUN_0012bc80(param_1,&DAT_00146904,*(long *)(param_1 + 0x3030) - *(long *)(param_1 + 0x2d40));
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  return *(undefined4 *)(param_1 + 0x2f88);
}

