// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// rea decompile_all
// name: nis_dir_cmp
// address: 0x106760
// body: available
// range: 0x106760-0x10683b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


name_pos nis_dir_cmp(const_nis_name __n1,const_nis_name __n2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  name_pos nVar5;
  
  sVar2 = strlen(__n1);
  sVar3 = strlen(__n2);
  iVar1 = (int)sVar3;
  iVar4 = (int)sVar2;
  if (iVar4 == iVar1) {
    iVar1 = strcmp(__n1,__n2);
    nVar5 = NOT_SEQUENTIAL;
    if (iVar1 == 0) {
      nVar5 = SAME_NAME;
    }
    return nVar5;
  }
  if (iVar4 < iVar1) {
    nVar5 = NOT_SEQUENTIAL;
    if ((__n2 + (iVar1 - iVar4))[-1] == '.') {
      iVar1 = strcmp(__n2 + (iVar1 - iVar4),__n1);
      nVar5 = NOT_SEQUENTIAL;
      if (iVar1 == 0) {
        nVar5 = HIGHER_NAME;
      }
    }
  }
  else {
    nVar5 = NOT_SEQUENTIAL;
    if ((__n1 + (iVar4 - iVar1))[-1] == '.') {
      iVar1 = strcmp(__n1 + (iVar4 - iVar1),__n2);
      return (iVar1 != 0) + LOWER_NAME;
    }
  }
  return nVar5;
}

