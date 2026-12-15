// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2f88 处的操作。
// rea decompile_all
// name: FUN_0010c9c8
// address: 0x10c9c8
// body: available
// range: 0x10c9c8-0x10cb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010c9c8(long param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  
  if (0 < *(long *)(param_1 + 0x2fa8)) {
    return 0;
  }
  lVar5 = FUN_0012ea78();
  if (param_2 != 0) {
    lVar6 = FUN_0012e770(param_1);
    lVar7 = lVar6 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar6;
    *(long *)(param_1 + 0x3038) = lVar7;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) = lVar7 - (lVar6 - *(long *)(param_1 + 0x3040));
    }
  }
  uVar4 = (*(uint *)(param_1 + 0x2fc8) & 0xffff) - 1;
  if ((0x31 < uVar4) || (cVar3 = (&DAT_001430da)[uVar4], cVar3 == '\0')) {
LAB_0010ca48:
    *(undefined4 *)(param_1 + 0x2f88) = 1;
    return 1;
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  if (*(int *)(param_1 + 0x2fa0) == 0) {
    FUN_0012eaf4(param_1,0,0);
  }
  uVar9 = *(ulong *)(param_1 + 0x3038);
  if (0x7fffffff < uVar9) {
    uVar9 = 0xffffffffffffffff;
  }
  if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
    FUN_0012bc80(param_1,&DAT_00142776,0x646e732e,0x18);
    uVar1 = *(undefined4 *)(param_1 + 0x2fc0);
    pcVar8 = "E4444";
    uVar2 = *(undefined4 *)(param_1 + 0x2fc4);
  }
  else {
    if (*(int *)(param_1 + 0x2f8c) != 0x10000000) goto LAB_0010ca48;
    FUN_0012bc80(param_1,&DAT_00143112,0x2e736e64,0x18);
    pcVar8 = "e4444";
    uVar1 = *(undefined4 *)(param_1 + 0x2fc0);
    uVar2 = *(undefined4 *)(param_1 + 0x2fc4);
  }
  FUN_0012bc80(param_1,pcVar8,uVar9 & 0xffffffff,(int)cVar3,uVar1,uVar2);
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  if (*(int *)(param_1 + 0x2f88) != 0) {
    return *(int *)(param_1 + 0x2f88);
  }
  *(undefined8 *)(param_1 + 0x3030) = *(undefined8 *)(param_1 + 0x2d40);
  if (0 < lVar5) {
    FUN_0012eaf4(param_1,lVar5,0);
  }
  return *(int *)(param_1 + 0x2f88);
}

