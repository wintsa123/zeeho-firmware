// 功能：ECCallback：处理 ECQueryWallPaperInfo 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onECQueryWallPaperInfo
// address: 0x141710
// body: available
// range: 0x141710-0x141b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onECQueryWallPaperInfo(char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECQueryWallPaperInfo(ECCallback *this,char **param_1,uint *param_2)

{
  ECMutex *this_00;
  long lVar1;
  Value *pVVar2;
  char *__dest;
  code *pcVar3;
  ulong __size;
  uint *puVar4;
  uint *puVar5;
  undefined1 *local_100;
  ulong local_f8;
  undefined1 local_f0 [16];
  Value aVStack_e0 [40];
  Value aVStack_b8 [40];
  Value aVStack_90 [40];
  undefined1 *local_68 [2];
  undefined1 auStack_58 [24];
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  uint local_20;
  uint local_1c;
  uint *local_18;
  uint *puStack_10;
  undefined8 local_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQueryWallPaperInfo begin");
  local_40 = local_30;
  local_30[0] = 0;
  uStack_38 = 0;
  local_18 = (uint *)0x0;
  puStack_10 = (uint *)0x0;
  local_8 = 0;
                    /* try { // try from 00141778 to 0014177b has its CatchHandler @ 00141c18 */
  Json::Value::Value(aVStack_e0,0);
                    /* try { // try from 0014178c to 0014178f has its CatchHandler @ 00141c10 */
  Json::Value::Value(aVStack_b8,0);
  local_100 = local_f0;
  local_f8 = 0;
  local_f0[0] = 0;
                    /* try { // try from 001417a8 to 001417b7 has its CatchHandler @ 00141c50 */
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar1 + 400);
  ECMutex::shareLock(this_00);
                    /* try { // try from 001417b8 to 001417c7 has its CatchHandler @ 00141c3c */
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar1 + 0x188) == 0) {
                    /* try { // try from 00141b44 to 00141b47 has its CatchHandler @ 00141c3c */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQueryWallPaperInfo");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(long **)(lVar1 + 0x188) + 0x70);
    if (pcVar3 != IECToolKitListener::onECQueryWallPaperInfo) {
                    /* try { // try from 00141b58 to 00141b5b has its CatchHandler @ 00141c3c */
      (*pcVar3)(*(long **)(lVar1 + 0x188),(string *)&local_40);
    }
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 001417f8 to 0014180f has its CatchHandler @ 00141c50 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_e0,"instImage");
  Json::Value::Value((Value *)local_68,(string *)&local_40);
                    /* try { // try from 00141818 to 0014181b has its CatchHandler @ 00141bfc */
  Json::Value::operator=(pVVar2,(Value *)local_68);
  Json::Value::~Value((Value *)local_68);
                    /* try { // try from 00141830 to 00141843 has its CatchHandler @ 00141c50 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_e0,"selectIndex");
  Json::Value::Value((Value *)local_68,local_1c);
                    /* try { // try from 0014184c to 0014184f has its CatchHandler @ 00141c5c */
  Json::Value::operator=(pVVar2,(Value *)local_68);
  Json::Value::~Value((Value *)local_68);
                    /* try { // try from 00141864 to 00141877 has its CatchHandler @ 00141c50 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_e0,"maxSize");
  Json::Value::Value((Value *)local_68,local_20);
                    /* try { // try from 00141880 to 00141883 has its CatchHandler @ 00141c58 */
  Json::Value::operator=(pVVar2,(Value *)local_68);
  Json::Value::~Value((Value *)local_68);
  puVar4 = puStack_10;
  if (puStack_10 != local_18) {
    puVar5 = local_18;
    do {
                    /* try { // try from 001418b8 to 001418bb has its CatchHandler @ 00141c50 */
      Json::Value::Value(aVStack_90,0);
                    /* try { // try from 001418c4 to 001418d7 has its CatchHandler @ 00141b60 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"index");
      Json::Value::Value((Value *)local_68,*puVar5);
                    /* try { // try from 001418e0 to 001418e3 has its CatchHandler @ 00141c68 */
      Json::Value::operator=(pVVar2,(Value *)local_68);
      Json::Value::~Value((Value *)local_68);
                    /* try { // try from 001418f4 to 00141907 has its CatchHandler @ 00141b60 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"name");
      Json::Value::Value((Value *)local_68,(string *)(puVar5 + 2));
                    /* try { // try from 00141910 to 00141913 has its CatchHandler @ 00141c64 */
      Json::Value::operator=(pVVar2,(Value *)local_68);
      Json::Value::~Value((Value *)local_68);
                    /* try { // try from 00141924 to 00141937 has its CatchHandler @ 00141b60 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"exist");
      Json::Value::Value((Value *)local_68,SUB41(puVar5[10],0));
                    /* try { // try from 00141940 to 00141943 has its CatchHandler @ 00141c60 */
      Json::Value::operator=(pVVar2,(Value *)local_68);
      Json::Value::~Value((Value *)local_68);
                    /* try { // try from 00141958 to 0014196b has its CatchHandler @ 00141b60 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"isModifiable");
      Json::Value::Value((Value *)local_68,*(bool *)((long)puVar5 + 0x29));
                    /* try { // try from 00141974 to 00141977 has its CatchHandler @ 00141c38 */
      Json::Value::operator=(pVVar2,(Value *)local_68);
      Json::Value::~Value((Value *)local_68);
      if ((char)puVar5[10] != '\0') {
                    /* try { // try from 00141994 to 001419a7 has its CatchHandler @ 00141b60 */
        pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"preview");
        Json::Value::Value((Value *)local_68,(string *)(puVar5 + 0xc));
                    /* try { // try from 001419b0 to 001419b3 has its CatchHandler @ 00141c24 */
        Json::Value::operator=(pVVar2,(Value *)local_68);
        Json::Value::~Value((Value *)local_68);
      }
                    /* try { // try from 001419c4 to 001419c7 has its CatchHandler @ 00141b60 */
      Json::Value::append(aVStack_b8,aVStack_90);
      puVar5 = puVar5 + 0x14;
      Json::Value::~Value(aVStack_90);
    } while (puVar4 != puVar5);
  }
                    /* try { // try from 001419e8 to 00141a67 has its CatchHandler @ 00141c50 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_e0,"list");
  Json::Value::operator=(pVVar2,aVStack_b8);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_100,(string *)local_68);
  if (local_68[0] != auStack_58) {
    operator_delete(local_68[0]);
  }
  *param_2 = (uint)local_f8;
  __size = local_f8 & 0xffffffff;
  __dest = malloc(__size);
  *param_1 = __dest;
  memcpy(__dest,local_100,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQueryWallPaperInfo end");
  if (local_100 != local_f0) {
    operator_delete(local_100);
  }
  Json::Value::~Value(aVStack_b8);
  Json::Value::~Value(aVStack_e0);
  puVar5 = puStack_10;
  puVar4 = local_18;
  if (local_18 != puStack_10) {
    do {
      if (*(uint **)(puVar4 + 0xc) != puVar4 + 0x10) {
        operator_delete(*(uint **)(puVar4 + 0xc));
      }
      if (*(uint **)(puVar4 + 2) != puVar4 + 6) {
        operator_delete(*(uint **)(puVar4 + 2));
      }
      puVar4 = puVar4 + 0x14;
    } while (puVar5 != puVar4);
    puVar5 = local_18;
  }
  if (puVar5 != (uint *)0x0) {
    operator_delete(puVar5);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return;
}

