// 功能：ECCallback：处理 ECQuerySmallScreenWindowInfo 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onECQuerySmallScreenWindowInfo
// address: 0x142118
// body: available
// range: 0x142118-0x1424cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onECQuerySmallScreenWindowInfo(char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECQuerySmallScreenWindowInfo
          (ECCallback *this,char **param_1,uint *param_2)

{
  ECMutex *this_00;
  long lVar1;
  Value *pVVar2;
  char *__dest;
  code *pcVar3;
  ulong __size;
  uint *puVar4;
  uint *puVar5;
  undefined8 local_e0;
  uint *local_d8;
  uint *local_d0;
  undefined8 uStack_c8;
  undefined1 *local_c0;
  ulong local_b8;
  undefined1 local_b0 [16];
  Value aVStack_a0 [40];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *local_28 [2];
  undefined1 auStack_18 [24];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySmallScreenWindowInfo begin");
  local_e0 = 0;
  local_d8 = (uint *)0x0;
  local_d0 = (uint *)0x0;
  uStack_c8 = 0;
                    /* try { // try from 00142168 to 0014216b has its CatchHandler @ 001425a4 */
  Json::Value::Value(aVStack_a0,0);
                    /* try { // try from 0014217c to 0014217f has its CatchHandler @ 0014259c */
  Json::Value::Value(aVStack_78,0);
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = 0;
                    /* try { // try from 00142198 to 001421a7 has its CatchHandler @ 00142594 */
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar1 + 400);
  ECMutex::shareLock(this_00);
                    /* try { // try from 001421a8 to 001421b7 has its CatchHandler @ 00142580 */
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar1 + 0x188) == 0) {
                    /* try { // try from 001424b4 to 001424b7 has its CatchHandler @ 00142580 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQuerySmallScreenWindowInfo");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(long **)(lVar1 + 0x188) + 0x90);
    if (pcVar3 != IECToolKitListener::onECQuerySmallScreenWindowInfo) {
                    /* try { // try from 001424c8 to 001424cb has its CatchHandler @ 00142580 */
      (*pcVar3)(*(long **)(lVar1 + 0x188),&local_e0);
    }
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 001421e8 to 001421ff has its CatchHandler @ 00142594 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"selectIndex");
  Json::Value::Value((Value *)local_28,(uint)local_e0);
                    /* try { // try from 00142208 to 0014220b has its CatchHandler @ 00142560 */
  Json::Value::operator=(pVVar2,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
  puVar4 = local_d0;
  if (local_d0 != local_d8) {
    puVar5 = local_d8;
    do {
                    /* try { // try from 00142240 to 00142243 has its CatchHandler @ 00142594 */
      Json::Value::Value(aVStack_50,0);
                    /* try { // try from 0014224c to 0014225f has its CatchHandler @ 00142578 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"index");
      Json::Value::Value((Value *)local_28,*puVar5);
                    /* try { // try from 00142268 to 0014226b has its CatchHandler @ 00142574 */
      Json::Value::operator=(pVVar2,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0014227c to 0014228f has its CatchHandler @ 00142578 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"name");
      Json::Value::Value((Value *)local_28,(string *)(puVar5 + 2));
                    /* try { // try from 00142298 to 0014229b has its CatchHandler @ 001424d0 */
      Json::Value::operator=(pVVar2,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
                    /* try { // try from 001422ac to 001422bf has its CatchHandler @ 00142578 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"exist");
      Json::Value::Value((Value *)local_28,SUB41(puVar5[10],0));
                    /* try { // try from 001422c8 to 001422cb has its CatchHandler @ 001425b8 */
      Json::Value::operator=(pVVar2,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
                    /* try { // try from 001422e0 to 001422f3 has its CatchHandler @ 00142578 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"isModifiable");
      Json::Value::Value((Value *)local_28,*(bool *)((long)puVar5 + 0x29));
                    /* try { // try from 001422fc to 001422ff has its CatchHandler @ 001425b4 */
      Json::Value::operator=(pVVar2,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
      if ((char)puVar5[10] != '\0') {
                    /* try { // try from 0014231c to 0014232f has its CatchHandler @ 00142578 */
        pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"themeImage");
        Json::Value::Value((Value *)local_28,(string *)(puVar5 + 0xc));
                    /* try { // try from 00142338 to 0014233b has its CatchHandler @ 001425b0 */
        Json::Value::operator=(pVVar2,(Value *)local_28);
        Json::Value::~Value((Value *)local_28);
      }
                    /* try { // try from 0014234c to 0014234f has its CatchHandler @ 00142578 */
      Json::Value::append(aVStack_78,aVStack_50);
      puVar5 = puVar5 + 0x14;
      Json::Value::~Value(aVStack_50);
    } while (puVar4 != puVar5);
  }
                    /* try { // try from 00142370 to 001423ef has its CatchHandler @ 00142594 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"list");
  Json::Value::operator=(pVVar2,aVStack_78);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_c0,(string *)local_28);
  if (local_28[0] != auStack_18) {
    operator_delete(local_28[0]);
  }
  *param_2 = (uint)local_b8;
  __size = local_b8 & 0xffffffff;
  __dest = malloc(__size);
  *param_1 = __dest;
  memcpy(__dest,local_c0,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySmallScreenWindowInfo end");
  if (local_c0 != local_b0) {
    operator_delete(local_c0);
  }
  Json::Value::~Value(aVStack_78);
  Json::Value::~Value(aVStack_a0);
  puVar5 = local_d0;
  puVar4 = local_d8;
  if (local_d8 != local_d0) {
    do {
      if (*(uint **)(puVar4 + 0xc) != puVar4 + 0x10) {
        operator_delete(*(uint **)(puVar4 + 0xc));
      }
      if (*(uint **)(puVar4 + 2) != puVar4 + 6) {
        operator_delete(*(uint **)(puVar4 + 2));
      }
      puVar4 = puVar4 + 0x14;
    } while (puVar5 != puVar4);
    puVar5 = local_d8;
  }
  if (puVar5 != (uint *)0x0) {
    operator_delete(puVar5);
  }
  return;
}

