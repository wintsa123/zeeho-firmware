// 功能：构建 HfgServiceTagList。
// rea decompile_all
// name: buildHfgServiceTagList
// address: 0x3b9b34
// body: available
// range: 0x3b9b34-0x3b9c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b9bd8 to 0x2389c0 CsrBtUtilSdrCreateAndInsertAttribute (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void buildHfgServiceTagList(long *param_1,long *param_2,undefined2 *param_3,char param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(*param_2,0x111f);
  *param_2 = lVar2;
  if (lVar2 != 0) {
    CsrBtUtilSdrInsertLocalServerChannel(lVar2,*param_3,0xff);
    if (param_4 == '\0') {
      if ((*(uint *)(lVar3 + 0x54) >> 0xc & 1) != 0) {
        return;
      }
      CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,9,0,0);
      uVar1 = *(uint *)(lVar3 + 0x54);
      if ((uVar1 >> 0xf & 1) == 0) {
        CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x311,0,0);
        uVar1 = *(uint *)(lVar3 + 0x54);
      }
      if ((uVar1 >> 0xe & 1) == 0) {
        CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x301,0,0);
        uVar1 = *(uint *)(lVar3 + 0x54) >> 0xd;
      }
      else {
        uVar1 = uVar1 >> 0xd;
      }
    }
    else {
      CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,9,0,0);
      uVar1 = *(uint *)(lVar3 + 0x54);
      if ((uVar1 >> 8 & 1) != 0) {
        return;
      }
      if ((uVar1 >> 0xb & 1) == 0) {
        CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x311,0,0);
        uVar1 = *(uint *)(lVar3 + 0x54);
      }
      if ((uVar1 >> 10 & 1) == 0) {
        CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x301,0,0);
        uVar1 = *(uint *)(lVar3 + 0x54) >> 9;
      }
      else {
        uVar1 = uVar1 >> 9;
      }
    }
    if ((uVar1 & 1) == 0) {
      CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x100,0,0);
      return;
    }
  }
  return;
}

