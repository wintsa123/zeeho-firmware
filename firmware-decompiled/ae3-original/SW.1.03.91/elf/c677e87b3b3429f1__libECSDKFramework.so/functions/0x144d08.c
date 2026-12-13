// 功能：ECCallback：处理 ECSoundEffectsAction 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onECSoundEffectsAction
// address: 0x144d08
// body: available
// range: 0x144d08-0x1450b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onECSoundEffectsAction(char const*, char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECSoundEffectsAction
          (ECCallback *this,char *param_1,char **param_2,uint *param_3)

{
  ECMutex *this_00;
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  Value *pVVar4;
  long lVar5;
  char *pcVar6;
  code *pcVar7;
  ulong __size;
  undefined1 *local_1f8;
  ulong local_1f0;
  undefined1 local_1e8 [16];
  undefined1 *local_1d8 [2];
  undefined1 auStack_1c8 [16];
  Value aVStack_1b8 [40];
  undefined8 local_190;
  undefined1 *local_188 [2];
  undefined1 auStack_178 [16];
  undefined1 *local_168 [2];
  undefined1 auStack_158 [24];
  undefined4 local_140;
  undefined8 local_13c;
  undefined4 local_134;
  undefined1 *local_130 [2];
  undefined1 auStack_120 [16];
  Reader aRStack_110 [272];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECSoundEffectsAction begin");
  local_1e8[0] = 0;
  local_1f8 = local_1e8;
  local_1f0 = 0;
                    /* try { // try from 00144d68 to 00144d6b has its CatchHandler @ 00145184 */
  Json::Value::Value(aVStack_1b8,0);
                    /* try { // try from 00144d78 to 00144d7b has its CatchHandler @ 00145168 */
  Json::Reader::Reader(aRStack_110);
  local_140 = 0xffffffff;
  local_130[0] = auStack_120;
  local_13c = 0;
  local_134 = 0;
                    /* try { // try from 00144db4 to 00144db7 has its CatchHandler @ 00145160 */
  FUN_0013fe10(local_130,"");
  local_188[0] = auStack_178;
  local_190 = 0;
                    /* try { // try from 00144dd8 to 00144ddb has its CatchHandler @ 0014517c */
  FUN_0013fe10(local_188,"");
  pcVar6 = (char *)0xffffffffffffffff;
  local_168[0] = auStack_158;
  if (param_1 != (char *)0x0) {
    sVar3 = strlen(param_1);
    pcVar6 = param_1 + sVar3;
  }
                    /* try { // try from 00144e04 to 00144e07 has its CatchHandler @ 00145174 */
  FUN_0013fe10((string *)local_168,param_1,pcVar6);
                    /* try { // try from 00144e18 to 00144e1b has its CatchHandler @ 00145130 */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_168,aVStack_1b8,true);
  if (local_168[0] != auStack_158) {
    operator_delete(local_168[0]);
  }
  if (cVar1 != '\0') {
                    /* try { // try from 00144e48 to 00144eaf has its CatchHandler @ 00145174 */
    pVVar4 = (Value *)Json::Value::operator[](aVStack_1b8,"action");
    local_140 = Json::Value::asInt(pVVar4);
    pVVar4 = (Value *)Json::Value::operator[](aVStack_1b8,"typeIndex");
    uVar2 = Json::Value::asUInt(pVVar4);
    local_13c = CONCAT44(local_13c._4_4_,uVar2);
    pVVar4 = (Value *)Json::Value::operator[](aVStack_1b8,"contentIndex");
    uVar2 = Json::Value::asUInt(pVVar4);
    local_13c = CONCAT44(uVar2,(undefined4)local_13c);
    pVVar4 = (Value *)Json::Value::operator[](aVStack_1b8,"soundEffects");
    cVar1 = Json::Value::isString(pVVar4);
    if (cVar1 != '\0') {
                    /* try { // try from 00145074 to 00145083 has its CatchHandler @ 00145174 */
      Json::Value::operator[](aVStack_1b8,"soundEffects");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_130,(string *)local_1d8);
      if (local_1d8[0] != auStack_1c8) {
        operator_delete(local_1d8[0]);
      }
    }
  }
  lVar5 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar5 + 400);
  ECMutex::shareLock(this_00);
                    /* try { // try from 00144eb0 to 00144ebf has its CatchHandler @ 00145150 */
  lVar5 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar5 + 0x188) == 0) {
                    /* try { // try from 0014505c to 0014505f has its CatchHandler @ 00145150 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECSoundEffectsAction");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar5 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar7 = *(code **)(**(long **)(lVar5 + 0x188) + 0x68);
    if (pcVar7 != IECToolKitListener::onECSoundEffectsAction) {
                    /* try { // try from 001450b0 to 001450b3 has its CatchHandler @ 00145150 */
      (*pcVar7)(*(long **)(lVar5 + 0x188),&local_140,&local_190);
    }
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 00144ee8 to 00144f13 has its CatchHandler @ 00145174 */
  Json::Value::clear(aVStack_1b8);
  pVVar4 = (Value *)Json::Value::operator[](aVStack_1b8,"state");
  Json::Value::Value((Value *)local_168,-((byte)local_190 ^ 1));
                    /* try { // try from 00144f1c to 00144f1f has its CatchHandler @ 001450b8 */
  Json::Value::operator=(pVVar4,(Value *)local_168);
  Json::Value::~Value((Value *)local_168);
                    /* try { // try from 00144f34 to 00144f47 has its CatchHandler @ 00145174 */
  pVVar4 = (Value *)Json::Value::operator[](aVStack_1b8,"msg");
  Json::Value::Value((Value *)local_168,(string *)local_188);
                    /* try { // try from 00144f50 to 00144f53 has its CatchHandler @ 00145194 */
  Json::Value::operator=(pVVar4,(Value *)local_168);
  Json::Value::~Value((Value *)local_168);
                    /* try { // try from 00144f64 to 00144fc3 has its CatchHandler @ 00145174 */
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_1f8,(string *)local_168);
  if (local_168[0] != auStack_158) {
    operator_delete(local_168[0]);
  }
  *param_3 = (uint)local_1f0;
  __size = local_1f0 & 0xffffffff;
  pcVar6 = malloc(__size);
  *param_2 = pcVar6;
  memcpy(pcVar6,local_1f8,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECSoundEffectsAction end");
  if (local_188[0] != auStack_178) {
    operator_delete(local_188[0]);
  }
  if (local_130[0] != auStack_120) {
    operator_delete(local_130[0]);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_1b8);
  if (local_1f8 != local_1e8) {
    operator_delete(local_1f8);
  }
  return;
}

