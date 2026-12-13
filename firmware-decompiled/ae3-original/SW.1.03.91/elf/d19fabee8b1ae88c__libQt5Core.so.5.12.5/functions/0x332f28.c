// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00332f28
// address: 0x332f28
// body: available
// range: 0x332f28-0x33304b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00332f28(ulong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  ulong uVar5;
  
  if (param_2 != (undefined4 *)0x0) {
    switch(param_1 & 0xffffffff) {
    case 0:
    case 1:
    case 9:
      goto switchD_00333020_caseD_9;
    case 2:
      pcVar4 = (char *)FUN_0034da64();
      break;
    case 3:
    case 5:
switchD_00333020_caseD_3:
      uVar1 = 2;
      goto LAB_00332f70;
    case 4:
    case 7:
switchD_00333020_caseD_4:
      uVar1 = 10000000;
      goto LAB_00332f70;
    case 6:
switchD_00333020_caseD_6:
      uVar1 = 0xfa;
      goto LAB_00332f70;
    case 8:
    case 0xd:
    case 0xe:
switchD_00333020_caseD_8:
      *param_2 = 0;
      return 0;
    case 10:
switchD_00333020_caseD_a:
      pcVar4 = PTR_s_11_0_0_00502ee8;
      if (param_2 == (undefined4 *)0x0) goto LAB_00332fc4;
      break;
    case 0xb:
      if (param_2 == (undefined4 *)0x0) {
        return 0x11;
      }
      pcVar4 = "10.33 2019-04-16";
      break;
    case 0xc:
switchD_00333020_caseD_c:
      uVar1 = 20000000;
      goto LAB_00332f70;
    default:
      return -0x22;
    }
    iVar2 = FUN_0035927c(param_2,pcVar4);
LAB_00332fc8:
    return iVar2 + 1;
  }
  if (0xe < (uint)param_1) {
    return -0x22;
  }
  uVar5 = 1L << (param_1 & 0x3f);
  if ((uVar5 & 0x73fb) != 0) {
    return 4;
  }
  if ((uVar5 & 0xc04) == 0) {
    return -0x22;
  }
  switch((uint)param_1) {
  case 2:
    pcVar4 = (char *)FUN_0034da64();
LAB_00332fc4:
    sVar3 = strlen(pcVar4);
    iVar2 = (int)sVar3;
    goto LAB_00332fc8;
  case 3:
  case 5:
    goto switchD_00333020_caseD_3;
  case 4:
  case 7:
    goto switchD_00333020_caseD_4;
  case 6:
    goto switchD_00333020_caseD_6;
  case 8:
  case 0xd:
  case 0xe:
    goto switchD_00333020_caseD_8;
  case 10:
    goto switchD_00333020_caseD_a;
  case 0xb:
    return 0x11;
  case 0xc:
    goto switchD_00333020_caseD_c;
  }
switchD_00333020_caseD_9:
  uVar1 = 1;
LAB_00332f70:
  *param_2 = uVar1;
  return 0;
}

