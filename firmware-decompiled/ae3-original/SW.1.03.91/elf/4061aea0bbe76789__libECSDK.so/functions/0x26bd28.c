// 功能：功能未能确认；可见对 Json::Value::Value、Value 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::uploadReqFiles
// address: 0x26bd28
// body: available
// range: 0x26bd28-0x26c0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::uploadReqFiles() */

int __thiscall CarbitECSDK::OTAManager::uploadReqFiles(OTAManager *this)

{
  int iVar1;
  int iVar2;
  Value *pVVar3;
  OTAManager *pOVar4;
  OTAManager *pOVar5;
  ulong local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined1 local_88 [16];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  char *local_28;
  uint local_20;
  char acStack_18 [24];
  
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 0026bd64 to 0026bd67 has its CatchHandler @ 0026c13c */
  Json::Value::Value(aVStack_50,0);
  local_b8 = local_a8;
  local_b0 = 0;
  local_a8[0] = 0;
                    /* try { // try from 0026bd8c to 0026bda3 has its CatchHandler @ 0026c134 */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"cnt");
  Json::Value::Value((Value *)&local_28,*(ulong *)(this + 0x70));
                    /* try { // try from 0026bdac to 0026bdaf has its CatchHandler @ 0026c130 */
  Json::Value::operator=(pVVar3,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0026bdc4 to 0026bdd7 has its CatchHandler @ 0026c134 */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"type");
  Json::Value::Value((Value *)&local_28,1);
                    /* try { // try from 0026bde0 to 0026bde3 has its CatchHandler @ 0026c11c */
  Json::Value::operator=(pVVar3,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
  pOVar4 = this + 0x60;
  pOVar5 = *(OTAManager **)pOVar4;
  if (pOVar5 == pOVar4) {
LAB_0026c030:
    Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 0026c04c to 0026c0c3 has its CatchHandler @ 0026c148 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
               Singleton<CarbitECSDK::ECSDKImp>::createInstance);
    iVar2 = ECSDKImp::sendNotifyOTAFtpFile
                      (Singleton<CarbitECSDK::ECSDKImp>::sInstance,local_28,local_20);
    ecLog(1,2,&DAT_003e7610,"[OTAManager]uploadReqFiles: sendNotifyOTAFtpFile, ret=%d",iVar2);
    if (iVar2 == 0) {
      if (local_28 == acStack_18) goto LAB_0026bfe8;
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]uploadReqFiles: failed to sendNotifyOTAFtpFile");
      if (local_28 == acStack_18) goto LAB_0026bfe8;
    }
    operator_delete(local_28);
  }
  else {
    iVar2 = 0;
                    /* try { // try from 0026bfc0 to 0026c03b has its CatchHandler @ 0026c134 */
    while (iVar1 = uploadFile(this,(OTAFile *)(pOVar5 + 0x10),(string *)&local_b8), iVar1 == 0) {
                    /* try { // try from 0026be24 to 0026be27 has its CatchHandler @ 0026c134 */
      Json::Value::clear(aVStack_78);
      local_c0 = 0;
      uStack_90 = 0;
      local_88[0] = 0;
      local_98 = local_88;
                    /* try { // try from 0026be44 to 0026be63 has its CatchHandler @ 0026c0d8 */
      computeFileMd5(this,(string *)(pOVar5 + 0x60),(string *)&local_98,(long *)&local_c0);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"fileName");
      Json::Value::Value((Value *)&local_28,(string *)(pOVar5 + 0x40));
                    /* try { // try from 0026be6c to 0026be6f has its CatchHandler @ 0026c190 */
      Json::Value::operator=(pVVar3,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0026be84 to 0026be97 has its CatchHandler @ 0026c0d8 */
      pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"filePath");
      Json::Value::Value((Value *)&local_28,(string *)&local_b8);
                    /* try { // try from 0026bea0 to 0026bea3 has its CatchHandler @ 0026c18c */
      Json::Value::operator=(pVVar3,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0026beb8 to 0026becb has its CatchHandler @ 0026c0d8 */
      pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"fileLength");
      Json::Value::Value((Value *)&local_28,local_c0);
                    /* try { // try from 0026bed4 to 0026bed7 has its CatchHandler @ 0026c188 */
      Json::Value::operator=(pVVar3,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0026beec to 0026beff has its CatchHandler @ 0026c0d8 */
      pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"fileMd5");
      Json::Value::Value((Value *)&local_28,(string *)&local_98);
                    /* try { // try from 0026bf08 to 0026bf0b has its CatchHandler @ 0026c184 */
      Json::Value::operator=(pVVar3,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
      if (*(long *)(pOVar5 + 0x88) != 0) {
                    /* try { // try from 0026bf28 to 0026bf3b has its CatchHandler @ 0026c0d8 */
        pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"binFile");
        Json::Value::Value((Value *)&local_28,(string *)(pOVar5 + 0x80));
                    /* try { // try from 0026bf44 to 0026bf47 has its CatchHandler @ 0026c180 */
        Json::Value::operator=(pVVar3,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
      }
                    /* try { // try from 0026bf5c to 0026bf7b has its CatchHandler @ 0026c0d8 */
      pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"data");
      pVVar3 = (Value *)Json::Value::operator[](pVVar3,iVar2);
      Json::Value::Value((Value *)&local_28,aVStack_78);
                    /* try { // try from 0026bf84 to 0026bf87 has its CatchHandler @ 0026c16c */
      Json::Value::operator=(pVVar3,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
      if (local_98 != local_88) {
        operator_delete(local_98);
      }
      pOVar5 = *(OTAManager **)pOVar5;
      if (pOVar5 == pOVar4) goto LAB_0026c030;
      iVar2 = iVar2 + 1;
    }
    ecLog(1,4,"ERROR","[OTAManager]uploadReqFiles: failed to uploadFile by FTP");
    iVar2 = -3;
  }
LAB_0026bfe8:
  if (local_b8 != local_a8) {
    operator_delete(local_b8);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return iVar2;
}

