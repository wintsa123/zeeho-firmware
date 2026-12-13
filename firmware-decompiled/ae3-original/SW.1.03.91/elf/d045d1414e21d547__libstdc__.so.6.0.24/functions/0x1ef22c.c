// 功能：string：预留存储容量。
// rea decompile_all
// name: std::string::reserve
// address: 0x1ef22c
// body: available
// range: 0x1ef22c-0x1ef32f inclusive
// range: 0x1ef344-0x1ef353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::reserve(unsigned long) */

void __thiscall std::string::reserve(string *this,ulong param_1)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  _Rep *p_Var4;
  long lVar5;
  ulong local_20;
  allocator aaStack_10 [8];
  char *local_8;
  
  uVar3 = capacity(this);
  if (param_1 == uVar3) {
    p_Var4 = (_Rep *)_M_rep(this);
    cVar2 = _Rep::_M_is_shared(p_Var4);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_001ef27c;
    }
  }
  bVar1 = true;
LAB_001ef27c:
  if (bVar1) {
    uVar3 = size(this);
    local_20 = param_1;
    if (param_1 < uVar3) {
      local_20 = size(this);
    }
    get_allocator();
    p_Var4 = (_Rep *)_M_rep(this);
    lVar5 = size(this);
                    /* try { // try from 001ef2f4 to 001ef2f7 has its CatchHandler @ 001ef330 */
    local_8 = (char *)_Rep::_M_clone(p_Var4,aaStack_10,local_20 - lVar5);
    p_Var4 = (_Rep *)_M_rep(this);
    _Rep::_M_dispose(p_Var4,aaStack_10);
    _M_data(this,local_8);
    allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  return;
}

