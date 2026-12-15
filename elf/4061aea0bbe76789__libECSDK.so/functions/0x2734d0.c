// 功能：UsbManager：初始化 UsbFilter。
// rea decompile_all
// name: CarbitECSDK::UsbManager::initializeUsbFilter
// address: 0x2734d0
// body: available
// range: 0x2734d0-0x2738d3 inclusive
// range: 0x273918-0x273b2b inclusive
// range: 0x273b84-0x273b8f inclusive
// range: 0x273bb4-0x273bbf inclusive
// range: 0x273c50-0x273c6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x273b28 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x273b8c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x273bbc to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x273c68 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::initializeUsbFilter() */

void __thiscall CarbitECSDK::UsbManager::initializeUsbFilter(UsbManager *this)

{
  _Hashtable<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *this_00;
  ios *piVar1;
  int *piVar2;
  ulong uVar3;
  int iVar4;
  char cVar5;
  ctype<char> cVar6;
  long lVar7;
  istream *piVar8;
  ulong uVar9;
  vector<int,std::allocator<int>> *pvVar10;
  _Hash_node *p_Var11;
  long *plVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  ctype<char> *this_01;
  ulong uVar17;
  int local_278;
  int local_274;
  byte *local_270;
  ulong local_268;
  byte local_260 [16];
  undefined1 *local_250;
  long local_248;
  undefined1 auStack_240 [16];
  char *local_230;
  long local_228;
  char acStack_220 [16];
  undefined **local_210;
  undefined8 local_208;
  undefined **local_200 [2];
  uint auStack_1f0 [10];
  locale alStack_1c8 [56];
  __basic_file<char> a_Stack_190 [112];
  undefined8 auStack_120 [3];
  undefined **local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  std::ios_base::ios_base((ios_base *)local_108);
  local_28 = 0;
  local_30 = 0;
  local_27 = 0;
  local_20 = 0;
  local_210 = (undefined **)&DAT_004b0318;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_108[0] = (undefined **)&DAT_004b0340;
  local_208 = 0;
                    /* try { // try from 00273554 to 00273557 has its CatchHandler @ 00273c20 */
  std::ios::init((ios *)local_108,(streambuf *)0x0);
  local_210 = &PTR__ifstream_004b0388;
  local_108[0] = &PTR__ifstream_004b03b0;
                    /* try { // try from 00273574 to 00273577 has its CatchHandler @ 00273c1c */
  std::filebuf::filebuf((filebuf *)local_200);
                    /* try { // try from 00273580 to 00273583 has its CatchHandler @ 00273bc8 */
  std::ios::init((ios *)local_108,(streambuf *)local_200);
  local_270 = local_260;
  local_278 = -1;
  local_274 = -1;
  local_268 = 0;
  local_260[0] = 0;
                    /* try { // try from 002735a8 to 002735ab has its CatchHandler @ 00273bc0 */
  Util::getExePath_abi_cxx11_((Util *)0xffffffff);
  lVar7 = std::__cxx11::string::find_last_of((string *)&local_250,"/",0xffffffffffffffff,1);
  if (lVar7 != -1) {
    local_250[lVar7] = 0;
    local_248 = lVar7;
  }
  if (local_248 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 002735f4 to 0027361f has its CatchHandler @ 00273b90 */
  std::__cxx11::string::_M_append((string *)&local_250,"/",1);
  if (0x7fffffffffffffffU - local_248 < 0xd) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00273b8c to 00273bbf has its CatchHandler @ 00273b90 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_250,"ec_usb_filter",0xd);
  this_00 = (_Hashtable<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             *)(this + 0x1f8);
  std::
  _Hashtable<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::clear(this_00);
                    /* try { // try from 00273640 to 00273733 has its CatchHandler @ 00273b2c */
  lVar7 = std::filebuf::open((filebuf *)local_200,local_250,8);
  piVar1 = (ios *)((istream *)&local_210 + (long)local_210[-3]);
  if (lVar7 == 0) {
    std::ios::clear(piVar1,*(uint *)((long)auStack_1f0 + (long)local_210[-3]) | 4);
  }
  else {
    std::ios::clear(piVar1,0);
  }
  cVar5 = std::__basic_file<char>::is_open(a_Stack_190);
  if (cVar5 == '\0') {
    ecLog(1,2,&DAT_003e7610,"[UsbManager]initializeUsbFilter: %s usb fileter not exsit",local_250);
  }
  do {
    do {
      this_01 = *(ctype<char> **)((long)auStack_120 + (long)local_210[-3]);
      if (this_01 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_cast();
      }
      if (this_01[0x38] == (ctype<char>)0x0) {
        std::ctype<char>::_M_widen_init(this_01);
        cVar6 = (ctype<char>)0xa;
        if (*(code **)(*(long *)this_01 + 0x30) != std::ctype<char>::do_widen) {
          cVar6 = (ctype<char>)(**(code **)(*(long *)this_01 + 0x30))(this_01,10);
        }
      }
      else {
        cVar6 = this_01[0x43];
      }
      piVar8 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)&local_210,(string *)&local_270,(char)cVar6);
      if ((*(uint *)(piVar8 + *(long *)(*(long *)piVar8 + -0x18) + 0x20) & 5) != 0) {
        if (local_250 != auStack_240) {
          operator_delete(local_250);
        }
        if (local_270 != local_260) {
          operator_delete(local_270);
        }
        local_210 = &PTR__ifstream_004b0388;
        local_200[0] = &PTR__filebuf_004b0290;
        local_108[0] = &PTR__ifstream_004b03b0;
        std::filebuf::close((filebuf *)local_200);
        std::__basic_file<char>::~__basic_file(a_Stack_190);
        local_200[0] = &PTR__streambuf_004b3c38;
        std::locale::~locale(alStack_1c8);
        local_210 = (undefined **)&DAT_004b0318;
        local_208 = 0;
        local_108[0] = &PTR__ios_004b2370;
        std::ios_base::~ios_base((ios_base *)local_108);
        return;
      }
      uVar9 = std::__cxx11::string::find((string *)&local_270,"-",0,1);
      local_278 = -1;
      local_274 = -1;
    } while ((local_268 == 0) || (9 < *local_270 - 0x30));
    if (uVar9 == 0xffffffffffffffff) {
                    /* try { // try from 00273a04 to 00273b2b has its CatchHandler @ 00273b2c */
      local_278 = __gnu_cxx::__stoa<long,int,char,int>
                            (strtol,"stoi",(char *)local_270,(ulong *)0x0,10);
      ecLog(1,2,&DAT_003e7610,"[UsbManager]initializeUsbFilter: filter bus[%d]");
      uVar15 = *(ulong *)(this + 0x200);
      uVar17 = (ulong)local_278;
      uVar9 = 0;
      if (uVar15 != 0) {
        uVar9 = uVar17 / uVar15;
      }
      lVar7 = uVar17 - uVar9 * uVar15;
      plVar16 = *(long **)(*(long *)this_00 + lVar7 * 8);
      iVar4 = local_278;
    }
    else {
      uVar15 = local_268;
      if (uVar9 < local_268) {
        uVar15 = uVar9;
      }
      local_230 = acStack_220;
      FUN_00271050((string *)&local_230,local_270,local_270 + uVar15);
                    /* try { // try from 00273750 to 00273753 has its CatchHandler @ 00273c6c */
      local_278 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",local_230,(ulong *)0x0,10);
      if (local_230 != acStack_220) {
        operator_delete(local_230);
      }
      if (local_268 < uVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00273c68 to 00273c6b has its CatchHandler @ 00273b2c */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar9,local_268);
      }
      local_230 = acStack_220;
                    /* try { // try from 0027378c to 0027378f has its CatchHandler @ 00273b2c */
      FUN_00271050((string *)&local_230,local_270 + uVar9,local_270 + local_268);
                    /* try { // try from 002737a4 to 002737bf has its CatchHandler @ 00273c28 */
      std::__cxx11::string::_M_erase((string *)&local_230,0,(ulong)(local_228 != 0));
      local_274 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",local_230,(ulong *)0x0,10);
      if (local_230 != acStack_220) {
        operator_delete(local_230);
      }
                    /* try { // try from 002737f8 to 002738cb has its CatchHandler @ 00273b2c */
      ecLog(1,2,&DAT_003e7610,"[UsbManager]initializeUsbFilter: filter bus[%d] port[%d]",local_278,
            local_274);
      uVar15 = *(ulong *)(this + 0x200);
      uVar17 = (ulong)local_278;
      uVar9 = 0;
      if (uVar15 != 0) {
        uVar9 = uVar17 / uVar15;
      }
      lVar7 = uVar17 - uVar9 * uVar15;
      plVar16 = *(long **)(*(long *)this_00 + lVar7 * 8);
      iVar4 = local_278;
    }
    local_278 = iVar4;
    if (plVar16 != (long *)0x0) {
      iVar13 = (int)((long *)*plVar16)[1];
      plVar14 = (long *)*plVar16;
      do {
        plVar12 = plVar14;
        if (iVar4 == iVar13) {
          if (*plVar16 != 0) goto LAB_00273860;
          break;
        }
        plVar14 = (long *)*plVar12;
        if (plVar14 == (long *)0x0) break;
        iVar13 = *(int *)(plVar14 + 1);
        uVar9 = 0;
        if (uVar15 != 0) {
          uVar9 = (ulong)(long)iVar13 / uVar15;
        }
        plVar16 = plVar12;
      } while (lVar7 == (long)iVar13 - uVar9 * uVar15);
    }
    p_Var11 = operator_new(0x28);
    uVar15 = *(ulong *)(this + 0x200);
    lVar7 = *(long *)this_00;
    *(undefined8 *)p_Var11 = 0;
    *(int *)(p_Var11 + 8) = iVar4;
    uVar9 = 0;
    if (uVar15 != 0) {
      uVar9 = uVar17 / uVar15;
    }
    *(undefined8 *)(p_Var11 + 0x10) = 0;
    *(undefined8 *)(p_Var11 + 0x18) = 0;
    *(undefined8 *)(p_Var11 + 0x20) = 0;
    uVar9 = uVar17 - uVar9 * uVar15;
    plVar16 = *(long **)(lVar7 + uVar9 * 8);
    if (plVar16 != (long *)0x0) {
      iVar13 = (int)((long *)*plVar16)[1];
      plVar14 = (long *)*plVar16;
      do {
        plVar12 = plVar14;
        if (iVar4 == iVar13) {
          if (*plVar16 != 0) {
            FUN_00270fe0();
            goto LAB_00273860;
          }
          break;
        }
        plVar14 = (long *)*plVar12;
        if (plVar14 == (long *)0x0) break;
        iVar13 = *(int *)(plVar14 + 1);
        uVar3 = 0;
        if (uVar15 != 0) {
          uVar3 = (ulong)(long)iVar13 / uVar15;
        }
        plVar16 = plVar12;
      } while (uVar9 == (long)iVar13 - uVar3 * uVar15);
    }
    std::
    _Hashtable<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::_M_insert_unique_node(this_00,uVar9,uVar17,p_Var11);
LAB_00273860:
    if (local_274 != -1) {
      pvVar10 = (vector<int,std::allocator<int>> *)
                std::__detail::
                _Map_base<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                ::operator[]((_Map_base<int,std::pair<int_const,std::vector<int,std::allocator<int>>>,std::allocator<std::pair<int_const,std::vector<int,std::allocator<int>>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                              *)this_00,&local_278);
      piVar2 = *(int **)(pvVar10 + 8);
      if (piVar2 == *(int **)(pvVar10 + 0x10)) {
        std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
                  (pvVar10,piVar2,&local_274);
      }
      else {
        if (piVar2 != (int *)0x0) {
          *piVar2 = local_274;
        }
        *(int **)(pvVar10 + 8) = piVar2 + 1;
      }
    }
  } while( true );
}

