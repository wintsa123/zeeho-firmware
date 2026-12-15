// 功能：功能未能确认；可见对 __gnu_cxx::__ops::_Iter_less_iter::operator、__cxx11::string::string 的调用。
// rea decompile_all
// name: std::__insertion_sort<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,__gnu_cxx::__ops::_Iter_less_iter>
// address: 0x17ff80
// body: available
// range: 0x17ff80-0x180073 inclusive
// range: 0x180088-0x18009b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   __gnu_cxx::__ops::_Iter_less_iter>(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   __gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, __gnu_cxx::__ops::_Iter_less_iter) */

void std::
     __insertion_sort<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,__gnu_cxx::__ops::_Iter_less_iter>
               (undefined8 param_1,undefined8 param_2,_Iter_less_iter param_3)

{
  bool bVar1;
  string *psVar2;
  type *ptVar3;
  undefined8 uVar4;
  undefined4 unaff_w20;
  __ops *p_Var5;
  _Iter_less_iter local_48 [8];
  undefined8 local_40;
  undefined8 local_38 [2];
  string asStack_28 [32];
  undefined8 local_8;
  
  local_48[0] = param_3;
  local_40 = param_2;
  local_38[0] = param_1;
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)local_38,(__normal_iterator *)&local_40);
  if (!bVar1) {
    local_8 = __gnu_cxx::
              __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
              ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                           *)local_38,1);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_8,(__normal_iterator *)&local_40), bVar1)
    {
      bVar1 = __gnu_cxx::__ops::_Iter_less_iter::operator()(local_48,local_8,local_38[0]);
      if (bVar1) {
        psVar2 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_8);
        ptVar3 = move<std::__cxx11::string&>(psVar2);
        __cxx11::string::string(asStack_28,(string *)ptVar3);
        uVar4 = __gnu_cxx::
                __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                             *)&local_8,1);
                    /* try { // try from 00180028 to 0018002b has its CatchHandler @ 00180074 */
        move_backward<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
                  (local_38[0],local_8,uVar4);
        ptVar3 = move<std::__cxx11::string&>(asStack_28);
        psVar2 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)local_38);
        __cxx11::string::operator=(psVar2,(string *)ptVar3);
        __cxx11::string::~string(asStack_28);
      }
      else {
        __gnu_cxx::__ops::__val_comp_iter(p_Var5._0_4_);
        __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,__gnu_cxx::__ops::_Val_less_iter>
                  (local_8,unaff_w20);
      }
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_8);
    }
  }
  return;
}

