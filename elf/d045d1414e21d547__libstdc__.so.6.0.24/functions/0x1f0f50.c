// 功能：string：交换对象内容。
// rea decompile_all
// name: std::string::swap
// address: 0x1f0f50
// body: available
// range: 0x1f0f50-0x1f10e7 inclusive
// range: 0x1f1128-0x1f1133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::swap(std::string&) */

void __thiscall std::string::swap(string *this,string *param_1)

{
  char cVar1;
  _Rep *p_Var2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  string asStack_38 [8];
  string asStack_30 [8];
  allocator<char> aaStack_28 [8];
  allocator<char> aaStack_20 [8];
  allocator<char> aaStack_18 [8];
  allocator<char> aaStack_10 [8];
  char *local_8;
  
  p_Var2 = (_Rep *)_M_rep(this);
  cVar1 = _Rep::_M_is_leaked(p_Var2);
  if (cVar1 != '\0') {
    p_Var2 = (_Rep *)_M_rep(this);
    _Rep::_M_set_sharable(p_Var2);
  }
  p_Var2 = (_Rep *)_M_rep(param_1);
  cVar1 = _Rep::_M_is_leaked(p_Var2);
  if (cVar1 != '\0') {
    p_Var2 = (_Rep *)_M_rep(param_1);
    _Rep::_M_set_sharable(p_Var2);
  }
  get_allocator();
  get_allocator();
  cVar1 = FUN_001f2f34(aaStack_28,aaStack_20);
  allocator<char>::~allocator(aaStack_20);
  allocator<char>::~allocator(aaStack_28);
  if (cVar1 == '\0') {
    uVar4 = _M_ibegin(this);
    uVar5 = _M_iend(this);
    get_allocator();
                    /* try { // try from 001f1060 to 001f1063 has its CatchHandler @ 001f10e8 */
    string<__gnu_cxx::__normal_iterator<char*,std::string>>(asStack_30,uVar4,uVar5,aaStack_18);
    allocator<char>::~allocator(aaStack_18);
    uVar4 = _M_ibegin(param_1);
    uVar5 = _M_iend(param_1);
    get_allocator();
                    /* try { // try from 001f10a8 to 001f10ab has its CatchHandler @ 001f10fc */
    string<__gnu_cxx::__normal_iterator<char*,std::string>>(asStack_38,uVar4,uVar5,aaStack_10);
    allocator<char>::~allocator(aaStack_10);
                    /* try { // try from 001f10c0 to 001f10d3 has its CatchHandler @ 001f110c */
    operator=(this,asStack_38);
    operator=(param_1,asStack_30);
    ~string(asStack_38);
    ~string(asStack_30);
  }
  else {
    local_8 = (char *)_M_data(this);
    pcVar3 = (char *)_M_data(param_1);
    _M_data(this,pcVar3);
    _M_data(param_1,local_8);
  }
  return;
}

