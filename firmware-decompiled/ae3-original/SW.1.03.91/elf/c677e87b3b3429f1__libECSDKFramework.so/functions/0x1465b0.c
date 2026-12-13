// 功能：ECCallback：处理 ECQuerySoundEffectsInfo 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onECQuerySoundEffectsInfo
// address: 0x1465b0
// body: available
// range: 0x1465b0-0x146afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onECQuerySoundEffectsInfo(char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECQuerySoundEffectsInfo(ECCallback *this,char **param_1,uint *param_2)

{
  ECMutex *this_00;
  uint *puVar1;
  undefined1 *puVar2;
  long lVar3;
  Value *pVVar4;
  char *__dest;
  code *pcVar5;
  ulong __size;
  void *pvVar6;
  uint *puVar7;
  uint *puVar8;
  void *pvVar9;
  uint *puVar10;
  uint *local_128;
  uint *puStack_120;
  undefined8 local_118;
  undefined1 *local_110;
  ulong local_108;
  undefined1 local_100 [16];
  Value aVStack_f0 [40];
  Value aVStack_c8 [40];
  Value aVStack_a0 [40];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *local_28 [2];
  undefined1 auStack_18 [24];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySoundEffectsInfo begin");
  local_128 = (uint *)0x0;
  puStack_120 = (uint *)0x0;
  local_118 = 0;
                    /* try { // try from 00146608 to 0014660b has its CatchHandler @ 00146c10 */
  Json::Value::Value(aVStack_f0,0);
                    /* try { // try from 00146618 to 0014661b has its CatchHandler @ 00146c08 */
  Json::Value::Value(aVStack_c8,0);
  local_110 = local_100;
  local_108 = 0;
  local_100[0] = 0;
                    /* try { // try from 00146634 to 00146643 has its CatchHandler @ 00146be4 */
  lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar3 + 400);
  ECMutex::shareLock(this_00);
                    /* try { // try from 00146644 to 00146653 has its CatchHandler @ 00146bd0 */
  lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar3 + 0x188) == 0) {
                    /* try { // try from 00146ae0 to 00146ae3 has its CatchHandler @ 00146bd0 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQuerySoundEffectsInfo");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar5 = *(code **)(**(long **)(lVar3 + 0x188) + 0x60);
    if (pcVar5 != IECToolKitListener::onECQuerySoundEffectsInfo) {
                    /* try { // try from 00146af4 to 00146af7 has its CatchHandler @ 00146bd0 */
      (*pcVar5)(*(long **)(lVar3 + 0x188),&local_128);
    }
    ECMutex::shareUnlock(this_00);
  }
  puVar8 = puStack_120;
  if (local_128 != puStack_120) {
    puVar10 = local_128;
    do {
                    /* try { // try from 001466a8 to 001466ab has its CatchHandler @ 00146be4 */
      Json::Value::Value(aVStack_a0,0);
                    /* try { // try from 001466b4 to 001466b7 has its CatchHandler @ 00146bc8 */
      Json::Value::Value(aVStack_78,0);
                    /* try { // try from 001466c4 to 001466d7 has its CatchHandler @ 00146bf0 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"index");
      Json::Value::Value((Value *)local_28,*puVar10);
                    /* try { // try from 001466e0 to 001466e3 has its CatchHandler @ 00146bec */
      Json::Value::operator=(pVVar4,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
                    /* try { // try from 001466f8 to 0014670b has its CatchHandler @ 00146bf0 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"typeTitle");
      Json::Value::Value((Value *)local_28,(string *)(puVar10 + 2));
                    /* try { // try from 00146714 to 00146717 has its CatchHandler @ 00146c04 */
      Json::Value::operator=(pVVar4,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0014672c to 0014673f has its CatchHandler @ 00146bf0 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"format");
      Json::Value::Value((Value *)local_28,(string *)(puVar10 + 10));
                    /* try { // try from 00146748 to 0014674b has its CatchHandler @ 00146c00 */
      Json::Value::operator=(pVVar4,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
                    /* try { // try from 00146760 to 00146773 has its CatchHandler @ 00146bf0 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"maxSize");
      Json::Value::Value((Value *)local_28,puVar10[0x12]);
                    /* try { // try from 0014677c to 0014677f has its CatchHandler @ 00146bfc */
      Json::Value::operator=(pVVar4,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
                    /* try { // try from 00146794 to 001467a7 has its CatchHandler @ 00146bf0 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"maxTime");
      Json::Value::Value((Value *)local_28,puVar10[0x13]);
                    /* try { // try from 001467b0 to 001467b3 has its CatchHandler @ 00146bf8 */
      Json::Value::operator=(pVVar4,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
                    /* try { // try from 001467c8 to 001467db has its CatchHandler @ 00146bf0 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"selectIndex");
      Json::Value::Value((Value *)local_28,puVar10[0x14]);
                    /* try { // try from 001467e4 to 001467e7 has its CatchHandler @ 00146afc */
      Json::Value::operator=(pVVar4,(Value *)local_28);
      Json::Value::~Value((Value *)local_28);
      puVar7 = *(uint **)(puVar10 + 0x16);
      puVar1 = *(uint **)(puVar10 + 0x18);
      if (puVar1 != puVar7) {
        do {
                    /* try { // try from 00146818 to 0014681b has its CatchHandler @ 00146bf0 */
          Json::Value::Value(aVStack_50,0);
                    /* try { // try from 00146824 to 00146837 has its CatchHandler @ 00146c40 */
          pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"index");
          Json::Value::Value((Value *)local_28,*puVar7);
                    /* try { // try from 00146840 to 00146843 has its CatchHandler @ 00146c3c */
          Json::Value::operator=(pVVar4,(Value *)local_28);
          Json::Value::~Value((Value *)local_28);
                    /* try { // try from 00146854 to 00146867 has its CatchHandler @ 00146c40 */
          pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"name");
          Json::Value::Value((Value *)local_28,(string *)(puVar7 + 2));
                    /* try { // try from 00146870 to 00146873 has its CatchHandler @ 00146c38 */
          Json::Value::operator=(pVVar4,(Value *)local_28);
          Json::Value::~Value((Value *)local_28);
                    /* try { // try from 00146884 to 00146897 has its CatchHandler @ 00146c40 */
          pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"exist");
          Json::Value::Value((Value *)local_28,SUB41(puVar7[10],0));
                    /* try { // try from 001468a0 to 001468a3 has its CatchHandler @ 00146c34 */
          Json::Value::operator=(pVVar4,(Value *)local_28);
          Json::Value::~Value((Value *)local_28);
                    /* try { // try from 001468b8 to 001468cb has its CatchHandler @ 00146c40 */
          pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"isModifiable");
          Json::Value::Value((Value *)local_28,*(bool *)((long)puVar7 + 0x29));
                    /* try { // try from 001468d4 to 001468d7 has its CatchHandler @ 00146c18 */
          Json::Value::operator=(pVVar4,(Value *)local_28);
          Json::Value::~Value((Value *)local_28);
                    /* try { // try from 001468e8 to 001468eb has its CatchHandler @ 00146c40 */
          Json::Value::append(aVStack_78,aVStack_50);
          puVar7 = puVar7 + 0xc;
          Json::Value::~Value(aVStack_50);
        } while (puVar1 != puVar7);
      }
                    /* try { // try from 0014690c to 00146923 has its CatchHandler @ 00146bf0 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"content");
      Json::Value::operator=(pVVar4,aVStack_78);
      Json::Value::append(aVStack_c8,aVStack_a0);
      Json::Value::~Value(aVStack_78);
      Json::Value::~Value(aVStack_a0);
      puVar10 = puVar10 + 0x1c;
    } while (puVar8 != puVar10);
  }
                    /* try { // try from 00146954 to 001469df has its CatchHandler @ 00146be4 */
  pVVar4 = (Value *)Json::Value::operator[](aVStack_f0,"list");
  Json::Value::operator=(pVVar4,aVStack_c8);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_110,(string *)local_28);
  if (local_28[0] != auStack_18) {
    operator_delete(local_28[0]);
  }
  *param_2 = (uint)local_108;
  __size = local_108 & 0xffffffff;
  __dest = malloc(__size);
  puVar2 = local_110;
  *param_1 = __dest;
  memcpy(__dest,local_110,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySoundEffectsInfo = %s end",puVar2);
  if (local_110 != local_100) {
    operator_delete(local_110);
  }
  Json::Value::~Value(aVStack_c8);
  Json::Value::~Value(aVStack_f0);
  puVar10 = puStack_120;
  puVar8 = local_128;
  if (local_128 != puStack_120) {
    do {
      pvVar6 = *(void **)(puVar8 + 0x16);
      pvVar9 = *(void **)(puVar8 + 0x18);
      if (pvVar6 != pvVar9) {
        do {
          if (*(void **)((long)pvVar6 + 8) != (void *)((long)pvVar6 + 0x18)) {
            operator_delete(*(void **)((long)pvVar6 + 8));
          }
          pvVar6 = (void *)((long)pvVar6 + 0x30);
        } while (pvVar9 != pvVar6);
        pvVar9 = *(void **)(puVar8 + 0x16);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      if (*(uint **)(puVar8 + 10) != puVar8 + 0xe) {
        operator_delete(*(uint **)(puVar8 + 10));
      }
      if (*(uint **)(puVar8 + 2) != puVar8 + 6) {
        operator_delete(*(uint **)(puVar8 + 2));
      }
      puVar8 = puVar8 + 0x1c;
    } while (puVar10 != puVar8);
    puVar10 = local_128;
  }
  if (puVar10 != (uint *)0x0) {
    operator_delete(puVar10);
  }
  return;
}

