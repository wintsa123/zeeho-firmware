// 功能：功能未能确认；可见对 getLocationLineAndColumn、snprintf 的调用。
// rea decompile_all
// name: Json::OurReader::getLocationLineAndColumn[abi:cxx11]
// address: 0x17e6d0
// body: available
// range: 0x17e6d0-0x17e7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::getLocationLineAndColumn[abi:cxx11](char const*) const */

void Json::OurReader::getLocationLineAndColumn_abi_cxx11_(char *param_1)

{
  size_t __n;
  ulong *__dest;
  char *in_x1;
  ulong *in_x8;
  int local_48;
  int iStack_44;
  size_t local_40;
  char local_38 [56];
  
  getLocationLineAndColumn((OurReader *)param_1,in_x1,&local_48,&iStack_44);
  __dest = in_x8 + 2;
  snprintf(local_38,0x33,"Line %d, Column %d",local_48,iStack_44);
  *in_x8 = (ulong)__dest;
  __n = strlen(local_38);
  local_40 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      in_x8[1] = 1;
      *(char *)(in_x8 + 2) = local_38[0];
      *(undefined1 *)((long)in_x8 + 0x11) = 0;
      return;
    }
    if (__n == 0) {
      in_x8[1] = 0;
      *(undefined1 *)__dest = 0;
      return;
    }
  }
  else {
    __dest = (ulong *)std::__cxx11::string::_M_create(in_x8,(ulong)&local_40);
    *in_x8 = (ulong)__dest;
    in_x8[2] = local_40;
  }
  memcpy(__dest,local_38,__n);
  in_x8[1] = local_40;
  *(undefined1 *)(*in_x8 + local_40) = 0;
  return;
}

