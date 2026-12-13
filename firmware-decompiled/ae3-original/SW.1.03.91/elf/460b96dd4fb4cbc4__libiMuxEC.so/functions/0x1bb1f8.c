// 功能：功能未能确认；可见对 std::__throw_system_error、imux_log 的调用。
// rea decompile_all
// name: imuxInitFilterList
// address: 0x1bb1f8
// body: available
// range: 0x1bb1f8-0x1bbb2b inclusive
// range: 0x1bbb60-0x1bbc3b inclusive
// range: 0x1bbc60-0x1bbc8f inclusive
// range: 0x1bbddc-0x1bbde7 inclusive
// range: 0x1bbe74-0x1bbea7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bbb20 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bbbdc to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bbc38 to 0x1943f0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bbc8c to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001bba64) */
/* WARNING: Removing unreachable block (ram,0x001bb270) */
/* WARNING: Removing unreachable block (ram,0x001bb9ac) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001bb588 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* imuxInitFilterList(char const*) */

int imuxInitFilterList(char *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  ulong uVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  __pid_t param3;
  ssize_t sVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  json_ref *pjVar14;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *p_Var15;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar16;
  undefined8 uVar17;
  undefined1 *puVar18;
  int *piVar19;
  basic_json *pbVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  byte local_1571;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *local_1570;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *local_1568;
  vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
  *local_1560;
  basic_json local_1558 [8];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *local_1550;
  int *local_1548;
  int *local_1540;
  int *local_1538;
  undefined1 *local_1530;
  ulong local_1528;
  undefined1 local_1520 [16];
  undefined1 *local_1510;
  long local_1508;
  undefined1 auStack_1500 [16];
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  local_14f0 [8];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *local_14e8;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *local_14e0;
  byte local_14d8;
  undefined1 *local_14d0;
  long *local_14c8;
  undefined1 auStack_14c0 [16];
  undefined1 *local_14b0;
  long *local_14a8;
  undefined1 local_14a0 [16];
  code *local_1490;
  undefined8 local_1488;
  code *local_1480;
  locale alStack_1448 [56];
  __basic_file<char> a_Stack_1410 [136];
  code *local_1388 [4];
  uint local_1368;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1280;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1278;
  basic_json *local_1270;
  char local_1268 [8];
  ulong local_1260;
  undefined8 *local_1258;
  basic_json *local_1250;
  undefined8 local_1248;
  undefined8 local_1240;
  undefined8 uStack_1238;
  lconv *local_1230;
  char local_1228;
  char local_1227;
  undefined1 auStack_1226 [512];
  undefined1 local_1026;
  undefined1 *local_1020 [2];
  undefined1 auStack_1010 [16];
  char local_1000 [4096];
  
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0035e748);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (DAT_0035e778 == '\0') {
                    /* try { // try from 001bb288 to 001bb2f7 has its CatchHandler @ 001bbdc0 */
    imux_log(3,"InitFilterList begin\n");
    param3 = getpid();
    snprintf((char *)&local_1280,0x40,"/proc/%d/exe",param3);
    sVar8 = readlink((char *)&local_1280,local_1000,0xfff);
    if ((int)sVar8 < 1) {
      local_1000[0] = '\0';
    }
    else {
      local_1000[(int)sVar8] = '\0';
    }
    pcVar9 = strrchr(local_1000,0x2f);
    strcpy(pcVar9 + 1,param_1);
    imux_log(3,"filter file=%s",local_1000);
                    /* try { // try from 001bb30c to 001bb30f has its CatchHandler @ 001bbdd8 */
    std::ifstream::ifstream((ifstream *)&local_1490,local_1000,8);
                    /* try { // try from 001bb318 to 001bb333 has its CatchHandler @ 001bbdcc */
    std::operator>>((istream *)&local_1490,(char *)&local_1571);
    cVar6 = (char)(istream *)&local_1490;
    if (local_1571 - 0x30 < 10) {
      std::istream::putback(cVar6);
      if ((local_1368 >> 1 & 1) == 0) {
        do {
          local_1530 = local_1520;
          local_1520[0] = 0;
          local_1528 = 0;
                    /* try { // try from 001bb374 to 001bb377 has its CatchHandler @ 001bbea8 */
          std::operator>>((istream *)&local_1490,(string *)&local_1530);
          local_1548 = (int *)0x0;
          local_1540 = (int *)0x0;
          local_1538 = (int *)0x0;
                    /* try { // try from 001bb38c to 001bb38f has its CatchHandler @ 001bbdb4 */
          FUN_001ba970(&local_1510,&DAT_002e8df8);
                    /* try { // try from 001bb398 to 001bb4af has its CatchHandler @ 001bbc78 */
          std::__cxx11::string::_M_append((char *)&local_1530,(ulong)local_1510);
          uVar21 = local_1528;
          if (local_1528 != 0) {
            uVar22 = 0;
LAB_001bb3bc:
            do {
              uVar10 = std::__cxx11::string::find((char *)&local_1530,(ulong)local_1510,uVar22);
              if (uVar10 < uVar21) {
                if (local_1528 < uVar22) {
                    /* try { // try from 001bbc74 to 001bbc77 has its CatchHandler @ 001bbc78 */
                  auVar23 = std::__throw_out_of_range_fmt
                                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                       "basic_string::substr",uVar22);
                    /* catch(type#1 @ 00362010) { ... } // from try @ 001bb398 with catch @ 001bbc78
                       catch(type#1 @ 00362010) { ... } // from try @ 001bbc74 with catch @ 001bbc78
                        */
                  if (local_1510 != auStack_1500) {
                    operator_delete(local_1510);
                  }
                  if (local_1548 != (int *)0x0) {
                    operator_delete(local_1548);
                  }
                  if (local_1530 != local_1520) {
                    operator_delete(local_1530);
                  }
                  std::ifstream::~ifstream((ifstream *)&local_1490);
                  if (auVar23._8_8_ != 1) {
                    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035e748);
                    /* WARNING: Subroutine does not return */
                    _Unwind_Resume(auVar23._0_8_);
                  }
                  local_1490 = localtime_r;
                  __cxa_begin_catch();
                    /* try { // try from 001bbe94 to 001bbe97 has its CatchHandler @ 001bbeb4 */
                  imux_log(3,"parse error ");
                  std::exception::~exception((exception *)&local_1490);
                  __cxa_end_catch();
                  goto LAB_001bb994;
                }
                uVar2 = local_1528 - uVar22;
                if (uVar10 - uVar22 < local_1528 - uVar22) {
                  uVar2 = uVar10 - uVar22;
                }
                local_1280 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&local_1270;
                FUN_001ba890((basic_json *)&local_1280,local_1530 + uVar22,
                             local_1530 + uVar22 + uVar2);
                lVar11 = strtol((char *)local_1280,(char **)0x0,10);
                local_14b0 = (undefined1 *)CONCAT44(local_14b0._4_4_,(int)lVar11);
                if (local_1540 == local_1538) {
                    /* try { // try from 001bba34 to 001bba37 has its CatchHandler @ 001bbdfc */
                  std::vector<int,std::allocator<int>>::_M_realloc_insert<int>
                            ((vector<int,std::allocator<int>> *)&local_1548,local_1540,
                             (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                              *)&local_14b0);
                }
                else {
                  if (local_1540 != (int *)0x0) {
                    *local_1540 = (int)lVar11;
                  }
                  local_1540 = local_1540 + 1;
                }
                uVar22 = local_1508 + -1 + uVar10;
                if (local_1280 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&local_1270) {
                  operator_delete(local_1280);
                  uVar22 = uVar22 + 1;
                  if (uVar21 <= uVar22) break;
                  goto LAB_001bb3bc;
                }
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < uVar21);
          }
          local_1280 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                       ((ulong)local_1280 & 0xffffffffffffff00);
          local_1278 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          nlohmann::detail::
          to_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,char[6],0>
                    ((basic_json *)&local_1280,"ports");
          FUN_001ba800((ulong)local_1280 & 0xff,&local_1278);
          piVar5 = local_1540;
          piVar4 = local_1548;
          local_1268[0] = 1;
          local_1260 = CONCAT71(local_1260._1_7_,2);
          local_1258 = (undefined8 *)0x0;
          local_1270 = (basic_json *)&local_1280;
          puVar12 = operator_new(0x18);
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = 0;
          uVar21 = (long)piVar5 - (long)piVar4 >> 2;
          if (uVar21 == 0) {
            puVar13 = (undefined1 *)0x0;
            uVar21 = 0;
          }
          else {
            if (0xfffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bbc38 to 001bbc3b has its CatchHandler @ 001bbc3c */
              std::__throw_bad_alloc();
            }
            uVar21 = uVar21 << 4;
                    /* try { // try from 001bb4dc to 001bb4df has its CatchHandler @ 001bbc3c */
            puVar13 = operator_new(uVar21);
          }
          uVar22 = local_1260;
          *puVar12 = puVar13;
          puVar12[2] = puVar13 + uVar21;
          if (piVar4 != piVar5) {
            puVar18 = puVar13;
            piVar19 = piVar4;
            do {
              if (puVar18 != (undefined1 *)0x0) {
                iVar7 = *piVar19;
                *puVar18 = 5;
                *(long *)(puVar18 + 8) = (long)iVar7;
              }
              piVar19 = piVar19 + 1;
              puVar18 = puVar18 + 0x10;
            } while (piVar5 != piVar19);
            puVar13 = puVar13 + (((ulong)((long)piVar5 - (long)(piVar4 + 1)) >> 2) + 1) * 0x10;
          }
          puVar12[1] = puVar13;
          local_1258 = puVar12;
          FUN_001ba800(local_1260 & 0xff,&local_1258);
          FUN_001ba800(uVar22 & 0xff,&local_1258);
          local_1250 = (basic_json *)&local_1260;
          local_14f0[0] =
               (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                )0x0;
          local_14e8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                        *)0x0;
          local_1248 = CONCAT71(local_1248._1_7_,1);
          pjVar14 = std::
                    __find_if<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const*,__gnu_cxx::__ops::_Iter_negate<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>::_Iter_negate(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)::_lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const&)_1_>>
                              (uVar22 & 0xff,(json_ref *)&local_1240,0,0);
          if ((json_ref *)&local_1240 == pjVar14) {
            local_14f0[0] =
                 (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  )0x1;
                    /* try { // try from 001bb5a0 to 001bb5a3 has its CatchHandler @ 001bbc90 */
            nlohmann::
            basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            ::json_value::json_value((json_value *)&local_1570,1);
            lVar11 = 0;
            local_14e8 = local_1570;
            do {
              if (local_1268[lVar11] == '\0') {
                    /* try { // try from 001bb5fc to 001bb61b has its CatchHandler @ 001bbc90 */
                nlohmann::
                basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                ::basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                              *)&local_14d0,*(basic_json **)(local_1268 + lVar11 + -8));
              }
              else {
                nlohmann::
                basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                ::basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                              *)&local_14d0,*(basic_json **)(local_1268 + lVar11 + -8));
              }
                    /* try { // try from 001bb5d0 to 001bb5d3 has its CatchHandler @ 001bbed4 */
              std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
              ::
              _M_emplace_unique<std::__cxx11::string,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                        (local_14e8,*(string **)(*local_14c8 + 8),(basic_json *)(*local_14c8 + 0x10)
                        );
              lVar11 = lVar11 + 0x20;
              nlohmann::
              basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                             *)&local_14d0);
            } while (lVar11 != 0x40);
          }
          else {
            local_14f0[0] =
                 (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  )0x2;
            p_Var15 = operator_new(0x18);
            *(undefined8 *)p_Var15 = 0;
            *(undefined8 *)(p_Var15 + 8) = 0;
            *(undefined8 *)(p_Var15 + 0x10) = 0;
                    /* try { // try from 001bb62c to 001bb62f has its CatchHandler @ 001bbcf8 */
            pjVar14 = operator_new(0x20);
            *(json_ref **)p_Var15 = pjVar14;
            *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)(p_Var15 + 0x10) =
                 (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  *)(pjVar14 + 0x20);
            if (local_1268[0] == '\0') {
                    /* try { // try from 001bb64c to 001bb64f has its CatchHandler @ 001bbcf0 */
              nlohmann::
              basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              ::basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                            *)pjVar14,local_1270);
            }
            else {
              nlohmann::
              basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              ::basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                            *)pjVar14,local_1270);
            }
            pbVar16 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                       *)(pjVar14 + 0x10);
            if (pbVar16 !=
                (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)0x0) {
              if ((char)local_1248 == '\0') {
                    /* try { // try from 001bb668 to 001bb66b has its CatchHandler @ 001bbcd4 */
                nlohmann::
                basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                ::basic_json(pbVar16,local_1250);
              }
              else {
                nlohmann::
                basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                ::basic_json(pbVar16,local_1250);
              }
            }
            *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)(p_Var15 + 8) =
                 (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  *)(pjVar14 + 0x20);
            local_14e8 = p_Var15;
          }
          FUN_001ba800(local_14f0[0],&local_14e8);
          local_1558[0] = (basic_json)0x0;
          local_1550 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                        *)0x0;
          local_14d8 = 1;
          local_14e0 = local_14f0;
          pjVar14 = std::
                    __find_if<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const*,__gnu_cxx::__ops::_Iter_negate<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>::_Iter_negate(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)::_lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const&)_1_>>
                              (pjVar14,(json_ref *)&local_14d0,0,0);
          if ((json_ref *)&local_14d0 == pjVar14) {
            local_1558[0] = (basic_json)0x1;
                    /* try { // try from 001bb6c8 to 001bb6cb has its CatchHandler @ 001bbec8 */
            nlohmann::
            basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            ::json_value::json_value((json_value *)&local_1568,1);
            local_1550 = local_1568;
            if (local_14d8 == 0) {
                    /* try { // try from 001bb9d0 to 001bb9e7 has its CatchHandler @ 001bbec8 */
              nlohmann::
              basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              ::basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                            *)&local_14b0,(basic_json *)local_14e0);
            }
            else {
              nlohmann::
              basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              ::basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                            *)&local_14b0,(basic_json *)local_14e0);
            }
            pbVar20 = (basic_json *)(*local_14a8 + 0x10);
                    /* try { // try from 001bb6fc to 001bb6ff has its CatchHandler @ 001bbde8 */
            std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
            ::
            _M_emplace_unique<std::__cxx11::string,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                      (local_1550,*(string **)(*local_14a8 + 8),pbVar20);
            nlohmann::
            basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                           *)&local_14b0);
          }
          else {
            local_1558[0] = (basic_json)0x2;
            p_Var15 = operator_new(0x18);
            *(undefined8 *)p_Var15 = 0;
            *(undefined8 *)(p_Var15 + 8) = 0;
            *(undefined8 *)(p_Var15 + 0x10) = 0;
                    /* try { // try from 001bb9f8 to 001bb9fb has its CatchHandler @ 001bbcb0 */
            pbVar16 = operator_new(0x10);
            pbVar20 = (basic_json *)(ulong)local_14d8;
            *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)p_Var15 = pbVar16;
            *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)(p_Var15 + 0x10) = pbVar16 + 0x10;
            if (local_14d8 == 0) {
                    /* try { // try from 001bba14 to 001bba17 has its CatchHandler @ 001bbe20 */
              nlohmann::
              basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              ::basic_json(pbVar16,(basic_json *)local_14e0);
            }
            else {
              nlohmann::
              basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              ::basic_json(pbVar16,(basic_json *)local_14e0);
            }
            *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)(p_Var15 + 8) = pbVar16 + 0x10;
            local_1550 = p_Var15;
          }
          FUN_001ba800(local_1558[0],&local_1550);
          if (DAT_0035e738 == 0) {
            DAT_0035e738 = 2;
                    /* try { // try from 001bb730 to 001bb757 has its CatchHandler @ 001bbb2c */
            nlohmann::
            basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            ::json_value::json_value((json_value *)&local_1560);
            DAT_0035e740 = local_1560;
            FUN_001ba800(DAT_0035e738);
          }
          else if (DAT_0035e738 != 2) {
            uVar17 = __cxa_allocate_exception(0x20);
            if (DAT_0035e738 == 2) {
              pcVar9 = "array";
              goto LAB_001bbab0;
            }
            if (DAT_0035e738 < 3) {
              if (DAT_0035e738 == 0) {
                pcVar9 = "null";
                goto LAB_001bbab0;
              }
              pcVar9 = "object";
              if (DAT_0035e738 == 1) goto LAB_001bbab0;
            }
            else {
              if (DAT_0035e738 == 4) {
                pcVar9 = "boolean";
                goto LAB_001bbab0;
              }
              if (DAT_0035e738 < 4) {
                pcVar9 = "string";
                goto LAB_001bbab0;
              }
              pcVar9 = "discarded";
              if (DAT_0035e738 == 8) goto LAB_001bbab0;
            }
            pcVar9 = "number";
LAB_001bbab0:
                    /* try { // try from 001bbab8 to 001bbabb has its CatchHandler @ 001bbc9c */
            FUN_001ba970((string *)&local_14d0,pcVar9);
                    /* try { // try from 001bbad0 to 001bbad3 has its CatchHandler @ 001bbeec */
            std::operator+("cannot use push_back() with ",(string *)&local_14d0);
                    /* try { // try from 001bbae0 to 001bbae3 has its CatchHandler @ 001bbe28 */
            nlohmann::detail::type_error::create
                      ((type_error *)0x134,(int)&local_14b0,(string *)pbVar20);
            if (local_14b0 != local_14a0) {
              operator_delete(local_14b0);
            }
            if (local_14d0 != auStack_14c0) {
              operator_delete(local_14d0);
            }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bbb20 to 001bbb23 has its CatchHandler @ 001bbb2c */
            __cxa_throw(uVar17,&nlohmann::detail::type_error::typeinfo,
                        nlohmann::detail::type_error::~type_error);
          }
          std::
          vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
          ::
          emplace_back<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    (DAT_0035e740,local_1558);
          local_1558[0] = (basic_json)0x0;
          nlohmann::
          basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                         *)local_1558);
          nlohmann::
          basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          ::~basic_json(local_14f0);
          nlohmann::
          basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                         *)&local_1260);
          nlohmann::
          basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                         *)&local_1280);
          if (local_1510 != auStack_1500) {
            operator_delete(local_1510);
          }
          if (local_1548 != (int *)0x0) {
            operator_delete(local_1548);
          }
          if (local_1530 != local_1520) {
            operator_delete(local_1530);
          }
        } while ((local_1368 >> 1 & 1) == 0);
      }
    }
    else {
                    /* try { // try from 001bba3c to 001bba4b has its CatchHandler @ 001bbdcc */
      std::istream::putback(cVar6);
      nlohmann::operator>>((istream *)&local_1490,(basic_json *)&DAT_0035e738);
    }
    local_14a0[0] = 0;
    local_14b0 = local_14a0;
    local_14a8 = (long *)0x0;
                    /* try { // try from 001bb7d8 to 001bb7db has its CatchHandler @ 001bbd80 */
    this = operator_new(0x20);
    *(undefined8 *)(this + 8) = 0x100000001;
    local_1280 = this + 0x10;
    *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00346f88;
    *(undefined ***)(this + 0x10) = &PTR_write_character_00346e20;
    *(undefined1 ***)(this + 0x18) = &local_14b0;
    p_Var1 = this + 8;
    do {
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    local_1270 = (basic_json *)0x0;
    local_1268[0] = '\0';
    local_1268[1] = '\0';
    local_1268[2] = '\0';
    local_1268[3] = '\0';
    local_1268[4] = '\0';
    local_1268[5] = '\0';
    local_1268[6] = '\0';
    local_1268[7] = '\0';
    local_1260 = 0;
    local_1258 = (undefined8 *)0x0;
    local_1250 = (basic_json *)0x0;
    local_1248 = 0;
    local_1240 = 0;
    uStack_1238 = 0;
    local_1278 = this;
    local_1230 = localeconv();
    local_1228 = '\0';
    if (local_1230->thousands_sep != (char *)0x0) {
      local_1228 = *local_1230->thousands_sep;
    }
    local_1227 = '\0';
    if (local_1230->decimal_point != (char *)0x0) {
      local_1227 = *local_1230->decimal_point;
    }
    memset(auStack_1226,0,0x200);
    local_1020[0] = auStack_1010;
    local_1026 = 0x20;
                    /* try { // try from 001bb8a0 to 001bb8a3 has its CatchHandler @ 001bbd44 */
    std::__cxx11::string::_M_construct((ulong)local_1020,'\0');
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* try { // try from 001bb8c4 to 001bb8c7 has its CatchHandler @ 001bbd8c */
    nlohmann::detail::
    serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
    ::dump((serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            *)&local_1280,(basic_json *)&DAT_0035e738,false,false,0,0);
    if (local_1020[0] != auStack_1010) {
      operator_delete(local_1020[0]);
    }
    if (local_1278 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1278);
    }
                    /* try { // try from 001bb8f8 to 001bb8fb has its CatchHandler @ 001bbd20 */
    imux_log(3,"rules = %s",local_14b0);
    if (local_14b0 != local_14a0) {
      operator_delete(local_14b0);
    }
    local_1490 = std::__cxx11::stringstream::stringstream;
    local_1480 = memcmp;
    local_1388[0] = std::exception::~exception;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_1410);
    local_1480 = fseek;
    std::locale::~locale(alStack_1448);
    local_1490 = ___cxa_allocate_exception;
    *(undefined8 *)((istream *)&local_1490 + *(long *)(___cxa_allocate_exception + -0x18)) = _fputc;
    local_1488 = 0;
    local_1388[0] = std::__cxx11::stringbuf::str;
    std::ios_base::~ios_base((ios_base *)local_1388);
LAB_001bb994:
    DAT_0035e778 = '\x01';
  }
  iVar7 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035e748);
  return iVar7;
}

