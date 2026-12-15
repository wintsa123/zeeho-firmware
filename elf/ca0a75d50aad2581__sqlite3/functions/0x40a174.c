// 功能：功能未能确认；检查条件 param_3[uVar4] == 0。
// rea decompile_all
// name: FUN_0040a174
// address: 0x40a174
// body: available
// range: 0x40a174-0x40a22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40a1c4 to 0x4048c0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40a210 to 0x4048c0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40a22c to 0x4048c0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040a174(FILE *param_1,int param_2,char *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  iVar2 = -param_2;
  if (-1 < param_2) {
    iVar2 = param_2;
  }
  uVar4 = 0;
  iVar3 = 0;
  if (0x14d < iVar2) {
    iVar2 = 0x14d;
  }
  do {
    if (param_3[uVar4] == 0) {
      if (iVar3 < iVar2) {
        if (param_2 < 0) {
          iVar2 = fprintf(param_1,"%*s%s",iVar2 - iVar3,"",param_3);
          return iVar2;
        }
        iVar2 = fprintf(param_1,"%s%*s",param_3,iVar2 - iVar3,"");
        return iVar2;
      }
LAB_0040a200:
      iVar2 = fprintf(param_1,"%.*s",uVar4 & 0xffffffff,param_3);
      return iVar2;
    }
    if (((param_3[uVar4] & 0xc0U) != 0x80) && (iVar3 = iVar3 + 1, iVar2 == iVar3)) {
      uVar1 = (long)((int)uVar4 + 1);
      do {
        uVar4 = uVar1;
        uVar1 = uVar4 + 1;
      } while ((param_3[uVar4] & 0xc0U) == 0x80);
      goto LAB_0040a200;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}

