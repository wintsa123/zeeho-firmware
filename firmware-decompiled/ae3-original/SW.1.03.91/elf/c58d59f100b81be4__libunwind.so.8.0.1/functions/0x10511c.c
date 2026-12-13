// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0010511c
// address: 0x10511c
// body: available
// range: 0x10511c-0x10520f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010511c(undefined8 *param_1,int param_2,ulong *param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_2 == 7) {
switchD_00105140_caseD_3:
    uVar6 = *(ulong *)*param_1;
    *param_1 = (ulong *)*param_1 + 1;
    *param_3 = uVar6;
    goto LAB_00105174;
  }
  switch(param_2) {
  case 0:
    bVar2 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    *param_3 = (ulong)bVar2;
    goto LAB_00105158;
  case 1:
    uVar6 = (ulong)*(ushort *)*param_1;
    *param_1 = (ushort *)*param_1 + 1;
    break;
  case 2:
    uVar1 = *(uint *)*param_1;
    *param_1 = (uint *)*param_1 + 1;
    uVar6 = (ulong)uVar1;
    break;
  case 3:
    goto switchD_00105140_caseD_3;
  case 4:
    iVar4 = FUN_001050e8(param_1,param_3);
    return (long)iVar4;
  case 5:
    uVar6 = 0;
    uVar5 = 0;
    do {
      bVar2 = *(byte *)*param_1;
      *param_1 = (byte *)*param_1 + 1;
      uVar3 = uVar6 & 0x3f;
      uVar6 = uVar6 + 7;
      uVar5 = uVar5 | ((ulong)bVar2 & 0x7f) << uVar3;
    } while ((char)bVar2 < '\0');
    if ((uVar6 < 0x40) && ((bVar2 >> 6 & 1) != 0)) {
      uVar5 = uVar5 | -1L << (uVar6 & 0x3f);
    }
    *param_3 = uVar5;
    goto LAB_00105174;
  default:
    param_2 = -8;
    goto LAB_00105158;
  }
  *param_3 = uVar6;
LAB_00105174:
  param_2 = 0;
LAB_00105158:
  return (long)param_2;
}

