// 功能：ECCallback：处理 ECSmallScreenWindowAction 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onECSmallScreenWindowAction
// address: 0x145bf8
// body: available
// range: 0x145bf8-0x145f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onECSmallScreenWindowAction(char const*, char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECSmallScreenWindowAction
          (ECCallback *this,char *param_1,char **param_2,uint *param_3)

{
  ECMutex *this_00;
  char cVar1;
  size_t sVar2;
  Value *pVVar3;
  long lVar4;
  char *pcVar5;
  code *pcVar6;
  ulong __size;
  undefined1 *local_1f0;
  ulong local_1e8;
  undefined1 local_1e0 [16];
  undefined1 *local_1d0 [2];
  undefined1 auStack_1c0 [16];
  Value aVStack_1b0 [40];
  undefined4 local_188;
  undefined4 local_184;
  undefined1 *local_180 [2];
  undefined1 auStack_170 [16];
  undefined8 local_160;
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  undefined1 *local_138 [2];
  undefined1 auStack_128 [24];
  Reader aRStack_110 [272];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECSmallScreenWindowAction begin");
  local_1e0[0] = 0;
  local_1f0 = local_1e0;
  local_1e8 = 0;
                    /* try { // try from 00145c58 to 00145c5b has its CatchHandler @ 00146050 */
  Json::Value::Value(aVStack_1b0,0);
                    /* try { // try from 00145c68 to 00145c6b has its CatchHandler @ 00146034 */
  Json::Reader::Reader(aRStack_110);
  local_180[0] = auStack_170;
  local_188 = 0xffffffff;
  local_184 = 0;
                    /* try { // try from 00145c98 to 00145c9b has its CatchHandler @ 0014602c */
  FUN_0013fe10(local_180,"");
  local_158[0] = auStack_148;
  local_160 = 0;
                    /* try { // try from 00145cbc to 00145cbf has its CatchHandler @ 00146048 */
  FUN_0013fe10(local_158,"");
  pcVar5 = (char *)0xffffffffffffffff;
  local_138[0] = auStack_128;
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pcVar5 = param_1 + sVar2;
  }
                    /* try { // try from 00145ce8 to 00145ceb has its CatchHandler @ 00146040 */
  FUN_0013fe10((string *)local_138,param_1,pcVar5);
                    /* try { // try from 00145cfc to 00145cff has its CatchHandler @ 00145ffc */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_138,aVStack_1b0,true);
  if (local_138[0] != auStack_128) {
    operator_delete(local_138[0]);
  }
  if (cVar1 != '\0') {
                    /* try { // try from 00145d2c to 00145d7b has its CatchHandler @ 00146040 */
    pVVar3 = (Value *)Json::Value::operator[](aVStack_1b0,"action");
    local_188 = Json::Value::asInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_1b0,"index");
    local_184 = Json::Value::asUInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_1b0,"windowImage");
    cVar1 = Json::Value::isString(pVVar3);
    if (cVar1 != '\0') {
                    /* try { // try from 00145f40 to 00145f4f has its CatchHandler @ 00146040 */
      Json::Value::operator[](aVStack_1b0,"windowImage");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_180,(string *)local_1d0);
      if (local_1d0[0] != auStack_1c0) {
        operator_delete(local_1d0[0]);
      }
    }
  }
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar4 + 400);
  ECMutex::shareLock(this_00);
                    /* try { // try from 00145d7c to 00145d8b has its CatchHandler @ 0014601c */
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar4 + 0x188) == 0) {
                    /* try { // try from 00145f28 to 00145f2b has its CatchHandler @ 0014601c */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECSmallScreenWindowAction");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar6 = *(code **)(**(long **)(lVar4 + 0x188) + 0x98);
    if (pcVar6 != IECToolKitListener::onECSmallScreenWindowAction) {
                    /* try { // try from 00145f7c to 00145f7f has its CatchHandler @ 0014601c */
      (*pcVar6)(*(long **)(lVar4 + 0x188),&local_188,&local_160);
    }
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 00145db4 to 00145ddf has its CatchHandler @ 00146040 */
  Json::Value::clear(aVStack_1b0);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_1b0,"state");
  Json::Value::Value((Value *)local_138,-((byte)local_160 ^ 1));
                    /* try { // try from 00145de8 to 00145deb has its CatchHandler @ 00145f84 */
  Json::Value::operator=(pVVar3,(Value *)local_138);
  Json::Value::~Value((Value *)local_138);
                    /* try { // try from 00145e00 to 00145e13 has its CatchHandler @ 00146040 */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_1b0,"msg");
  Json::Value::Value((Value *)local_138,(string *)local_158);
                    /* try { // try from 00145e1c to 00145e1f has its CatchHandler @ 00146060 */
  Json::Value::operator=(pVVar3,(Value *)local_138);
  Json::Value::~Value((Value *)local_138);
                    /* try { // try from 00145e30 to 00145e8f has its CatchHandler @ 00146040 */
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_1f0,(string *)local_138);
  if (local_138[0] != auStack_128) {
    operator_delete(local_138[0]);
  }
  *param_3 = (uint)local_1e8;
  __size = local_1e8 & 0xffffffff;
  pcVar5 = malloc(__size);
  *param_2 = pcVar5;
  memcpy(pcVar5,local_1f0,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECSmallScreenWindowAction end");
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  if (local_180[0] != auStack_170) {
    operator_delete(local_180[0]);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_1b0);
  if (local_1f0 != local_1e0) {
    operator_delete(local_1f0);
  }
  return;
}

