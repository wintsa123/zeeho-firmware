// 功能：功能未能确认；可见对 __gnu_cxx::__ops::_Iter_less_iter::operator、__gnu_cxx::__ops::_Iter_less_val::_Iter_less_val 的调用。
// rea decompile_all
// name: std::__adjust_heap<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,long,std::__cxx11::string,__gnu_cxx::__ops::_Iter_less_iter>
// address: 0x18173c
// body: available
// range: 0x18173c-0x18191f inclusive
// range: 0x181934-0x18193f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >, long,
   std::__cxx11::string,
   __gnu_cxx::__ops::_Iter_less_iter>(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >, long, long,
   std::__cxx11::string, __gnu_cxx::__ops::_Iter_less_iter) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,long,std::__cxx11::string,__gnu_cxx::__ops::_Iter_less_iter>
               (undefined8 param_1,long param_2,ulong param_3,string *param_4,
               _Iter_less_iter param_5)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  string *psVar4;
  type *ptVar5;
  undefined4 unaff_w20;
  _Iter_less_iter local_88 [8];
  string *local_80;
  ulong local_78;
  long local_70;
  undefined8 local_68 [2];
  _Iter_less_val a_Stack_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  string asStack_30 [32];
  long local_10;
  long local_8;
  
  local_88[0] = param_5;
  local_80 = param_4;
  local_78 = param_3;
  local_68[0] = param_1;
  local_10 = param_2;
  local_8 = param_2;
  while (local_70 = local_8, local_8 < (long)(local_78 - 1) / 2) {
    local_8 = (local_8 + 1) * 2;
    uVar2 = __gnu_cxx::
            __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
            ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                         *)local_68,local_8);
    uVar3 = __gnu_cxx::
            __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
            ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                         *)local_68,local_8 + -1);
    bVar1 = __gnu_cxx::__ops::_Iter_less_iter::operator()(local_88,uVar2,uVar3);
    if (bVar1) {
      local_8 = local_8 + -1;
    }
    local_50 = __gnu_cxx::
               __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)local_68,local_8);
    psVar4 = (string *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                          *)&local_50);
    ptVar5 = move<std::__cxx11::string&>(psVar4);
    local_48 = __gnu_cxx::
               __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)local_68,local_70);
    psVar4 = (string *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                          *)&local_48);
    __cxx11::string::operator=(psVar4,(string *)ptVar5);
  }
  if (((local_78 & 1) == 0) && (local_8 == (long)(local_78 - 2) / 2)) {
    local_8 = (local_8 + 1) * 2;
    local_40 = __gnu_cxx::
               __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)local_68,local_8 + -1);
    psVar4 = (string *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                          *)&local_40);
    ptVar5 = move<std::__cxx11::string&>(psVar4);
    local_38 = __gnu_cxx::
               __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)local_68,local_70);
    psVar4 = (string *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                          *)&local_38);
    __cxx11::string::operator=(psVar4,(string *)ptVar5);
    local_70 = local_8 + -1;
  }
  move<__gnu_cxx::__ops::_Iter_less_iter&>(local_88);
  __gnu_cxx::__ops::_Iter_less_val::_Iter_less_val(a_Stack_58,unaff_w20);
  ptVar5 = move<std::__cxx11::string&>(local_80);
  __cxx11::string::string(asStack_30,(string *)ptVar5);
                    /* try { // try from 00181910 to 00181913 has its CatchHandler @ 00181920 */
  __push_heap<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,long,std::__cxx11::string,__gnu_cxx::__ops::_Iter_less_val>
            (local_68[0],local_70,local_10,asStack_30,a_Stack_58);
  __cxx11::string::~string(asStack_30);
  return;
}

