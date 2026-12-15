// 功能：功能未能确认；可见对 getpwuid、getgrgid 的调用。
// rea decompile_all
// name: FUN_001018dc
// address: 0x1018dc
// body: available
// range: 0x1018dc-0x101a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7fff49db37b2b53d93e34e5ee276eeed008a3073e412f8eef09e697166e7e5b8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10198c to 0x100d50 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1019ac to 0x100d50 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101a00 to 0x100d50 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__uid_t * FUN_001018dc(__uid_t *param_1,undefined8 param_2,uint param_3,char param_4)

{
  uint uVar1;
  __uid_t *p_Var2;
  passwd *ppVar3;
  group *pgVar4;
  ulong uVar5;
  
  param_3 = param_3 & 0xff;
  p_Var2 = param_1;
  if ((param_3 & (byte)param_1[8]) != 0) {
    if ((param_3 & *(byte *)((long)param_1 + 0x21)) != 0) {
      printf(" !");
    }
    uVar1 = printf(" %s",param_2);
    p_Var2 = (__uid_t *)(ulong)uVar1;
    param_3 = param_3 & (byte)param_1[8];
    uVar1 = param_3 - 1;
    if (uVar1 < 0x10) {
      p_Var2 = (__uid_t *)
               ((long)(char)(&switchD_0010195c::switchdataD_00101b68)[uVar1] * 4 + 0x101960);
      switch(param_3) {
      case 1:
        if (((param_4 == '\0') && (ppVar3 = getpwuid(*param_1), ppVar3 != (passwd *)0x0)) &&
           (ppVar3->pw_name != (char *)0x0)) {
LAB_00101978:
          uVar1 = printf(" %s");
          return (__uid_t *)(ulong)uVar1;
        }
        uVar5 = (ulong)*param_1;
        break;
      case 2:
        if (((param_4 == '\0') && (pgVar4 = getgrgid(param_1[1]), pgVar4 != (group *)0x0)) &&
           (pgVar4->gr_name != (char *)0x0)) goto LAB_00101978;
        uVar5 = (ulong)param_1[1];
        break;
      default:
        goto switchD_0010195c_caseD_3;
      case 4:
        uVar5 = (ulong)param_1[2];
        break;
      case 8:
        uVar5 = (ulong)param_1[3];
        break;
      case 0x10:
        uVar1 = printf(" %.*s",0x10,(char *)(param_1 + 4));
        return (__uid_t *)(ulong)uVar1;
      }
      uVar1 = printf(" %u",uVar5);
      return (__uid_t *)(ulong)uVar1;
    }
  }
switchD_0010195c_caseD_3:
  return p_Var2;
}

