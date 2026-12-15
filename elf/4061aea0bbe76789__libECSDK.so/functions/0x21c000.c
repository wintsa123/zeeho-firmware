// 功能：C2PService：发送 ClientInfo。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendClientInfo
// address: 0x21c000
// body: available
// range: 0x21c000-0x21e9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21e9e8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendClientInfo(int&) */

undefined4 __thiscall CarbitECSDK::C2PService::sendClientInfo(C2PService *this,int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long **pplVar7;
  ECContext *pEVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long *plVar11;
  long *plVar12;
  char cVar13;
  bool bVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  bool bVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  long lVar32;
  size_t sVar33;
  Value *pVVar34;
  string *psVar35;
  Value *this_00;
  ulong uVar36;
  _lambda_std____detail___Hash_node<std::pair<int_const,int>,false>_const___1_ *p_Var37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  char *pcVar45;
  char *pcVar46;
  undefined8 uVar47;
  long *plVar48;
  undefined8 *puVar49;
  long **pplVar50;
  long lVar51;
  ECContext *local_6f8;
  int local_6e8;
  undefined4 local_6e4;
  undefined1 *local_6d8 [2];
  undefined1 auStack_6c8 [16];
  undefined1 *local_6b8 [2];
  undefined1 auStack_6a8 [16];
  _Hashtable *local_698;
  uint local_690;
  _Hashtable a_Stack_688 [16];
  Value aVStack_678 [40];
  Value aVStack_650 [40];
  undefined8 local_628;
  undefined8 local_620;
  long *local_618;
  long local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  char acStack_5f0 [104];
  undefined1 *local_588;
  void *local_580;
  undefined1 auStack_578 [24];
  undefined1 *local_560;
  undefined1 auStack_550 [16];
  undefined1 *local_540;
  undefined1 auStack_530 [16];
  undefined1 *local_520;
  undefined1 auStack_510 [16];
  undefined1 *local_500;
  undefined1 auStack_4f0 [16];
  undefined1 *local_4e0;
  undefined1 auStack_4d0 [16];
  undefined1 *local_4c0;
  undefined1 auStack_4b0 [16];
  undefined1 *local_4a0;
  undefined1 auStack_490 [16];
  undefined1 *local_480;
  undefined1 auStack_470 [16];
  undefined1 *local_460;
  undefined1 auStack_450 [16];
  undefined1 *local_440;
  undefined1 auStack_430 [16];
  undefined1 *local_420;
  undefined1 auStack_410 [16];
  undefined1 *local_400;
  undefined1 auStack_3f0 [24];
  undefined1 *local_3d8;
  undefined1 auStack_3c8 [32];
  void *local_3a8;
  undefined1 *local_388;
  undefined1 auStack_378 [16];
  undefined1 *local_368;
  undefined1 auStack_358 [16];
  undefined1 *local_348 [2];
  undefined1 auStack_338 [16];
  undefined1 *local_328;
  undefined1 auStack_318 [16];
  undefined1 *local_308;
  undefined1 auStack_2f8 [16];
  undefined1 *local_2e8;
  undefined1 auStack_2d8 [16];
  undefined1 *local_2c8;
  undefined1 auStack_2b8 [16];
  undefined1 *local_2a8;
  undefined1 auStack_298 [16];
  undefined1 *local_288;
  undefined1 auStack_278 [16];
  undefined1 *local_268;
  undefined1 auStack_258 [16];
  undefined1 *local_248;
  undefined1 auStack_238 [16];
  undefined1 *local_228;
  undefined1 auStack_218 [24];
  undefined1 *local_200;
  undefined1 auStack_1f0 [24];
  void *local_1d8;
  void *local_1d0;
  uint local_1b8;
  undefined8 *local_1b0;
  undefined8 auStack_1a0 [2];
  undefined1 *local_190;
  void *local_188;
  undefined1 auStack_180 [8];
  long **local_178;
  long **local_170;
  long **local_168;
  long *local_160;
  long **local_158;
  long **local_150;
  long *local_140;
  undefined1 *local_138;
  undefined1 *local_130;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [17];
  bool local_7;
  
  iVar23 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar23 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar23);
  }
                    /* try { // try from 0021c058 to 0021c2e3 has its CatchHandler @ 0021eb90 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  iVar23 = (int)local_588;
  if (local_3d8 != auStack_3c8) {
    operator_delete(local_3d8);
  }
  if (local_400 != auStack_3f0) {
    operator_delete(local_400);
  }
  if (local_420 != auStack_410) {
    operator_delete(local_420);
  }
  if (local_440 != auStack_430) {
    operator_delete(local_440);
  }
  if (local_460 != auStack_450) {
    operator_delete(local_460);
  }
  if (local_480 != auStack_470) {
    operator_delete(local_480);
  }
  if (local_4a0 != auStack_490) {
    operator_delete(local_4a0);
  }
  if (local_4c0 != auStack_4b0) {
    operator_delete(local_4c0);
  }
  if (local_4e0 != auStack_4d0) {
    operator_delete(local_4e0);
  }
  if (local_500 != auStack_4f0) {
    operator_delete(local_500);
  }
  if (local_520 != auStack_510) {
    operator_delete(local_520);
  }
  if (local_540 != auStack_530) {
    operator_delete(local_540);
  }
  if (local_560 != auStack_550) {
    operator_delete(local_560);
  }
  if (local_580 != (void *)0x0) {
    operator_delete(local_580);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != &local_140) {
    operator_delete(local_150);
  }
  if (local_170 != &local_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
                    /* try { // try from 0021c2ec to 0021c323 has its CatchHandler @ 0021ec04 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getAuthentication(Singleton<CarbitECSDK::ECContext>::sInstance);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%u",(ulong)*(uint *)(lVar32 + 0xc00));
                    /* try { // try from 0021c32c to 0021c3b3 has its CatchHandler @ 0021ebfc */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar25 = *(uint *)(lVar32 + 0x1f0);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar2 = *(uint *)(lVar32 + 0x1f8);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar3 = *(uint *)(lVar32 + 0x1fc);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar4 = *(uint *)(lVar32 + 0x200);
  Json::Value::Value(aVStack_678,0);
                    /* try { // try from 0021c3c0 to 0021c3c3 has its CatchHandler @ 0021ec20 */
  Json::Value::Value(aVStack_650,0);
  snprintf(acStack_5f0,100,"%d",(int)local_588);
                    /* try { // try from 0021c3e8 to 0021c42b has its CatchHandler @ 0021ec18 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  pcVar46 = (char *)(lVar32 + 0x44);
  local_6b8[0] = auStack_6a8;
  pcVar45 = (char *)0xffffffffffffffff;
  if (pcVar46 != (char *)0x0) {
    sVar33 = strlen(pcVar46);
    pcVar45 = pcVar46 + sVar33;
  }
  FUN_0020d490((string *)local_6b8,pcVar46,pcVar45);
                    /* try { // try from 0021c434 to 0021c47f has its CatchHandler @ 0021ec10 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  cVar13 = ECContext::isQTAvailable(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar1 = uVar2 & 0xffffff7f;
  if (cVar13 != '\0') {
    uVar1 = uVar2;
  }
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"sdkVersion");
  Json::Value::Value((Value *)&local_1d8,"1.1.5.2");
                    /* try { // try from 0021c488 to 0021c48b has its CatchHandler @ 0021ec0c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c4a0 to 0021c4b7 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"pxcVersion");
  Json::Value::Value((Value *)&local_1d8,"1.0.2");
                    /* try { // try from 0021c4c0 to 0021c4c3 has its CatchHandler @ 0021ec44 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c4d8 to 0021c503 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"uuid");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar35 = (string *)ECContext::getPairId_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,psVar35);
                    /* try { // try from 0021c50c to 0021c50f has its CatchHandler @ 0021ec40 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c524 to 0021c53f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportMic");
  Json::Value::Value((Value *)&local_1d8,*(int *)(this + 0xd0) == 0);
                    /* try { // try from 0021c548 to 0021c54b has its CatchHandler @ 0021ec3c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c560 to 0021c573 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"HUID");
  Json::Value::Value((Value *)&local_1d8,(string *)(this + 0x60));
                    /* try { // try from 0021c57c to 0021c57f has its CatchHandler @ 0021ec38 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c594 to 0021c5a7 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"HUName");
  Json::Value::Value((Value *)&local_1d8,(string *)local_6b8);
                    /* try { // try from 0021c5b0 to 0021c5b3 has its CatchHandler @ 0021ec34 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c5c8 to 0021c5db has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"transportType");
  Json::Value::Value((Value *)&local_1d8,*(int *)(this + 0xd4));
                    /* try { // try from 0021c5e4 to 0021c5e7 has its CatchHandler @ 0021ec30 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c5fc to 0021c60f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"dpi");
  Json::Value::Value((Value *)&local_1d8,uVar25);
                    /* try { // try from 0021c618 to 0021c61b has its CatchHandler @ 0021ec2c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c630 to 0021c65b has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"enableDPI");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 500));
                    /* try { // try from 0021c664 to 0021c667 has its CatchHandler @ 0021ec28 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c67c to 0021c68f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportConnect");
  Json::Value::Value((Value *)&local_1d8,uVar1);
                    /* try { // try from 0021c698 to 0021c69b has its CatchHandler @ 0021ecac */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c6b0 to 0021c6c7 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportFunction");
  Json::Value::Value((Value *)&local_1d8,uVar3 & 0x3fffffff);
                    /* try { // try from 0021c6d0 to 0021c6d3 has its CatchHandler @ 0021eca8 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c6e8 to 0021c6fb has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportFunctionEx");
  Json::Value::Value((Value *)&local_1d8,uVar3);
                    /* try { // try from 0021c704 to 0021c707 has its CatchHandler @ 0021eca4 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c71c to 0021c743 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"channel");
  sVar33 = strlen(acStack_5f0);
  local_588 = auStack_578;
  FUN_0020d490((string *)&local_588,acStack_5f0,acStack_5f0 + sVar33);
                    /* try { // try from 0021c74c to 0021c74f has its CatchHandler @ 0021ec9c */
  Json::Value::Value((Value *)&local_1d8,(string *)&local_588);
                    /* try { // try from 0021c758 to 0021c75b has its CatchHandler @ 0021ec74 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
  if (local_588 != auStack_578) {
    operator_delete(local_588);
  }
                    /* try { // try from 0021c784 to 0021c797 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"package_name");
  Json::Value::Value((Value *)&local_1d8,(string *)local_348);
                    /* try { // try from 0021c7a0 to 0021c7a3 has its CatchHandler @ 0021ec70 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c7b8 to 0021c7e3 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"version_name");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getAuthentication(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar32 + 0x800));
                    /* try { // try from 0021c7ec to 0021c7ef has its CatchHandler @ 0021ec6c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c804 to 0021c817 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"version_code");
  Json::Value::Value((Value *)&local_1d8,(string *)local_6d8);
                    /* try { // try from 0021c820 to 0021c823 has its CatchHandler @ 0021ec68 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c838 to 0021c84b has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"flavor");
  Json::Value::Value((Value *)&local_1d8,local_1b8);
                    /* try { // try from 0021c854 to 0021c857 has its CatchHandler @ 0021ec64 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c86c to 0021c897 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportBTCall");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x14c));
                    /* try { // try from 0021c8a0 to 0021c8a3 has its CatchHandler @ 0021ec60 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c8b8 to 0021c8e3 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportBTSetting");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x14d));
                    /* try { // try from 0021c8ec to 0021c8ef has its CatchHandler @ 0021ec5c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c904 to 0021c933 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportScreenMirroring");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1005));
                    /* try { // try from 0021c93c to 0021c93f has its CatchHandler @ 0021ec58 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c954 to 0021c983 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportThirdPartyApp");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1006));
                    /* try { // try from 0021c98c to 0021c98f has its CatchHandler @ 0021ec54 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c9a4 to 0021c9d3 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportLandscapeAdaptive");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1007));
                    /* try { // try from 0021c9dc to 0021c9df has its CatchHandler @ 0021ec50 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021c9f4 to 0021ca23 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportRVForAdb");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1003));
                    /* try { // try from 0021ca2c to 0021ca2f has its CatchHandler @ 0021ec4c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021ca44 to 0021ca73 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportScreenTouch");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1008));
                    /* try { // try from 0021ca7c to 0021ca7f has its CatchHandler @ 0021ec48 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021ca94 to 0021cac3 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportOTAUpdate");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1009));
                    /* try { // try from 0021cacc to 0021cacf has its CatchHandler @ 0021ebec */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cae4 to 0021cb13 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportBackDesktop");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x100a));
                    /* try { // try from 0021cb1c to 0021cb1f has its CatchHandler @ 0021ebe8 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cb34 to 0021cb5b has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportBackDesktopNew");
  this_00 = (Value *)Json::Value::operator[](aVStack_678,"supportBackDesktop");
  bVar14 = (bool)Json::Value::asBool(this_00);
  Json::Value::Value((Value *)&local_1d8,bVar14);
                    /* try { // try from 0021cb64 to 0021cb67 has its CatchHandler @ 0021ebe4 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cb7c to 0021cba7 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"mirrorMode");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(int *)(lVar32 + 0x100c));
                    /* try { // try from 0021cbb0 to 0021cbb3 has its CatchHandler @ 0021ebe0 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cbc8 to 0021cbf7 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"disableShowCallInfo");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1016));
                    /* try { // try from 0021cc00 to 0021cc03 has its CatchHandler @ 0021ebdc */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cc18 to 0021cc43 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"btName");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar32 + 0x14e));
                    /* try { // try from 0021cc4c to 0021cc4f has its CatchHandler @ 0021ebd8 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cc64 to 0021cc8f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"btAddress");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar32 + 0x18e));
                    /* try { // try from 0021cc98 to 0021cc9b has its CatchHandler @ 0021ebd4 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021ccb0 to 0021ccdb has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"btPin");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar32 + 0x1ce));
                    /* try { // try from 0021cce4 to 0021cce7 has its CatchHandler @ 0021ebd0 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021ccfc to 0021cd27 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"carBrand");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar32 + 0x88));
                    /* try { // try from 0021cd30 to 0021cd33 has its CatchHandler @ 0021ebcc */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cd48 to 0021cd73 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"carModel");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar32 + 200));
                    /* try { // try from 0021cd7c to 0021cd7f has its CatchHandler @ 0021ebc8 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cd94 to 0021cdbf has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"carConfig");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar32 + 0x108));
                    /* try { // try from 0021cdc8 to 0021cdcb has its CatchHandler @ 0021ebc4 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cde0 to 0021cdf3 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportMirrorReconnect");
  Json::Value::Value((Value *)&local_1d8,true);
                    /* try { // try from 0021cdfc to 0021cdff has its CatchHandler @ 0021ebc0 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021ce14 to 0021ce3f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportHID");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  bVar14 = (bool)ECContext::isSupportAOAHID(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,bVar14);
                    /* try { // try from 0021ce48 to 0021ce4b has its CatchHandler @ 0021ebbc */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021ce60 to 0021ce8b has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"bluetoothPolicy");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(uint *)(lVar32 + 0x1010));
                    /* try { // try from 0021ce94 to 0021ce97 has its CatchHandler @ 0021ebb8 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021ceac to 0021ced7 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"productType");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(uint *)(lVar32 + 0x204));
                    /* try { // try from 0021cee0 to 0021cee3 has its CatchHandler @ 0021eb74 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cef8 to 0021cf23 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"wakeupWord");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar32 + 0x208));
                    /* try { // try from 0021cf2c to 0021cf2f has its CatchHandler @ 0021eb70 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cf44 to 0021cf6f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"steeringMode");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(uint)*(byte *)(lVar32 + 0x308));
                    /* try { // try from 0021cf78 to 0021cf7b has its CatchHandler @ 0021ebac */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cf84 to 0021cfaf has its CatchHandler @ 0021ec10 */
  uVar36 = Util::getTickCount();
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"currentHUTime");
  Json::Value::Value((Value *)&local_1d8,uVar36);
                    /* try { // try from 0021cfb8 to 0021cfbb has its CatchHandler @ 0021eba8 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021cfd0 to 0021cfe3 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"carMicSupportFeature");
  Json::Value::Value((Value *)&local_1d8,uVar4);
                    /* try { // try from 0021cfec to 0021cfef has its CatchHandler @ 0021eba4 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d004 to 0021d017 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportOTASpeenUp");
  Json::Value::Value((Value *)&local_1d8,true);
                    /* try { // try from 0021d020 to 0021d023 has its CatchHandler @ 0021eba0 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d038 to 0021d04b has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportSyncCorrectTime");
  Json::Value::Value((Value *)&local_1d8,true);
                    /* try { // try from 0021d054 to 0021d057 has its CatchHandler @ 0021eb9c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d06c to 0021d09b has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"useBTCallRecords");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1014));
                    /* try { // try from 0021d0a4 to 0021d0a7 has its CatchHandler @ 0021eb98 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d0bc to 0021d0eb has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportPhoneSignal");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,*(bool *)(lVar32 + 0x1015));
                    /* try { // try from 0021d0f4 to 0021d0f7 has its CatchHandler @ 0021ea9c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d10c to 0021d12f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"enableSockServerAuth");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
                    /* try { // try from 0021d138 to 0021d13b has its CatchHandler @ 0021ea88 */
  Json::Value::Value((Value *)&local_588,local_7);
                    /* try { // try from 0021d144 to 0021d147 has its CatchHandler @ 0021eb7c */
  Json::Value::operator=(pVVar34,(string *)&local_588);
  Json::Value::~Value((Value *)&local_588);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != &local_140) {
    operator_delete(local_150);
  }
  if (local_170 != &local_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 0021d26c to 0021d27f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportMirrorOverlayTouch");
  Json::Value::Value((Value *)&local_1d8,true);
                    /* try { // try from 0021d288 to 0021d28b has its CatchHandler @ 0021eb78 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d2a0 to 0021d2b3 has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportDownloadScreenEvt");
  Json::Value::Value((Value *)&local_1d8,true);
                    /* try { // try from 0021d2bc to 0021d2bf has its CatchHandler @ 0021eb8c */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d2d0 to 0021d323 has its CatchHandler @ 0021ec10 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar24 = ECContext::getSocketTimeoutPeriod(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (iVar24 < 1) {
    iVar24 = 9;
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar24 = ECContext::getSocketTimeoutPeriod(Singleton<CarbitECSDK::ECContext>::sInstance);
  }
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"socketTimeoutPeriodWifi");
  Json::Value::Value((Value *)&local_1d8,iVar24);
                    /* try { // try from 0021d32c to 0021d32f has its CatchHandler @ 0021ebb4 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d344 to 0021d36f has its CatchHandler @ 0021ec10 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"disablePageInRVMap");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  uVar25 = ECContext::getDisablePageInRVMap(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,uVar25);
                    /* try { // try from 0021d378 to 0021d37b has its CatchHandler @ 0021ebb0 */
  Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d38c to 0021d3df has its CatchHandler @ 0021ec10 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar32 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar25 = *(uint *)(lVar32 + 0x84);
  if (uVar25 == 2) {
                    /* try { // try from 0021dc5c to 0021dc6f has its CatchHandler @ 0021ec10 */
    pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"screenType");
    Json::Value::Value((Value *)&local_1d8,3);
                    /* try { // try from 0021dc78 to 0021dc7b has its CatchHandler @ 0021eb04 */
    Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  }
  else if (uVar25 < 3) {
    if (uVar25 == 0) {
                    /* try { // try from 0021dc24 to 0021dc37 has its CatchHandler @ 0021ec10 */
      pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"screenType");
      Json::Value::Value((Value *)&local_1d8,1);
                    /* try { // try from 0021dc40 to 0021dc43 has its CatchHandler @ 0021eb08 */
      Json::Value::operator=(pVVar34,(Value *)&local_1d8);
    }
    else {
      if (uVar25 != 1) goto LAB_0021d558;
      pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"screenType");
      Json::Value::Value((Value *)&local_1d8,2);
                    /* try { // try from 0021d3e8 to 0021d3eb has its CatchHandler @ 0021eb54 */
      Json::Value::operator=(pVVar34,(Value *)&local_1d8);
    }
  }
  else if (uVar25 == 3) {
                    /* try { // try from 0021dbec to 0021dbff has its CatchHandler @ 0021ec10 */
    pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"screenType");
    Json::Value::Value((Value *)&local_1d8,4);
                    /* try { // try from 0021dc08 to 0021dc0b has its CatchHandler @ 0021eb0c */
    Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  }
  else if (uVar25 == 4) {
                    /* try { // try from 0021d414 to 0021d427 has its CatchHandler @ 0021ec10 */
    pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"screenType");
    Json::Value::Value((Value *)&local_1d8,0);
                    /* try { // try from 0021d430 to 0021d433 has its CatchHandler @ 0021ebf8 */
    Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  }
  else {
LAB_0021d558:
                    /* try { // try from 0021d56c to 0021d57f has its CatchHandler @ 0021ec10 */
    pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"screenType");
    Json::Value::Value((Value *)&local_1d8,1);
                    /* try { // try from 0021d588 to 0021d58b has its CatchHandler @ 0021eb50 */
    Json::Value::operator=(pVVar34,(Value *)&local_1d8);
  }
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 0021d448 to 0021d4a3 has its CatchHandler @ 0021ec10 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  p_Var37 = (_lambda_std____detail___Hash_node<std::pair<int_const,int>,false>_const___1_ *)
            ECContext::getTransportInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
  local_620 = *(undefined8 *)(p_Var37 + 8);
  local_610 = *(long *)(p_Var37 + 0x18);
  local_608 = *(undefined8 *)(p_Var37 + 0x20);
  uStack_600 = *(undefined8 *)(p_Var37 + 0x28);
  local_628 = 0;
  local_618 = (long *)0x0;
  local_5f8 = 0;
  local_698 = (_Hashtable *)&local_628;
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::
  _M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)_1_>
            ((_Hashtable *)&local_628,p_Var37);
  plVar48 = local_618;
  if (local_610 != 0) {
    for (; plVar48 != (long *)0x0; plVar48 = (long *)*plVar48) {
      if (*(int *)(plVar48 + 1) == 1) {
                    /* try { // try from 0021d52c to 0021d53f has its CatchHandler @ 0021ebf0 */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportSpeechEngine");
        Json::Value::Value((Value *)&local_1d8,*(int *)((long)plVar48 + 0xc));
                    /* try { // try from 0021d548 to 0021d54b has its CatchHandler @ 0021eb58 */
        Json::Value::operator=(pVVar34,(Value *)&local_1d8);
LAB_0021d508:
        Json::Value::~Value((Value *)&local_1d8);
      }
      else if (*(int *)(plVar48 + 1) == 2) {
                    /* try { // try from 0021d4e0 to 0021d4fb has its CatchHandler @ 0021ebf0 */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"disableVR");
        Json::Value::Value((Value *)&local_1d8,*(int *)((long)plVar48 + 0xc) != 0);
                    /* try { // try from 0021d504 to 0021d507 has its CatchHandler @ 0021eb6c */
        Json::Value::operator=(pVVar34,(Value *)&local_1d8);
        goto LAB_0021d508;
      }
    }
  }
                    /* try { // try from 0021d59c to 0021d8bb has its CatchHandler @ 0021ebf0 */
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"uuid");
  uVar38 = Json::Value::asCString(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportMic");
  uVar15 = Json::Value::asBool(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportBTCall");
  uVar16 = Json::Value::asBool(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportScreenMirroring");
  uVar17 = Json::Value::asBool(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportThirdPartyApp");
  uVar18 = Json::Value::asBool(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportLandscapeAdaptive");
  uVar19 = Json::Value::asBool(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportRVForAdb");
  uVar20 = Json::Value::asBool(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportScreenTouch");
  uVar21 = Json::Value::asBool(pVVar34);
  puVar10 = local_348[0];
  puVar9 = local_6b8[0];
  uVar31 = *(undefined4 *)(this + 0xd4);
  uVar47 = *(undefined8 *)(this + 0x60);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"btName");
  uVar39 = Json::Value::asCString(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"btAddress");
  uVar40 = Json::Value::asCString(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"btPin");
  uVar41 = Json::Value::asCString(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"carBrand");
  uVar42 = Json::Value::asCString(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"carModel");
  uVar43 = Json::Value::asCString(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"carConfig");
  uVar44 = Json::Value::asCString(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"screenType");
  uVar26 = Json::Value::asInt(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportHID");
  uVar27 = Json::Value::asInt(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportBackDesktop");
  uVar28 = Json::Value::asInt(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"dpi");
  uVar29 = Json::Value::asInt(pVVar34);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"socketTimeoutPeriodWifi");
  uVar30 = Json::Value::asInt(pVVar34);
  ecLog(1,1,"DEBUG",
        "[C2PService]sendClientInfo: sdkVersion=%s, pxcVersion=%s, uuid=%s, supportMic=%d, supportBTCall=%d, supportScreenMirroring=%d, supportThirdPartyApp=%d, supportLandscapeAdaptive=%d, supportRVForAdb=%d, supportScreenTouch=%d, HUID=%s, HUName=%s, transportType=%d, package_name=%s, channel=%d, flavor=0x%x, btName=%s, btAddress=%s, btPin=%s, carBrand=%s, carModel=%s, carConfig=%s. screenType=%d, supportHID=%d, supportBackDesktop=%d, dpi=%d, socketTimeoutPeriod=%d"
        ,"1.1.5.2","1.0.2",uVar38,uVar15,uVar16,uVar17,uVar18,uVar19,uVar20,uVar21,uVar47,puVar9,
        uVar31,puVar10,iVar23,local_1b8,uVar39,uVar40,uVar41,uVar42,uVar43,uVar44,uVar26,uVar27,
        uVar28,uVar29,uVar30);
  pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"productType");
  uVar31 = Json::Value::asInt(pVVar34);
  ecLog(1,2,&DAT_003e7610,
        "[C2PService]sendClientInfo: supportConnect=0x%x, supportFunction=0x%x, carMicSupportFeature=0x%x, productType=0x%x"
        ,uVar1,uVar3,uVar4,uVar31);
  ecLog(1,2,&DAT_003e7610,"[C2PService]sendClientInfo: currentHUTime=%lld",uVar36);
  Json::Value::toStyledString_abi_cxx11_(aVStack_678);
                    /* try { // try from 0021d8d4 to 0021dbd3 has its CatchHandler @ 0021ead0 */
  ecLog(1,2,&DAT_003e7610,"[C2PService]sendClientInfo: %s",local_698);
  iVar23 = PXCService::sendCMD((PXCService *)this,0x10010,local_698,local_690);
  if (iVar23 == 0) {
    ecLog(1,1,"DEBUG","[C2PService]sendClientInfo: C2PSocket send clientinfo success");
    iVar23 = PXCService::recvCMD((PXCService *)this,(CmdBase *)&local_6e8,(ABuffer *)(this + 0x40));
    if (iVar23 == 0) {
      *param_1 = local_6e8;
      if (local_6e8 == -0x7fffffd0) {
        uVar31 = 0xfffffffa;
        goto LAB_0021d948;
      }
      if (local_6e8 != 0x10011) {
        pcVar46 = "C2PService";
        if (*(code **)(*(long *)this + 0x28) != getName) {
          pcVar46 = (char *)(**(code **)(*(long *)this + 0x28))(this);
        }
        ecLog(1,4,"ERROR","[%s]sendClientInfo: rly {cmdType: 0x%X, cmdLength: %d}",pcVar46,local_6e8
              ,local_6e4);
        uVar31 = 0xfffffffd;
        goto LAB_0021d948;
      }
      lVar32 = *(long *)(this + 0x48);
      uVar25 = *(uint *)(this + 0x40);
      if (lVar32 == 0) {
        pcVar46 = "C2PService";
        if (*(code **)(*(long *)this + 0x28) != getName) {
          pcVar46 = (char *)(**(code **)(*(long *)this + 0x28))(this);
        }
                    /* try { // try from 0021e860 to 0021e897 has its CatchHandler @ 0021ead0 */
        ecLog(1,4,"ERROR","[%s]sendClientInfo: recv data failed, {length: %d}",pcVar46,uVar25);
        uVar31 = 0xfffffffd;
        goto LAB_0021d948;
      }
      Json::Reader::Reader((Reader *)&local_1d8);
                    /* try { // try from 0021dcb4 to 0021dd13 has its CatchHandler @ 0021eadc */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      bVar14 = (bool)ECContext::isUsbmuxdExisted(Singleton<CarbitECSDK::ECContext>::sInstance);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setDisableIphoneQt(Singleton<CarbitECSDK::ECContext>::sInstance,bVar14);
      Json::Value::clear(aVStack_678);
      local_588 = auStack_578;
      FUN_0020d490((string *)&local_588,lVar32,lVar32 + (ulong)uVar25);
                    /* try { // try from 0021dd24 to 0021dd27 has its CatchHandler @ 0021ead8 */
      cVar13 = Json::Reader::parse((Reader *)&local_1d8,(string *)&local_588,aVStack_678,true);
      if (local_588 != auStack_578) {
        operator_delete(local_588);
      }
      if ((cVar13 == '\0') || (cVar13 = Json::Value::isObject(aVStack_678), cVar13 == '\0')) {
        pcVar46 = "C2PService";
        if (*(code **)(*(long *)this + 0x28) != getName) {
          pcVar46 = (char *)(**(code **)(*(long *)this + 0x28))(this);
        }
                    /* try { // try from 0021dd84 to 0021decf has its CatchHandler @ 0021eadc */
        ecLog(1,4,"ERROR","[%s]sendClientInfo: recv data not json format",pcVar46);
        uVar31 = 0xfffffffd;
      }
      else {
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"pxcVersion");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"pxcVersion");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021ded8 to 0021dedb has its CatchHandler @ 0021eb30 */
          ECContext::setPhonePXCVersion(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
        }
                    /* try { // try from 0021defc to 0021df3b has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"rvPath");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"rvPath");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021df44 to 0021df47 has its CatchHandler @ 0021eb34 */
          ECContext::setRvPath(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
        }
                    /* try { // try from 0021df68 to 0021dffb has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"token");
        cVar13 = Json::Value::isInt(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"token");
          uVar25 = Json::Value::asInt(pVVar34);
          ECContext::setToken(pEVar8,uVar25);
        }
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"pubkey");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 == '\0') {
                    /* try { // try from 0021e924 to 0021e93b has its CatchHandler @ 0021eadc */
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"pubkey");
          Json::Value::Value((Value *)&local_588,"null");
                    /* try { // try from 0021e944 to 0021e947 has its CatchHandler @ 0021eb4c */
          Json::Value::operator=(pVVar34,(string *)&local_588);
        }
        else {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"pubkey");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e004 to 0021e007 has its CatchHandler @ 0021eb38 */
          ECContext::setPubkey(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
                    /* try { // try from 0021e028 to 0021e03f has its CatchHandler @ 0021eadc */
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"pubkey");
          Json::Value::Value((Value *)&local_588,"");
                    /* try { // try from 0021e048 to 0021e04b has its CatchHandler @ 0021eb48 */
          Json::Value::operator=(pVVar34,(string *)&local_588);
        }
        Json::Value::~Value((Value *)&local_588);
                    /* try { // try from 0021e060 to 0021e09f has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"encryptedHUID");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 == '\0') {
                    /* try { // try from 0021e958 to 0021e96f has its CatchHandler @ 0021eadc */
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"encryptedHUID");
          Json::Value::Value((Value *)&local_588,"null");
                    /* try { // try from 0021e978 to 0021e97b has its CatchHandler @ 0021e9ec */
          Json::Value::operator=(pVVar34,(string *)&local_588);
        }
        else {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"encryptedHUID");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e0a8 to 0021e0ab has its CatchHandler @ 0021eb40 */
          ECContext::setEncryptedHUID(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
                    /* try { // try from 0021e0cc to 0021e0e3 has its CatchHandler @ 0021eadc */
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"encryptedHUID");
          Json::Value::Value((Value *)&local_588,"invisible");
                    /* try { // try from 0021e0ec to 0021e0ef has its CatchHandler @ 0021eb10 */
          Json::Value::operator=(pVVar34,(string *)&local_588);
        }
        Json::Value::~Value((Value *)&local_588);
                    /* try { // try from 0021e104 to 0021e143 has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"phoneOs");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"phoneOs");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e14c to 0021e14f has its CatchHandler @ 0021eb44 */
          ECContext::setOs(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
        }
                    /* try { // try from 0021e170 to 0021e1af has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"phoneOsVersion");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"phoneOsVersion");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e1b8 to 0021e1bb has its CatchHandler @ 0021eb14 */
          ECContext::setOsVersion(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
        }
                    /* try { // try from 0021e1dc to 0021e21b has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"phoneUUID");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"phoneUUID");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e224 to 0021e227 has its CatchHandler @ 0021eb18 */
          ECContext::setPhoneUuid(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
        }
                    /* try { // try from 0021e248 to 0021e287 has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"phoneModel");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"phoneModel");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e290 to 0021e293 has its CatchHandler @ 0021eb1c */
          ECContext::setPhoneModel(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
        }
                    /* try { // try from 0021e2b4 to 0021e2f3 has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"phoneBrand");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"phoneBrand");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e2fc to 0021e2ff has its CatchHandler @ 0021eb20 */
          ECContext::setPhoneBrand(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
        }
                    /* try { // try from 0021e320 to 0021e35f has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"package");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"package");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e368 to 0021e36b has its CatchHandler @ 0021eb24 */
          ECContext::setPhoneAppPackage(pEVar8,(string *)&local_588);
          if (local_588 != auStack_578) {
            operator_delete(local_588);
          }
        }
                    /* try { // try from 0021e38c to 0021e523 has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"versionCode");
        cVar13 = Json::Value::isInt(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"versionCode");
          uVar25 = Json::Value::asInt(pVVar34);
          ECContext::setPhoneAppVersionCode(pEVar8,uVar25);
        }
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"mirrorRequestReconnect");
        cVar13 = Json::Value::isBool(pVVar34);
        if (cVar13 != '\0') {
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"mirrorRequestReconnect");
          bVar22 = (bool)Json::Value::asBool(pVVar34);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setMirrorRequestReconnect(Singleton<CarbitECSDK::ECContext>::sInstance,bVar22);
        }
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"disableAoaHID");
        cVar13 = Json::Value::isBool(pVVar34);
        if (cVar13 != '\0') {
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"disableAoaHID");
          bVar22 = (bool)Json::Value::asBool(pVVar34);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,bVar22);
        }
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"disableIphoneQt");
        cVar13 = Json::Value::isBool(pVVar34);
        if (cVar13 != '\0') {
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"disableIphoneQt");
          cVar13 = Json::Value::asBool(pVVar34);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setDisableIphoneQt
                    (Singleton<CarbitECSDK::ECContext>::sInstance,bVar14 != false || cVar13 != '\0')
          ;
        }
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"bluetoothName");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 == '\0') {
                    /* try { // try from 0021e8dc to 0021e907 has its CatchHandler @ 0021eadc */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          local_588 = auStack_578;
          FUN_0020d490((string *)&local_588,"");
                    /* try { // try from 0021e910 to 0021e913 has its CatchHandler @ 0021eb3c */
          ECContext::setPhoneBluetoothName(pEVar8,(string *)&local_588);
        }
        else {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"bluetoothName");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e52c to 0021e52f has its CatchHandler @ 0021eb28 */
          ECContext::setPhoneBluetoothName(pEVar8,(string *)&local_588);
        }
        if (local_588 != auStack_578) {
          operator_delete(local_588);
        }
                    /* try { // try from 0021e550 to 0021e58f has its CatchHandler @ 0021eadc */
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"bluetoothAddress");
        cVar13 = Json::Value::isString(pVVar34);
        if (cVar13 == '\0') {
                    /* try { // try from 0021e8a0 to 0021e8cb has its CatchHandler @ 0021eadc */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          local_588 = auStack_578;
          FUN_0020d490((string *)&local_588,"");
                    /* try { // try from 0021e8d4 to 0021e8d7 has its CatchHandler @ 0021eb2c */
          ECContext::setPhoneBluetoothAddress(pEVar8,(string *)&local_588);
        }
        else {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          Json::Value::operator[](aVStack_678,"bluetoothAddress");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0021e598 to 0021e59b has its CatchHandler @ 0021eab0 */
          ECContext::setPhoneBluetoothAddress(pEVar8,(string *)&local_588);
        }
        if (local_588 != auStack_578) {
          operator_delete(local_588);
        }
                    /* try { // try from 0021e5b8 to 0021e6eb has its CatchHandler @ 0021eadc */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setSupportH264IFrame(Singleton<CarbitECSDK::ECContext>::sInstance,false);
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportH264IFrame");
        cVar13 = Json::Value::isBool(pVVar34);
        if (cVar13 != '\0') {
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportH264IFrame");
          bVar14 = (bool)Json::Value::asBool(pVVar34);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setSupportH264IFrame(Singleton<CarbitECSDK::ECContext>::sInstance,bVar14);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setSpeechEngineType(Singleton<CarbitECSDK::ECContext>::sInstance,-1);
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"speechEngineType");
        cVar13 = Json::Value::isInt(pVVar34);
        if (cVar13 != '\0') {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"speechEngineType");
          iVar23 = Json::Value::asInt(pVVar34);
          ECContext::setSpeechEngineType(pEVar8,iVar23);
        }
        pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportFunctionEx");
        cVar13 = Json::Value::isUInt64(pVVar34);
        if (cVar13 == '\0') {
                    /* try { // try from 0021e98c to 0021e9e3 has its CatchHandler @ 0021eadc */
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportFunction");
          cVar13 = Json::Value::isUInt64(pVVar34);
          if (cVar13 != '\0') {
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            local_6f8 = Singleton<CarbitECSDK::ECContext>::sInstance;
            pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportFunction");
            goto LAB_0021e6d0;
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setAppSupportFunction(Singleton<CarbitECSDK::ECContext>::sInstance,0);
        }
        else {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          local_6f8 = Singleton<CarbitECSDK::ECContext>::sInstance;
          pVVar34 = (Value *)Json::Value::operator[](aVStack_678,"supportFunctionEx");
LAB_0021e6d0:
          uVar36 = Json::Value::asUInt64(pVVar34);
          ECContext::setAppSupportFunction(local_6f8,uVar36);
        }
        Json::Value::toStyledString_abi_cxx11_(aVStack_678);
                    /* try { // try from 0021e704 to 0021e707 has its CatchHandler @ 0021eae4 */
        ecLog(1,2,&DAT_003e7610,"[C2PService]sendClientInfo: rly=%s",local_588);
        if (local_588 != auStack_578) {
          operator_delete(local_588);
        }
        uVar31 = 0;
        if (*(int *)(this + 0xd4) == 8) {
                    /* try { // try from 0021e730 to 0021e81b has its CatchHandler @ 0021eadc */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          cVar13 = ECContext::isDisableIphoneQt(Singleton<CarbitECSDK::ECContext>::sInstance);
          if (cVar13 != '\0') {
            *(undefined4 *)(this + 0xd4) = 4;
            ecLog(1,1,"DEBUG","[C2PService] force to apply EC_TRANSPORT_IOS_USB_MUX");
            uVar31 = 0xfffffff8;
          }
        }
      }
      if (local_f0 != auStack_e0) {
        operator_delete(local_f0);
      }
      plVar5 = local_160;
      plVar6 = local_140;
      plVar48 = local_160;
      plVar11 = local_140;
      plVar12 = local_160;
      if (local_138 != auStack_128) {
        operator_delete(local_138);
        plVar5 = local_160;
        plVar6 = local_140;
        plVar48 = local_160;
        plVar11 = local_140;
        plVar12 = local_160;
      }
      while( true ) {
        local_160 = plVar12;
        local_140 = plVar11;
        plVar11 = local_140;
        plVar12 = local_160;
        plVar48 = plVar48 + 1;
        if (local_140 <= plVar48) break;
        lVar51 = *plVar48;
        lVar32 = lVar51 + 0x200;
        local_160 = plVar5;
        local_140 = plVar6;
        do {
          if (*(void **)(lVar51 + 0x18) != (void *)(lVar51 + 0x28)) {
            operator_delete(*(void **)(lVar51 + 0x18));
          }
          lVar51 = lVar51 + 0x40;
          plVar5 = local_160;
          plVar6 = local_140;
        } while (lVar32 != lVar51);
      }
      bVar14 = local_160 == local_140;
      pplVar7 = local_178;
      local_160 = plVar5;
      local_140 = plVar6;
      if (bVar14) {
        for (; pplVar7 != local_158; pplVar7 = pplVar7 + 8) {
          if ((long **)pplVar7[3] != pplVar7 + 5) {
            operator_delete(pplVar7[3]);
          }
        }
      }
      else {
        for (; pplVar50 = local_150, pplVar7 != local_168; pplVar7 = pplVar7 + 8) {
          if ((long **)pplVar7[3] != pplVar7 + 5) {
            operator_delete(pplVar7[3]);
          }
        }
        for (; local_158 != pplVar50; pplVar50 = pplVar50 + 8) {
          if ((long **)pplVar50[3] != pplVar50 + 5) {
            operator_delete(pplVar50[3]);
          }
        }
      }
      if (local_188 != (void *)0x0) {
        if (local_160 < local_140 + 1) {
          do {
            plVar48 = local_160 + 1;
            operator_delete((void *)*local_160);
            local_160 = plVar48;
          } while (plVar48 < local_140 + 1);
        }
        operator_delete(local_188);
      }
      if (local_1d8 != (void *)0x0) {
        if (local_1b0 < local_190 + 8) {
          do {
            puVar49 = local_1b0 + 1;
            operator_delete((void *)*local_1b0);
            local_1b0 = puVar49;
          } while (puVar49 < local_190 + 8);
        }
        operator_delete(local_1d8);
      }
      goto LAB_0021d948;
    }
    pcVar46 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar46 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendClientInfo: recv CMD failed",pcVar46);
  }
  else {
    pcVar46 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 0021dc84 to 0021dcab has its CatchHandler @ 0021ead0 */
      pcVar46 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR",
          "[%s]sendClientInfo: send client info, {sdkVersion: %s, pxcVersion: %s, uuid: %s} failed",
          pcVar46,"1.1.5.2","1.0.2",*(undefined8 *)(this + 0x60));
  }
  uVar31 = 0xfffffffb;
LAB_0021d948:
  if (local_698 != a_Stack_688) {
    operator_delete(local_698);
  }
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)&local_628);
  if (local_6b8[0] != auStack_6a8) {
    operator_delete(local_6b8[0]);
  }
  Json::Value::~Value(aVStack_650);
  Json::Value::~Value(aVStack_678);
  if (local_6d8[0] != auStack_6c8) {
    operator_delete(local_6d8[0]);
  }
  if (local_200 != auStack_1f0) {
    operator_delete(local_200);
  }
  if (local_228 != auStack_218) {
    operator_delete(local_228);
  }
  if (local_248 != auStack_238) {
    operator_delete(local_248);
  }
  if (local_268 != auStack_258) {
    operator_delete(local_268);
  }
  if (local_288 != auStack_278) {
    operator_delete(local_288);
  }
  if (local_2a8 != auStack_298) {
    operator_delete(local_2a8);
  }
  if (local_2c8 != auStack_2b8) {
    operator_delete(local_2c8);
  }
  if (local_2e8 != auStack_2d8) {
    operator_delete(local_2e8);
  }
  if (local_308 != auStack_2f8) {
    operator_delete(local_308);
  }
  if (local_328 != auStack_318) {
    operator_delete(local_328);
  }
  if (local_348[0] != auStack_338) {
    operator_delete(local_348[0]);
  }
  if (local_368 != auStack_358) {
    operator_delete(local_368);
  }
  if (local_388 != auStack_378) {
    operator_delete(local_388);
  }
  if (local_3a8 != (void *)0x0) {
    operator_delete(local_3a8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar31;
}

