// 功能：ECCallback：处理 ECAiPetAction 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onECAiPetAction
// address: 0x146068
// body: available
// range: 0x146068-0x146497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onECAiPetAction(char const*, char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECAiPetAction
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
  undefined1 *local_230;
  ulong local_228;
  undefined1 local_220 [16];
  undefined1 *local_210 [2];
  undefined1 auStack_200 [16];
  undefined1 *local_1f0 [2];
  undefined1 auStack_1e0 [16];
  Value aVStack_1d0 [40];
  undefined8 local_1a8;
  undefined1 *local_1a0 [2];
  undefined1 auStack_190 [16];
  undefined1 *local_180 [2];
  undefined1 auStack_170 [24];
  undefined4 local_158;
  undefined4 local_154;
  void *pvStack_150;
  undefined4 uStack_148;
  undefined8 local_144;
  undefined8 uStack_13c;
  undefined4 local_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined4 local_114;
  Reader aRStack_110 [272];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECAiPetAction begin");
  local_220[0] = 0;
  local_230 = local_220;
  local_228 = 0;
                    /* try { // try from 001460c8 to 001460cb has its CatchHandler @ 0014659c */
  Json::Value::Value(aVStack_1d0,0);
                    /* try { // try from 001460d8 to 001460db has its CatchHandler @ 00146554 */
  Json::Reader::Reader(aRStack_110);
  local_154 = 0;
  uStack_148 = 0;
  pvStack_150 = (void *)((long)&local_144 + 4);
  local_158 = 0xffffffff;
  local_144 = 0;
  uStack_13c = 0;
  local_134 = 0;
  uStack_130._0_4_ = 0;
  uStack_130._4_4_ = 0;
  uStack_128 = 0;
  local_124 = 0;
  uStack_11c = 0;
  local_114 = 0;
                    /* try { // try from 0014612c to 0014612f has its CatchHandler @ 0014654c */
  FUN_0013fe10(&pvStack_150,"");
  uStack_130 = (void *)((long)&local_124 + 4);
                    /* try { // try from 00146144 to 00146147 has its CatchHandler @ 0014652c */
  FUN_0013fe10(&uStack_130,"");
  local_1a0[0] = auStack_190;
  local_1a8 = 0;
                    /* try { // try from 00146168 to 0014616b has its CatchHandler @ 00146524 */
  FUN_0013fe10(local_1a0,"");
  pcVar5 = (char *)0xffffffffffffffff;
  local_180[0] = auStack_170;
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pcVar5 = param_1 + sVar2;
  }
                    /* try { // try from 00146194 to 00146197 has its CatchHandler @ 00146570 */
  FUN_0013fe10((string *)local_180,param_1,pcVar5);
                    /* try { // try from 001461a8 to 001461ab has its CatchHandler @ 00146578 */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_180,aVStack_1d0,true);
  if (local_180[0] != auStack_170) {
    operator_delete(local_180[0]);
  }
  if (cVar1 != '\0') {
                    /* try { // try from 001461d8 to 0014627b has its CatchHandler @ 00146570 */
    pVVar3 = (Value *)Json::Value::operator[](aVStack_1d0,"action");
    local_158 = Json::Value::asInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_1d0,"index");
    local_154 = Json::Value::asUInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_1d0,"pet");
    cVar1 = Json::Value::isString(pVVar3);
    if (cVar1 != '\0') {
      Json::Value::operator[](aVStack_1d0,"pet");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)&pvStack_150,(string *)local_210);
      if (local_210[0] != auStack_200) {
        operator_delete(local_210[0]);
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_1d0,"petImage");
    cVar1 = Json::Value::isString(pVVar3);
    if (cVar1 != '\0') {
                    /* try { // try from 00146454 to 00146463 has its CatchHandler @ 00146570 */
      Json::Value::operator[](aVStack_1d0,"petImage");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)&uStack_130,(string *)local_1f0);
      if (local_1f0[0] != auStack_1e0) {
        operator_delete(local_1f0[0]);
      }
    }
  }
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar4 + 400);
  ECMutex::shareLock(this_00);
                    /* try { // try from 0014627c to 0014628b has its CatchHandler @ 00146560 */
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar4 + 0x188) == 0) {
                    /* try { // try from 0014643c to 0014643f has its CatchHandler @ 00146560 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECAiPetAction");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar6 = *(code **)(**(long **)(lVar4 + 0x188) + 0xa8);
    if (pcVar6 != IECToolKitListener::onECAiPetAction) {
                    /* try { // try from 00146490 to 00146493 has its CatchHandler @ 00146560 */
      (*pcVar6)(*(long **)(lVar4 + 0x188),&local_158,&local_1a8);
    }
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 001462b4 to 001462df has its CatchHandler @ 00146570 */
  Json::Value::clear(aVStack_1d0);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_1d0,"state");
  Json::Value::Value((Value *)local_180,-((byte)local_1a8 ^ 1));
                    /* try { // try from 001462e8 to 001462eb has its CatchHandler @ 00146598 */
  Json::Value::operator=(pVVar3,(Value *)local_180);
  Json::Value::~Value((Value *)local_180);
                    /* try { // try from 00146300 to 00146313 has its CatchHandler @ 00146570 */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
  Json::Value::Value((Value *)local_180,(string *)local_1a0);
                    /* try { // try from 0014631c to 0014631f has its CatchHandler @ 00146498 */
  Json::Value::operator=(pVVar3,(Value *)local_180);
  Json::Value::~Value((Value *)local_180);
                    /* try { // try from 00146330 to 0014638f has its CatchHandler @ 00146570 */
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_230,(string *)local_180);
  if (local_180[0] != auStack_170) {
    operator_delete(local_180[0]);
  }
  *param_3 = (uint)local_228;
  __size = local_228 & 0xffffffff;
  pcVar5 = malloc(__size);
  *param_2 = pcVar5;
  memcpy(pcVar5,local_230,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECAiPetAction end");
  if (local_1a0[0] != auStack_190) {
    operator_delete(local_1a0[0]);
  }
  if (uStack_130 != (void *)((long)&local_124 + 4)) {
    operator_delete(uStack_130);
  }
  if (pvStack_150 != (void *)((long)&local_144 + 4)) {
    operator_delete(pvStack_150);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_1d0);
  if (local_230 != local_220) {
    operator_delete(local_230);
  }
  return;
}

