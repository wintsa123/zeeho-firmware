// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_00142114
// address: 0x142114
// body: available
// range: 0x142114-0x142117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142114(undefined8 param_1,undefined8 *param_2,undefined4 *param_3)

{
  ECMutex *this;
  long lVar1;
  Value *pVVar2;
  void *__dest;
  code *pcVar3;
  ulong __size;
  uint *puVar4;
  uint *puVar5;
  undefined8 uStack_e0;
  uint *puStack_d8;
  uint *puStack_d0;
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  ulong uStack_b8;
  undefined1 auStack_b0 [16];
  Value aVStack_a0 [40];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [24];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySmallScreenWindowInfo begin");
  uStack_e0 = 0;
  puStack_d8 = (uint *)0x0;
  puStack_d0 = (uint *)0x0;
  uStack_c8 = 0;
  Json::Value::Value(aVStack_a0,0);
  Json::Value::Value(aVStack_78,0);
  puStack_c0 = auStack_b0;
  uStack_b8 = 0;
  auStack_b0[0] = 0;
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this = (ECMutex *)(lVar1 + 400);
  ECMutex::shareLock(this);
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar1 + 0x188) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQuerySmallScreenWindowInfo");
    ECMutex::shareUnlock(this);
  }
  else {
    lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(long **)(lVar1 + 0x188) + 0x90);
    if (pcVar3 != ECSDKFrameWork::IECToolKitListener::onECQuerySmallScreenWindowInfo) {
      (*pcVar3)(*(long **)(lVar1 + 0x188),&uStack_e0);
    }
    ECMutex::shareUnlock(this);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"selectIndex");
  Json::Value::Value((Value *)apuStack_28,(uint)uStack_e0);
  Json::Value::operator=(pVVar2,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  puVar4 = puStack_d0;
  if (puStack_d0 != puStack_d8) {
    puVar5 = puStack_d8;
    do {
      Json::Value::Value(aVStack_50,0);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"index");
      Json::Value::Value((Value *)apuStack_28,*puVar5);
      Json::Value::operator=(pVVar2,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"name");
      Json::Value::Value((Value *)apuStack_28,(string *)(puVar5 + 2));
      Json::Value::operator=(pVVar2,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"exist");
      Json::Value::Value((Value *)apuStack_28,SUB41(puVar5[10],0));
      Json::Value::operator=(pVVar2,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"isModifiable");
      Json::Value::Value((Value *)apuStack_28,*(bool *)((long)puVar5 + 0x29));
      Json::Value::operator=(pVVar2,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      if ((char)puVar5[10] != '\0') {
        pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"themeImage");
        Json::Value::Value((Value *)apuStack_28,(string *)(puVar5 + 0xc));
        Json::Value::operator=(pVVar2,(Value *)apuStack_28);
        Json::Value::~Value((Value *)apuStack_28);
      }
      Json::Value::append(aVStack_78,aVStack_50);
      puVar5 = puVar5 + 0x14;
      Json::Value::~Value(aVStack_50);
    } while (puVar4 != puVar5);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"list");
  Json::Value::operator=(pVVar2,aVStack_78);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&puStack_c0,(string *)apuStack_28);
  if (apuStack_28[0] != auStack_18) {
    operator_delete(apuStack_28[0]);
  }
  *param_3 = (int)uStack_b8;
  __size = uStack_b8 & 0xffffffff;
  __dest = malloc(__size);
  *param_2 = __dest;
  memcpy(__dest,puStack_c0,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySmallScreenWindowInfo end");
  if (puStack_c0 != auStack_b0) {
    operator_delete(puStack_c0);
  }
  Json::Value::~Value(aVStack_78);
  Json::Value::~Value(aVStack_a0);
  puVar5 = puStack_d0;
  puVar4 = puStack_d8;
  if (puStack_d8 != puStack_d0) {
    do {
      if (*(uint **)(puVar4 + 0xc) != puVar4 + 0x10) {
        operator_delete(*(uint **)(puVar4 + 0xc));
      }
      if (*(uint **)(puVar4 + 2) != puVar4 + 6) {
        operator_delete(*(uint **)(puVar4 + 2));
      }
      puVar4 = puVar4 + 0x14;
    } while (puVar5 != puVar4);
    puVar5 = puStack_d8;
  }
  if (puVar5 != (uint *)0x0) {
    operator_delete(puVar5);
  }
  return;
}

