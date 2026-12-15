// 功能：功能未能确认。
// rea decompile_all
// name: std::__find_if<__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>,__gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>>
// address: 0x1d78c4
// body: available
// range: 0x1d78c4-0x1d7a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned
   int> > > std::__find_if<__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, __gnu_cxx::__ops::_Iter_equals_val<unsigned int const>
   >(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned
   int> > >, __gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, __gnu_cxx::__ops::_Iter_equals_val<unsigned int const>,
   std::random_access_iterator_tag) */

undefined8
std::
__find_if<__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>,__gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>>
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18 [2];
  long local_8;
  
  local_28 = param_3;
  local_20 = param_2;
  local_18[0] = param_1;
  local_8 = __gnu_cxx::operator-((__normal_iterator *)&local_20,(__normal_iterator *)local_18);
  for (local_8 = local_8 >> 2; 0 < local_8; local_8 = local_8 + -1) {
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>::operator()
                      ((_Iter_equals_val<unsigned_int_const> *)&local_28,local_18[0]);
    if (bVar1) {
      return local_18[0];
    }
    __gnu_cxx::
    __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
    operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)local_18);
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>::operator()
                      ((_Iter_equals_val<unsigned_int_const> *)&local_28,local_18[0]);
    if (bVar1) {
      return local_18[0];
    }
    __gnu_cxx::
    __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
    operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)local_18);
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>::operator()
                      ((_Iter_equals_val<unsigned_int_const> *)&local_28,local_18[0]);
    if (bVar1) {
      return local_18[0];
    }
    __gnu_cxx::
    __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
    operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)local_18);
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>::operator()
                      ((_Iter_equals_val<unsigned_int_const> *)&local_28,local_18[0]);
    if (bVar1) {
      return local_18[0];
    }
    __gnu_cxx::
    __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
    operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)local_18);
  }
  lVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_20,(__normal_iterator *)local_18);
  if (lVar2 != 2) {
    if (lVar2 != 3) {
      if (lVar2 != 1) {
        return local_20;
      }
      goto LAB_001d7a24;
    }
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>::operator()
                      ((_Iter_equals_val<unsigned_int_const> *)&local_28,local_18[0]);
    if (bVar1) {
      return local_18[0];
    }
    __gnu_cxx::
    __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
    operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)local_18);
  }
  bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>::operator()
                    ((_Iter_equals_val<unsigned_int_const> *)&local_28,local_18[0]);
  if (bVar1) {
    return local_18[0];
  }
  __gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
  ::operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)local_18);
LAB_001d7a24:
  bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_int_const>::operator()
                    ((_Iter_equals_val<unsigned_int_const> *)&local_28,local_18[0]);
  if (bVar1) {
    return local_18[0];
  }
  __gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
  ::operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)local_18);
  return local_20;
}

