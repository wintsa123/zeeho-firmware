// 功能：功能未能确认；可见将 param_2 写入 pbVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_004907a4
// address: 0x4907a4
// body: available
// range: 0x4907a4-0x4908ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4907ec to 0x41654c FUN_0041654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x490890 to 0x499568 FUN_00499568 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004907a4(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  
  if (param_2 == 0 || param_3 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0xed8) != 0) {
    FUN_0041654c(param_1,2,"SME: Reject sme_authenticate() call since connect_work exist");
    return;
  }
  lVar3 = FUN_0049ad90(param_1,"sme-connect");
  if (lVar3 != 0) {
    FUN_0041654c(param_1,2,"SME: Remove previous pending sme-connect");
    FUN_0049a2ec(param_1,"sme-connect",0);
  }
  FUN_004a97a4(param_1);
  pbVar4 = (byte *)FUN_0041b438(0x18);
  if (pbVar4 != (byte *)0x0) {
    uVar1 = *(undefined4 *)(param_2 + 0x68);
    *pbVar4 = *pbVar4 | 1;
    *(long *)(pbVar4 + 8) = param_2;
    *(long *)(pbVar4 + 0x10) = param_3;
    iVar2 = FUN_0049a67c(param_1,uVar1,"sme-connect",1,FUN_00490d38,pbVar4);
    if (iVar2 < 0) {
      FUN_00499568(pbVar4);
      return;
    }
  }
  return;
}

