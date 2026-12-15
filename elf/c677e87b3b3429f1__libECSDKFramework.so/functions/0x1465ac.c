// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_001465ac
// address: 0x1465ac
// body: available
// range: 0x1465ac-0x1465af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001465ac(undefined8 param_1,undefined8 *param_2,undefined4 *param_3)

{
  ECMutex *this;
  uint *puVar1;
  undefined1 *puVar2;
  long lVar3;
  Value *pVVar4;
  void *pvVar5;
  code *pcVar6;
  ulong __size;
  uint *puVar7;
  uint *puVar8;
  void *pvVar9;
  uint *puVar10;
  uint *puStack_128;
  uint *puStack_120;
  undefined8 uStack_118;
  undefined1 *puStack_110;
  ulong uStack_108;
  undefined1 auStack_100 [16];
  Value aVStack_f0 [40];
  Value aVStack_c8 [40];
  Value aVStack_a0 [40];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [24];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySoundEffectsInfo begin");
  puStack_128 = (uint *)0x0;
  puStack_120 = (uint *)0x0;
  uStack_118 = 0;
  Json::Value::Value(aVStack_f0,0);
  Json::Value::Value(aVStack_c8,0);
  puStack_110 = auStack_100;
  uStack_108 = 0;
  auStack_100[0] = 0;
  lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this = (ECMutex *)(lVar3 + 400);
  ECMutex::shareLock(this);
  lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar3 + 0x188) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQuerySoundEffectsInfo");
    ECMutex::shareUnlock(this);
  }
  else {
    lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar6 = *(code **)(**(long **)(lVar3 + 0x188) + 0x60);
    if (pcVar6 != ECSDKFrameWork::IECToolKitListener::onECQuerySoundEffectsInfo) {
      (*pcVar6)(*(long **)(lVar3 + 0x188),&puStack_128);
    }
    ECMutex::shareUnlock(this);
  }
  puVar8 = puStack_120;
  if (puStack_128 != puStack_120) {
    puVar10 = puStack_128;
    do {
      Json::Value::Value(aVStack_a0,0);
      Json::Value::Value(aVStack_78,0);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"index");
      Json::Value::Value((Value *)apuStack_28,*puVar10);
      Json::Value::operator=(pVVar4,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"typeTitle");
      Json::Value::Value((Value *)apuStack_28,(string *)(puVar10 + 2));
      Json::Value::operator=(pVVar4,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"format");
      Json::Value::Value((Value *)apuStack_28,(string *)(puVar10 + 10));
      Json::Value::operator=(pVVar4,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"maxSize");
      Json::Value::Value((Value *)apuStack_28,puVar10[0x12]);
      Json::Value::operator=(pVVar4,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"maxTime");
      Json::Value::Value((Value *)apuStack_28,puVar10[0x13]);
      Json::Value::operator=(pVVar4,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"selectIndex");
      Json::Value::Value((Value *)apuStack_28,puVar10[0x14]);
      Json::Value::operator=(pVVar4,(Value *)apuStack_28);
      Json::Value::~Value((Value *)apuStack_28);
      puVar7 = *(uint **)(puVar10 + 0x16);
      puVar1 = *(uint **)(puVar10 + 0x18);
      if (puVar1 != puVar7) {
        do {
          Json::Value::Value(aVStack_50,0);
          pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"index");
          Json::Value::Value((Value *)apuStack_28,*puVar7);
          Json::Value::operator=(pVVar4,(Value *)apuStack_28);
          Json::Value::~Value((Value *)apuStack_28);
          pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"name");
          Json::Value::Value((Value *)apuStack_28,(string *)(puVar7 + 2));
          Json::Value::operator=(pVVar4,(Value *)apuStack_28);
          Json::Value::~Value((Value *)apuStack_28);
          pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"exist");
          Json::Value::Value((Value *)apuStack_28,SUB41(puVar7[10],0));
          Json::Value::operator=(pVVar4,(Value *)apuStack_28);
          Json::Value::~Value((Value *)apuStack_28);
          pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"isModifiable");
          Json::Value::Value((Value *)apuStack_28,*(bool *)((long)puVar7 + 0x29));
          Json::Value::operator=(pVVar4,(Value *)apuStack_28);
          Json::Value::~Value((Value *)apuStack_28);
          Json::Value::append(aVStack_78,aVStack_50);
          puVar7 = puVar7 + 0xc;
          Json::Value::~Value(aVStack_50);
        } while (puVar1 != puVar7);
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_a0,"content");
      Json::Value::operator=(pVVar4,aVStack_78);
      Json::Value::append(aVStack_c8,aVStack_a0);
      Json::Value::~Value(aVStack_78);
      Json::Value::~Value(aVStack_a0);
      puVar10 = puVar10 + 0x1c;
    } while (puVar8 != puVar10);
  }
  pVVar4 = (Value *)Json::Value::operator[](aVStack_f0,"list");
  Json::Value::operator=(pVVar4,aVStack_c8);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&puStack_110,(string *)apuStack_28);
  if (apuStack_28[0] != auStack_18) {
    operator_delete(apuStack_28[0]);
  }
  *param_3 = (int)uStack_108;
  __size = uStack_108 & 0xffffffff;
  pvVar5 = malloc(__size);
  puVar2 = puStack_110;
  *param_2 = pvVar5;
  memcpy(pvVar5,puStack_110,__size);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySoundEffectsInfo = %s end",puVar2);
  if (puStack_110 != auStack_100) {
    operator_delete(puStack_110);
  }
  Json::Value::~Value(aVStack_c8);
  Json::Value::~Value(aVStack_f0);
  puVar10 = puStack_120;
  puVar8 = puStack_128;
  if (puStack_128 != puStack_120) {
    do {
      pvVar5 = *(void **)(puVar8 + 0x16);
      pvVar9 = *(void **)(puVar8 + 0x18);
      if (pvVar5 != pvVar9) {
        do {
          if (*(void **)((long)pvVar5 + 8) != (void *)((long)pvVar5 + 0x18)) {
            operator_delete(*(void **)((long)pvVar5 + 8));
          }
          pvVar5 = (void *)((long)pvVar5 + 0x30);
        } while (pvVar9 != pvVar5);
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
    puVar10 = puStack_128;
  }
  if (puVar10 != (uint *)0x0) {
    operator_delete(puVar10);
  }
  return;
}

