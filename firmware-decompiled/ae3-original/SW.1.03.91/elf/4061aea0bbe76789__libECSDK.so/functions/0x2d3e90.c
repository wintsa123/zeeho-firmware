// 功能：功能未能确认；可见对 std::__throw_system_error、get_my_path 的调用。
// rea decompile_all
// name: InitFilterList
// address: 0x2d3e90
// body: available
// range: 0x2d3e90-0x2d480f inclusive
// range: 0x2d48d0-0x2d494b inclusive
// range: 0x2d4958-0x2d495b inclusive
// range: 0x2d4980-0x2d498f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2d480c to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d4948 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d4958 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d498c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002d4750) */
/* WARNING: Removing unreachable block (ram,0x002d44c4) */
/* WARNING: Removing unreachable block (ram,0x002d44d4) */
/* WARNING: Removing unreachable block (ram,0x002d4744) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x002d41f0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* InitFilterList(char const*) */

int InitFilterList(char *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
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
  char *local_1510;
  ulong local_1508;
  char acStack_1500 [16];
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
  undefined **local_1490;
  undefined8 local_1488;
  undefined **local_1480 [7];
  locale alStack_1448 [56];
  __basic_file<char> a_Stack_1410 [136];
  undefined **local_1388 [4];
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
  char acStack_1000 [4096];
  
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00550eb8);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (DAT_00550ee8 == '\0') {
                    /* try { // try from 002d3eec to 002d3f47 has its CatchHandler @ 002d4990 */
    get_my_path(acStack_1000,0x1000);
    pcVar8 = strrchr(acStack_1000,0x2f);
    if (pcVar8 == (char *)0x0) {
      DAT_00550ee8 = '\x01';
      iVar7 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00550eb8);
      return iVar7;
    }
    strcpy(pcVar8 + 1,param_1);
    piVar9 = __errno_location();
    iVar7 = *piVar9;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","filter file=%s",acStack_1000);
    *piVar9 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar9 = iVar7;
                    /* try { // try from 002d3f70 to 002d3f73 has its CatchHandler @ 002d4b20 */
    std::ifstream::ifstream((ifstream *)&local_1490,acStack_1000,8);
                    /* try { // try from 002d3f7c to 002d3f97 has its CatchHandler @ 002d4b14 */
    std::operator>>((istream *)&local_1490,(char *)&local_1571);
    if (local_1571 - 0x30 < 10) {
      std::istream::putback((istream *)&local_1490,local_1571);
      if ((local_1368 >> 1 & 1) == 0) {
        do {
          local_1530 = local_1520;
          local_1520[0] = 0;
          local_1528 = 0;
                    /* try { // try from 002d3fd4 to 002d3fd7 has its CatchHandler @ 002d4b28 */
          std::operator>>((istream *)&local_1490,(string *)&local_1530);
          local_1548 = (int *)0x0;
          local_1540 = (int *)0x0;
          local_1538 = (int *)0x0;
                    /* try { // try from 002d3ff0 to 002d3ff3 has its CatchHandler @ 002d4a20 */
          FUN_002d2f20(&local_1510,&LAB_0042a078);
                    /* try { // try from 002d3ffc to 002d4117 has its CatchHandler @ 002d494c */
          std::__cxx11::string::_M_append((string *)&local_1530,local_1510,local_1508);
          uVar21 = local_1528;
          if (local_1528 != 0) {
            uVar22 = 0;
            do {
              while (uVar10 = std::__cxx11::string::find
                                        ((string *)&local_1530,local_1510,uVar22,local_1508),
                    uVar21 <= uVar10) {
LAB_002d4014:
                uVar22 = uVar22 + 1;
                if (uVar21 <= uVar22) goto LAB_002d40d0;
              }
              if (local_1528 < uVar22) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d4948 to 002d494b has its CatchHandler @ 002d494c */
                std::__throw_out_of_range_fmt
                          ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                           "basic_string::substr",uVar22);
              }
              uVar2 = local_1528 - uVar22;
              if (uVar10 - uVar22 < local_1528 - uVar22) {
                uVar2 = uVar10 - uVar22;
              }
              local_1280 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&local_1270;
              FUN_002d2e40((basic_json *)&local_1280,local_1530 + uVar22,local_1530 + uVar22 + uVar2
                          );
              lVar11 = strtol((char *)local_1280,(char **)0x0,10);
              local_14b0 = (undefined1 *)CONCAT44(local_14b0._4_4_,(int)lVar11);
              if (local_1540 == local_1538) {
                    /* try { // try from 002d4728 to 002d472b has its CatchHandler @ 002d4b70 */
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
              uVar22 = (local_1508 - 1) + uVar10;
              if (local_1280 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&local_1270)
              goto LAB_002d4014;
              operator_delete(local_1280);
              uVar22 = uVar22 + 1;
            } while (uVar22 < uVar21);
          }
LAB_002d40d0:
          local_1280 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                       ((ulong)local_1280 & 0xffffffffffffff00);
          local_1278 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          nlohmann::detail::
          to_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,char[6],0>
                    ((basic_json *)&local_1280,"ports");
          FUN_002d2db0((ulong)local_1280 & 0xff,&local_1278);
          piVar6 = local_1540;
          piVar5 = local_1548;
          local_1268[0] = 1;
          local_1260 = CONCAT71(local_1260._1_7_,2);
          local_1258 = (undefined8 *)0x0;
          local_1270 = (basic_json *)&local_1280;
          puVar12 = operator_new(0x18);
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = 0;
          uVar21 = (long)piVar6 - (long)piVar5 >> 2;
          if (uVar21 == 0) {
            puVar13 = (undefined1 *)0x0;
            uVar21 = 0;
          }
          else {
            if (0xfffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d4958 to 002d495b has its CatchHandler @ 002d495c */
              std::__throw_bad_alloc();
            }
            uVar21 = uVar21 << 4;
                    /* try { // try from 002d4144 to 002d4147 has its CatchHandler @ 002d495c */
            puVar13 = operator_new(uVar21);
          }
          uVar22 = local_1260;
          *puVar12 = puVar13;
          puVar12[2] = puVar13 + uVar21;
          if (piVar5 != piVar6) {
            puVar18 = puVar13;
            piVar19 = piVar5;
            do {
              if (puVar18 != (undefined1 *)0x0) {
                iVar7 = *piVar19;
                *puVar18 = 5;
                *(long *)(puVar18 + 8) = (long)iVar7;
              }
              piVar19 = piVar19 + 1;
              puVar18 = puVar18 + 0x10;
            } while (piVar6 != piVar19);
            puVar13 = puVar13 + (((ulong)((long)piVar6 - (long)(piVar5 + 1)) >> 2) + 1) * 0x10;
          }
          puVar12[1] = puVar13;
          local_1258 = puVar12;
          FUN_002d2db0(local_1260 & 0xff,&local_1258);
          FUN_002d2db0(uVar22 & 0xff,&local_1258);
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
                    /* try { // try from 002d4208 to 002d420b has its CatchHandler @ 002d4b34 */
            nlohmann::
            basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            ::json_value::json_value((json_value *)&local_1570,1);
            lVar11 = 0;
            local_14e8 = local_1570;
            do {
              if (local_1268[lVar11] == '\0') {
                    /* try { // try from 002d4264 to 002d4267 has its CatchHandler @ 002d4b34 */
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
                    /* try { // try from 002d4238 to 002d423b has its CatchHandler @ 002d49f4 */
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
                    /* try { // try from 002d450c to 002d450f has its CatchHandler @ 002d4b34 */
            p_Var15 = operator_new(0x18);
            *(undefined8 *)p_Var15 = 0;
            *(undefined8 *)(p_Var15 + 8) = 0;
            *(undefined8 *)(p_Var15 + 0x10) = 0;
                    /* try { // try from 002d4520 to 002d4523 has its CatchHandler @ 002d4be4 */
            pjVar14 = operator_new(0x20);
            *(json_ref **)p_Var15 = pjVar14;
            *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)(p_Var15 + 0x10) =
                 (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  *)(pjVar14 + 0x20);
            if (local_1268[0] == '\0') {
                    /* try { // try from 002d4540 to 002d4543 has its CatchHandler @ 002d4bc4 */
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
                    /* try { // try from 002d455c to 002d455f has its CatchHandler @ 002d4c0c */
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
          FUN_002d2db0(local_14f0[0],&local_14e8);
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
                    /* try { // try from 002d45bc to 002d45bf has its CatchHandler @ 002d49e8 */
            nlohmann::
            basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            ::json_value::json_value((json_value *)&local_1568,1);
            local_1550 = local_1568;
            if (local_14d8 == 0) {
                    /* try { // try from 002d46c4 to 002d46db has its CatchHandler @ 002d49e8 */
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
                    /* try { // try from 002d45f0 to 002d45f3 has its CatchHandler @ 002d4a0c */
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
                    /* try { // try from 002d46ec to 002d46ef has its CatchHandler @ 002d4b9c */
            pbVar16 = operator_new(0x10);
            pbVar20 = (basic_json *)(ulong)local_14d8;
            *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)p_Var15 = pbVar16;
            *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)(p_Var15 + 0x10) = pbVar16 + 0x10;
            if (local_14d8 == 0) {
                    /* try { // try from 002d4708 to 002d470b has its CatchHandler @ 002d4b94 */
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
          FUN_002d2db0(local_1558[0],&local_1550);
          if (DAT_00550ea8 == 0) {
            DAT_00550ea8 = 2;
                    /* try { // try from 002d4624 to 002d464b has its CatchHandler @ 002d4810 */
            nlohmann::
            basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            ::json_value::json_value((json_value *)&local_1560);
            DAT_00550eb0 = local_1560;
            FUN_002d2db0(DAT_00550ea8);
          }
          else if (DAT_00550ea8 != 2) {
            uVar17 = __cxa_allocate_exception(0x20);
            if (DAT_00550ea8 == 2) {
              pcVar8 = "array";
              goto LAB_002d479c;
            }
            if (DAT_00550ea8 < 3) {
              if (DAT_00550ea8 == 0) {
                pcVar8 = "null";
                goto LAB_002d479c;
              }
              if (DAT_00550ea8 == 1) {
                pcVar8 = "object";
                goto LAB_002d479c;
              }
            }
            else {
              if (DAT_00550ea8 == 4) {
                pcVar8 = "boolean";
                goto LAB_002d479c;
              }
              if (DAT_00550ea8 < 4) {
                pcVar8 = "string";
                goto LAB_002d479c;
              }
              if (DAT_00550ea8 == 8) {
                pcVar8 = "discarded";
                goto LAB_002d479c;
              }
            }
            pcVar8 = "number";
LAB_002d479c:
                    /* try { // try from 002d47a4 to 002d47a7 has its CatchHandler @ 002d4b08 */
            FUN_002d2f20((string *)&local_14d0,pcVar8);
                    /* try { // try from 002d47bc to 002d47bf has its CatchHandler @ 002d4afc */
            std::operator+("cannot use push_back() with ",(string *)&local_14d0);
                    /* try { // try from 002d47cc to 002d47cf has its CatchHandler @ 002d4a94 */
            nlohmann::detail::type_error::create
                      ((type_error *)0x134,(int)&local_14b0,(string *)pbVar20);
            if (local_14b0 != local_14a0) {
              operator_delete(local_14b0);
            }
            if (local_14d0 != auStack_14c0) {
              operator_delete(local_14d0);
            }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d480c to 002d480f has its CatchHandler @ 002d4810 */
            __cxa_throw(uVar17,&nlohmann::detail::type_error::typeinfo,
                        nlohmann::detail::type_error::~type_error);
          }
          std::
          vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
          ::
          emplace_back<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    (DAT_00550eb0,local_1558);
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
          if (local_1510 != acStack_1500) {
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
                    /* try { // try from 002d426c to 002d427b has its CatchHandler @ 002d4b14 */
      std::istream::putback((istream *)&local_1490,local_1571);
      nlohmann::operator>>((istream *)&local_1490,(basic_json *)&DAT_00550ea8);
    }
    iVar7 = *piVar9;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    local_14a0[0] = 0;
    local_14b0 = local_14a0;
    local_14a8 = (long *)0x0;
                    /* try { // try from 002d42a4 to 002d42a7 has its CatchHandler @ 002d4b64 */
    this = operator_new(0x20);
    *(undefined8 *)(this + 8) = 0x100000001;
    local_1280 = this + 0x10;
    *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_004ae260;
    *(undefined ***)(this + 0x10) = &PTR_write_character_004ae0f8;
    *(undefined1 ***)(this + 0x18) = &local_14b0;
    p_Var1 = this + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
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
                    /* try { // try from 002d4370 to 002d4373 has its CatchHandler @ 002d4b40 */
    std::__cxx11::string::_M_construct((string *)local_1020,0x200,' ');
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* try { // try from 002d4394 to 002d4397 has its CatchHandler @ 002d49c0 */
    nlohmann::detail::
    serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
    ::dump((serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            *)&local_1280,(basic_json *)&DAT_00550ea8,false,false,0,0);
    if (local_1020[0] != auStack_1010) {
      operator_delete(local_1020[0]);
    }
    if (local_1278 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1278);
    }
                    /* try { // try from 002d43d4 to 002d43d7 has its CatchHandler @ 002d499c */
    ecLog(2,1,"DEBUG","rules = %s",local_14b0);
    if (local_14b0 != local_14a0) {
      operator_delete(local_14b0);
    }
    *piVar9 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar9 = iVar7;
    local_1490 = &PTR__ifstream_004b0388;
    local_1480[0] = &PTR__filebuf_004b0290;
    local_1388[0] = &PTR__ifstream_004b03b0;
    std::filebuf::close((filebuf *)local_1480);
    std::__basic_file<char>::~__basic_file(a_Stack_1410);
    local_1480[0] = &PTR__streambuf_004b3c38;
    std::locale::~locale(alStack_1448);
    local_1490 = (undefined **)&DAT_004b0318;
    local_1488 = 0;
    local_1388[0] = &PTR__ios_004b2370;
    std::ios_base::~ios_base((ios_base *)local_1388);
  }
  iVar7 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00550eb8);
  return iVar7;
}

