// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::construct<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// address: 0x213ffc
// body: available
// range: 0x213ffc-0x21407b inclusive
// range: 0x2140a0-0x2140af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<std::vector<unsigned char, std::allocator<unsigned char> >
   >::construct<std::vector<unsigned char, std::allocator<unsigned char> >,
   __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >, __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > > >(std::vector<unsigned char, std::allocator<unsigned char> >*,
   __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >&&, __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >&&) */

void __thiscall
__gnu_cxx::new_allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
construct<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (new_allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          vector *param_1,__normal_iterator *param_2,__normal_iterator *param_3)

{
  __normal_iterator *p_Var1;
  undefined8 uVar2;
  undefined8 uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  allocator<unsigned_char> aaStack_8 [8];
  
  p_Var1 = std::
           forward<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     ((type *)param_2);
  uVar2 = *(undefined8 *)p_Var1;
  p_Var1 = std::
           forward<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     ((type *)param_3);
  uVar3 = *(undefined8 *)p_Var1;
  std::allocator<unsigned_char>::allocator();
  pvVar4 = operator_new(0x18,param_1);
                    /* try { // try from 0021406c to 0021406f has its CatchHandler @ 0021407c */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::
  vector<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (pvVar4,uVar2,uVar3,aaStack_8);
  std::allocator<unsigned_char>::~allocator(aaStack_8);
  return;
}

