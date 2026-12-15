// 功能：功能未能确认；可见对 Json::Value::Value、Value 的调用。
// rea decompile_all
// name: FUN_0026bd24
// address: 0x26bd24
// body: available
// range: 0x26bd24-0x26bd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026bd24(OTAManager *param_1)

{
  int iVar1;
  int iVar2;
  Value *pVVar3;
  OTAManager *pOVar4;
  OTAManager *pOVar5;
  ulong uStack_c0;
  undefined1 *puStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 *puStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  char *pcStack_28;
  uint uStack_20;
  char acStack_18 [24];
  
  Json::Value::Value(aVStack_78,0);
  Json::Value::Value(aVStack_50,0);
  puStack_b8 = auStack_a8;
  uStack_b0 = 0;
  auStack_a8[0] = 0;
  pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"cnt");
  Json::Value::Value((Value *)&pcStack_28,*(ulong *)(param_1 + 0x70));
  Json::Value::operator=(pVVar3,(Value *)&pcStack_28);
  Json::Value::~Value((Value *)&pcStack_28);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"type");
  Json::Value::Value((Value *)&pcStack_28,1);
  Json::Value::operator=(pVVar3,(Value *)&pcStack_28);
  Json::Value::~Value((Value *)&pcStack_28);
  pOVar4 = param_1 + 0x60;
  pOVar5 = *(OTAManager **)pOVar4;
  if (pOVar5 == pOVar4) {
LAB_0026c030:
    Json::Value::toStyledString_abi_cxx11_(aVStack_50);
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::createInstance);
    iVar2 = CarbitECSDK::ECSDKImp::sendNotifyOTAFtpFile
                      (CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::sInstance,pcStack_28,uStack_20
                      );
    ecLog(1,2,&DAT_003e7610,"[OTAManager]uploadReqFiles: sendNotifyOTAFtpFile, ret=%d",iVar2);
    if (iVar2 == 0) {
      if (pcStack_28 == acStack_18) goto LAB_0026bfe8;
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]uploadReqFiles: failed to sendNotifyOTAFtpFile");
      if (pcStack_28 == acStack_18) goto LAB_0026bfe8;
    }
    operator_delete(pcStack_28);
  }
  else {
    iVar2 = 0;
    while (iVar1 = CarbitECSDK::OTAManager::uploadFile
                             (param_1,(OTAFile *)(pOVar5 + 0x10),(string *)&puStack_b8), iVar1 == 0)
    {
      Json::Value::clear(aVStack_78);
      uStack_c0 = 0;
      uStack_90 = 0;
      auStack_88[0] = 0;
      puStack_98 = auStack_88;
      CarbitECSDK::OTAManager::computeFileMd5
                (param_1,(string *)(pOVar5 + 0x60),(string *)&puStack_98,(long *)&uStack_c0);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"fileName");
      Json::Value::Value((Value *)&pcStack_28,(string *)(pOVar5 + 0x40));
      Json::Value::operator=(pVVar3,(Value *)&pcStack_28);
      Json::Value::~Value((Value *)&pcStack_28);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"filePath");
      Json::Value::Value((Value *)&pcStack_28,(string *)&puStack_b8);
      Json::Value::operator=(pVVar3,(Value *)&pcStack_28);
      Json::Value::~Value((Value *)&pcStack_28);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"fileLength");
      Json::Value::Value((Value *)&pcStack_28,uStack_c0);
      Json::Value::operator=(pVVar3,(Value *)&pcStack_28);
      Json::Value::~Value((Value *)&pcStack_28);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"fileMd5");
      Json::Value::Value((Value *)&pcStack_28,(string *)&puStack_98);
      Json::Value::operator=(pVVar3,(Value *)&pcStack_28);
      Json::Value::~Value((Value *)&pcStack_28);
      if (*(long *)(pOVar5 + 0x88) != 0) {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"binFile");
        Json::Value::Value((Value *)&pcStack_28,(string *)(pOVar5 + 0x80));
        Json::Value::operator=(pVVar3,(Value *)&pcStack_28);
        Json::Value::~Value((Value *)&pcStack_28);
      }
      pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"data");
      pVVar3 = (Value *)Json::Value::operator[](pVVar3,iVar2);
      Json::Value::Value((Value *)&pcStack_28,aVStack_78);
      Json::Value::operator=(pVVar3,(Value *)&pcStack_28);
      Json::Value::~Value((Value *)&pcStack_28);
      if (puStack_98 != auStack_88) {
        operator_delete(puStack_98);
      }
      pOVar5 = *(OTAManager **)pOVar5;
      if (pOVar5 == pOVar4) goto LAB_0026c030;
      iVar2 = iVar2 + 1;
    }
    ecLog(1,4,"ERROR","[OTAManager]uploadReqFiles: failed to uploadFile by FTP");
    iVar2 = -3;
  }
LAB_0026bfe8:
  if (puStack_b8 != auStack_a8) {
    operator_delete(puStack_b8);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return iVar2;
}

