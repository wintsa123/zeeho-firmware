// 功能：功能未能确认；可见对 begin、cbegin 的调用。
// rea decompile_all
// name: FUN_0041a820
// address: 0x41a820
// body: available
// range: 0x41a820-0x41a997 inclusive
// range: 0x41a9ac-0x41a9b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0041a820(vector<unsigned_char,std::allocator<unsigned_char>> *param_1,undefined8 param_2,
            uchar *param_3)

{
  char cVar1;
  long lVar2;
  uchar *puVar3;
  type *ptVar4;
  undefined8 uVar5;
  undefined8 local_70;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_68;
  _Temporary_value a_Stack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  uchar *local_10;
  long local_8;
  
  local_70 = param_2;
  local_68 = param_1;
  local_48 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(param_1);
  local_8 = FUN_0041c744(&local_70,&local_48);
  if (*(long *)(local_68 + 8) == *(long *)(local_68 + 0x10)) {
    local_28 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(local_68);
    local_20 = std::vector<unsigned_char,std::allocator<unsigned_char>>::cbegin(local_68);
    lVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_70,(__normal_iterator *)&local_20);
    uVar5 = __gnu_cxx::
            __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_28,lVar2);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::
    _M_realloc_insert<unsigned_char_const&>(local_68,uVar5,param_3);
  }
  else {
    local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(local_68);
    cVar1 = FUN_0041c784(&local_70,&local_40);
    if (cVar1 == '\0') {
      local_38 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(local_68);
      local_30 = std::vector<unsigned_char,std::allocator<unsigned_char>>::cbegin(local_68);
      lVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_70,(__normal_iterator *)&local_30);
      local_50 = __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                              *)&local_38,lVar2);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_Temporary_value::
      _Temporary_value<unsigned_char_const&>(a_Stack_60,(vector *)local_68,param_3);
      puVar3 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::_Temporary_value::
                        _M_val(a_Stack_60);
      ptVar4 = std::move<unsigned_char&>(puVar3);
                    /* try { // try from 0041a920 to 0041a923 has its CatchHandler @ 0041a998 */
      FUN_0041c8d0(local_68,local_50,ptVar4);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_Temporary_value::~_Temporary_value
                (a_Stack_60);
    }
    else {
      std::allocator_traits<std::allocator<unsigned_char>>::
      construct<unsigned_char,unsigned_char_const&>
                ((allocator *)local_68,*(uchar **)(local_68 + 8),param_3);
      *(long *)(local_68 + 8) = *(long *)(local_68 + 8) + 1;
    }
  }
  local_10 = (uchar *)(*(long *)local_68 + local_8);
  __gnu_cxx::
  __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
  __normal_iterator((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_18,&local_10);
  return local_18;
}

