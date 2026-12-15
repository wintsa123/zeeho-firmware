// 功能：功能未能确认；可见对 cbegin、begin 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_insert_rval
// address: 0x117a44
// body: available
// range: 0x117a44-0x117b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0fbadc97375b45b784b4eafe8014f99dbd9c56002813c2385a2df1a141855ede
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_insert_rval(__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char&&) */

undefined8 __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_insert_rval
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined8 param_2,
          uchar *param_3)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  bool bVar2;
  type *ptVar3;
  undefined8 uVar4;
  uchar *puVar5;
  undefined8 local_50;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  uchar *local_10;
  long local_8;
  
  local_50 = param_2;
  local_48 = this;
  local_38 = cbegin(this);
  local_8 = __gnu_cxx::operator-((__normal_iterator *)&local_50,(__normal_iterator *)&local_38);
  if (*(long *)(local_48 + 8) == *(long *)(local_48 + 0x10)) {
    local_20 = begin(local_48);
    uVar4 = __gnu_cxx::
            __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_20,local_8);
    ptVar3 = move<unsigned_char&>(param_3);
    _M_realloc_insert<unsigned_char>(local_48,uVar4,ptVar3);
  }
  else {
    local_30 = cend(local_48);
    bVar2 = __gnu_cxx::operator==((__normal_iterator *)&local_50,(__normal_iterator *)&local_30);
    pvVar1 = local_48;
    if (bVar2) {
      puVar5 = *(uchar **)(local_48 + 8);
      ptVar3 = move<unsigned_char&>(param_3);
      allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char>
                ((allocator *)pvVar1,puVar5,(uchar *)ptVar3);
      *(long *)(local_48 + 8) = *(long *)(local_48 + 8) + 1;
    }
    else {
      local_28 = begin(local_48);
      uVar4 = __gnu_cxx::
              __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           *)&local_28,local_8);
      ptVar3 = move<unsigned_char&>(param_3);
      _M_insert_aux<unsigned_char>(local_48,uVar4,ptVar3);
    }
  }
  local_10 = (uchar *)(*(long *)local_48 + local_8);
  __gnu_cxx::
  __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
  __normal_iterator((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_18,&local_10);
  return local_18;
}

