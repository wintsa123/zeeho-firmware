// 功能：OTAManager：通知 FtpDownloadProgress。
// rea decompile_all
// name: CarbitECSDK::OTAManager::notifyFtpDownloadProgress
// address: 0x263f08
// body: available
// range: 0x263f08-0x2640ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::notifyFtpDownloadProgress(std::__cxx11::string const&, float) */

int __thiscall
CarbitECSDK::OTAManager::notifyFtpDownloadProgress(OTAManager *this,string *param_1,float param_2)

{
  int iVar1;
  Value *pVVar2;
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  char *local_28;
  uint local_20;
  char acStack_18 [24];
  
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00263f44 to 00263f47 has its CatchHandler @ 00264150 */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 00263f54 to 00263f6b has its CatchHandler @ 00264148 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"file");
  Json::Value::Value((Value *)&local_28,param_1);
                    /* try { // try from 00263f74 to 00263f77 has its CatchHandler @ 00264144 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00263f8c to 00263fa3 has its CatchHandler @ 00264148 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"progress");
  Json::Value::Value((Value *)&local_28,(double)param_2);
                    /* try { // try from 00263fac to 00263faf has its CatchHandler @ 00264140 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00263fc4 to 00263fd7 has its CatchHandler @ 00264148 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"cnt");
  Json::Value::Value((Value *)&local_28,1);
                    /* try { // try from 00263fe0 to 00263fe3 has its CatchHandler @ 0026413c */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00263ff8 to 00264013 has its CatchHandler @ 00264148 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"data");
  pVVar2 = (Value *)Json::Value::operator[](pVVar2,0);
  Json::Value::Value((Value *)&local_28,aVStack_78);
                    /* try { // try from 0026401c to 0026401f has its CatchHandler @ 00264128 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00264030 to 00264033 has its CatchHandler @ 00264148 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 00264044 to 002640eb has its CatchHandler @ 002640f0 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
             Singleton<CarbitECSDK::ECSDKImp>::createInstance);
  iVar1 = ECSDKImp::sendNotifyOTAFtpFileDownload
                    (Singleton<CarbitECSDK::ECSDKImp>::sInstance,local_28,local_20);
  ecLog((double)param_2,1,2,&DAT_003e7610,
        "[OTAManager]notifyFtpDownloadProgress: sendNotifyOTAFtpFileDownload file=%s, progress=%f, ret=%d"
        ,*(undefined8 *)param_1,iVar1);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR",
          "[OTAManager]notifyFtpDownloadProgress: failed to sendNotifyOTAFtpFileDownload");
  }
  if (local_28 != acStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return iVar1;
}

