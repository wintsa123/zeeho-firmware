// 功能：功能未能确认；可见对 long_long、_Save_errno::_Save_errno 的调用。
// rea decompile_all
// name: __gnu_cxx::__stoa<long_long,long_long,char,int>
// address: 0x120ec8
// body: available
// range: 0x120ec8-0x120fab inclusive
// range: 0x120fc0-0x120fcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* long long __gnu_cxx::__stoa<long long, long long, char, int>(long long (*)(char const*, char**,
   int), char const*, char const*, unsigned long*, int) */

longlong __gnu_cxx::__stoa<long_long,long_long,char,int>
                   (_func_longlong_char_ptr_char_ptr_ptr_int *param_1,char *param_2,char *param_3,
                   ulong *param_4,int param_5)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  int *piVar4;
  undefined4 unaff_w19;
  _Save_errno a_Stack_28 [8];
  char *local_20 [2];
  longlong local_10;
  longlong local_8;
  
  __stoa<long_long,long_long,char,int>(long_long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_long*,int)
  ::_Save_errno::_Save_errno(a_Stack_28);
                    /* try { // try from 00120f04 to 00120f67 has its CatchHandler @ 00120fac */
  local_8 = (*param_1)(param_3,local_20,param_5);
  if (param_3 == local_20[0]) {
    std::__throw_invalid_argument(param_2);
  }
  piVar4 = __errno_location();
  if ((*piVar4 == 0x22) ||
     (cVar3 = __stoa<long_long,long_long,char,int>(long_long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_long*,int)
              ::_Range_chk::_S_chk(long_long,std::integral_constant<bool,false>_(local_8,unaff_w19),
     cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    std::__throw_out_of_range(param_2);
  }
  lVar2 = local_8;
  local_10 = local_8;
  if (param_4 != (ulong *)0x0) {
    *param_4 = (long)local_20[0] - (long)param_3;
  }
  __stoa<long_long,long_long,char,int>(long_long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_long*,int)
  ::_Save_errno::~_Save_errno(a_Stack_28);
  return lVar2;
}

