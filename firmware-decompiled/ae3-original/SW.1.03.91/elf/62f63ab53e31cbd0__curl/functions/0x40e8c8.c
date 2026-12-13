// 功能：功能未能确认；函数体调用了 FUN_0040481c、FUN_0040e588。
// rea decompile_all
// name: FUN_0040e8c8
// address: 0x40e8c8
// body: available
// range: 0x40e8c8-0x40e9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e9d4 to 0x40e588 FUN_0040e588 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040e8c8(undefined8 param_1,undefined8 param_2,long *param_3,int *param_4)

{
  int iVar1;
  
  DAT_0042b424 = DAT_0042b424 + 1;
  *param_4 = DAT_0042b424;
  iVar1 = FUN_0040481c(&DAT_0042b3f8,"curl_mime *mime%d;");
  if ((((iVar1 == 0) && (iVar1 = FUN_0040481c(&DAT_0042b400,"mime%d = NULL;",*param_4), iVar1 == 0))
      && (iVar1 = FUN_0040481c(&DAT_0042b408,"mime%d = curl_mime_init(hnd);",*param_4), iVar1 == 0))
     && (((iVar1 = FUN_0040481c(&DAT_0042b418,"curl_mime_free(mime%d);",*param_4), iVar1 == 0 &&
          (iVar1 = FUN_0040481c(&DAT_0042b418,"mime%d = NULL;",*param_4), iVar1 == 0)) &&
         ((*param_3 != 0 &&
          (iVar1 = FUN_0040481c(&DAT_0042b3f8,"curl_mimepart *part%d;",*param_4), iVar1 == 0)))))) {
    FUN_0040e588(param_1,param_2,*param_3,*param_4);
    return;
  }
  return;
}

