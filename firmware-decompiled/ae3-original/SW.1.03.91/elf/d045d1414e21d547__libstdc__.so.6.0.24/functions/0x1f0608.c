// 功能：功能未能确认；可见对 _M_check、_M_limit 的调用。
// rea decompile_all
// name: std::string::replace
// address: 0x1f0608
// body: available
// range: 0x1f0608-0x1f082f inclusive
// range: 0x1f0858-0x1f0863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::replace(unsigned long, unsigned long, char const*, unsigned long) */

string * __thiscall
std::string::replace(string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  _Rep *this_00;
  long lVar4;
  long lVar5;
  char *pcVar6;
  string asStack_18 [8];
  allocator<char> aaStack_10 [7];
  char local_9;
  long local_8;
  
  _M_check(this,param_1,"basic_string::replace");
  uVar3 = _M_limit(this,param_1,param_2);
  _M_check_length(this,uVar3,param_4,"basic_string::replace");
  cVar2 = _M_disjunct(this,param_3);
  if (cVar2 == '\0') {
    this_00 = (_Rep *)_M_rep(this);
    cVar2 = _Rep::_M_is_shared(this_00);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_001f06ac;
    }
  }
  bVar1 = true;
LAB_001f06ac:
  if (bVar1) {
    this = (string *)_M_replace_safe(this,param_1,uVar3,param_3,param_4);
  }
  else {
    lVar4 = _M_data(this);
    local_9 = param_3 + param_4 <= (char *)(lVar4 + param_1);
    if (((bool)local_9) || (lVar4 = _M_data(this), (char *)(lVar4 + param_1 + uVar3) <= param_3)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_8 = _M_data(this);
      local_8 = (long)param_3 - local_8;
      if (local_9 == '\0') {
        local_8 = local_8 + (param_4 - uVar3);
      }
      _M_mutate(this,param_1,uVar3,param_4);
      lVar4 = _M_data(this);
      lVar5 = _M_data(this);
      _M_copy((char *)(lVar4 + param_1),(char *)(lVar5 + local_8),param_4);
    }
    else {
      allocator<char>::allocator(aaStack_10);
                    /* try { // try from 001f07f0 to 001f07f3 has its CatchHandler @ 001f0830 */
      string(asStack_18,param_3,param_4,(allocator *)aaStack_10);
      allocator<char>::~allocator(aaStack_10);
      pcVar6 = (char *)_M_data(asStack_18);
                    /* try { // try from 001f0818 to 001f081b has its CatchHandler @ 001f0844 */
      this = (string *)_M_replace_safe(this,param_1,uVar3,pcVar6,param_4);
      ~string(asStack_18);
    }
  }
  return this;
}

