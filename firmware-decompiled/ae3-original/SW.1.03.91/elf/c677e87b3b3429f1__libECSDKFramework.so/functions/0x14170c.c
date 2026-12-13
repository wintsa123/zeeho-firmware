// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_0014170c
// address: 0x14170c
// body: available
// range: 0x14170c-0x14170f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014170c(undefined8 param_1,undefined8 *param_2,undefined4 *param_3)

{
  ECMutex *this;
  long lVar1;
  Value *pVVar2;
  void *__dest;
  code *pcVar3;
  ulong __size;
  uint *puVar4;
  uint *puVar5;
  undefined1 *puStack_100;
  ulong uStack_f8;
  undefined1 auStack_f0 [16];
  Value aVStack_e0 [40];
  Value aVStack_b8 [40];
  Value aVStack_90 [40];
  undefined1 *apuStack_68 [2];
  undefined1 auStack_58 [24];
  undefined1 *puStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  uint uStack_20;
  uint uStack_1c;
  uint *puStack_18;
  uint *puStack_10;
  undefined8 uStack_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQueryWallPaperInfo begin");
  puStack_40 = auStack_30;
  auStack_30[0] = 0;
  uStack_38 = 0;
  puStack_18 = (uint *)0x0;
  puStack_10 = (uint *)0x0;
  uStack_8 = 0;
  Json::Value::Value(aVStack_e0,0);
  Json::Value::Value(aVStack_b8,0);
  puStack_100 = auStack_f0;
  uStack_f8 = 0;
  auStack_f0[0] = 0;
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this = (ECMutex *)(lVar1 + 400);
  ECMutex::shareLock(this);
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar1 + 0x188) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQueryWallPaperInfo");
    ECMutex::shareUnlock(this);
  }
  else {
    lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(long **)(lVar1 + 0x188) + 0x70);
    if (pcVar3 != ECSDKFrameWork::IECToolKitListener::onECQueryWallPaperInfo) {
      (*pcVar3)(*(long **)(lVar1 + 0x188),(string *)&puStack_40);
    }
    ECMutex::shareUnlock(this);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_e0,"instImage");
  Json::Value::Value((Value *)apuStack_68,(string *)&puStack_40);
  Json::Value::operator=(pVVar2,(Value *)apuStack_68);
  Json::Value::~Value((Value *)apuStack_68);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_e0,"selectIndex");
  Json::Value::Value((Value *)apuStack_68,uStack_1c);
  Json::Value::operator=(pVVar2,(Value *)apuStack_68);
  Json::Value::~Value((Value *)apuStack_68);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_e0,"maxSize");
  Json::Value::Value((Value *)apuStack_68,uStack_20);
  Json::Value::operator=(pVVar2,(Value *)apuStack_68);
  Json::Value::~Value((Value *)apuStack_68);
  puVar4 = puStack_10;
  if (puStack_10 != puStack_18) {
    puVar5 = puStack_18;
    do {
      Json::Value::Value(aVStack_90,0);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"index");
      Json::Value::Value((Value *)apuStack_68,*puVar5);
      Json::Value::operator=(pVVar2,(Value *)apuStack_68);
      Json::Value::~Value((Value *)apuStack_68);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"name");
      Json::Value::Value((Value *)apuStack_68,(string *)(puVar5 + 2));
      Json::Value::operator=(pVVar2,(Value *)apuStack_68);
      Json::Value::~Value((Value *)apuStack_68);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"exist");
      Json::Value::Value((Value *)apuStack_68,SUB41(puVar5[10],0));
      Json::Value::operator=(pVVar2,(Value *)apuStack_68);
      Json::Value::~Value((Value *)apuStack_68);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"isModifiable");
      Json::Value::Value((Value *)apuStack_68,*(bool *)((long)puVar5 + 0x29));
      Json::Value::operator=(pVVar2,(Value *)apuStack_68);
      Json::Value::~Value((Value *)apuStack_68);
      if ((char)puVar5[10] != '\0') {
        pVVar2 = (Value *)Json::Value::operator[](aVStack_90,"preview");
        Json::Value::Value((Value *)apuStack_68,(string *)(puVar5 + 0xc));
        Json::Value::operator=(pVVar2,(Value *)apuStack_68);
        Json::Value::~Value((Value *)apuStack_68);
      }
      Json::Value::append(aVStack_b8,aVStack_90);
      puVar5 = puVar5 + 0x14;
      Json::Value::~Value(aVStack_90);
    } while (puVar4 != puVar5);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_e0,"list");
  Json::Value::operator=(pVVar2,aVStack_b8);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&puStack_100,(string *)apuStack_68);
  if (apuStack_68[0] != auStack_58) {
    operator_delete(apuStack_68[0]);
  }
  *param_3 = (int)uStack_f8;
  __size = uStack_f8 & 0xffffffff;
  __dest = malloc(__size);
  *param_2 = __dest;
  memcpy(__dest,puStack_100,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQueryWallPaperInfo end");
  if (puStack_100 != auStack_f0) {
    operator_delete(puStack_100);
  }
  Json::Value::~Value(aVStack_b8);
  Json::Value::~Value(aVStack_e0);
  puVar5 = puStack_10;
  puVar4 = puStack_18;
  if (puStack_18 != puStack_10) {
    do {
      if (*(uint **)(puVar4 + 0xc) != puVar4 + 0x10) {
        operator_delete(*(uint **)(puVar4 + 0xc));
      }
      if (*(uint **)(puVar4 + 2) != puVar4 + 6) {
        operator_delete(*(uint **)(puVar4 + 2));
      }
      puVar4 = puVar4 + 0x14;
    } while (puVar5 != puVar4);
    puVar5 = puStack_18;
  }
  if (puVar5 != (uint *)0x0) {
    operator_delete(puVar5);
  }
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  return;
}

