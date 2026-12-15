// 功能：OTAManager：创建 UpdateLogRequest。
// rea decompile_all
// name: CarbitECSDK::OTAManager::createUpdateLogRequest
// address: 0x264158
// body: available
// range: 0x264158-0x26440b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::createUpdateLogRequest(CarbitECSDK::OTAManager::OTAFile const&,
   std::__cxx11::string&) */

void __thiscall
CarbitECSDK::OTAManager::createUpdateLogRequest(OTAManager *this,OTAFile *param_1,string *param_2)

{
  long lVar1;
  Value *pVVar2;
  string *psVar3;
  undefined8 uVar4;
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  string *local_28;
  size_t local_20;
  undefined8 local_18 [3];
  
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00264194 to 00264197 has its CatchHandler @ 00264434 */
  Json::Value::Value(aVStack_50,0);
  lVar1 = std::__cxx11::string::find((string *)(param_1 + 0x30),"succ",0,4);
                    /* try { // try from 002641c8 to 00264203 has its CatchHandler @ 00264448 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"ecId");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar3 = (string *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_28,psVar3);
                    /* try { // try from 0026420c to 0026420f has its CatchHandler @ 00264444 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00264224 to 00264237 has its CatchHandler @ 00264448 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"softwareId");
  Json::Value::Value((Value *)&local_28,(string *)(param_1 + 8));
                    /* try { // try from 00264240 to 00264243 has its CatchHandler @ 0026440c */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00264258 to 0026426b has its CatchHandler @ 00264448 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"preVersionCode");
  Json::Value::Value((Value *)&local_28,*(int *)(param_1 + 0x28));
                    /* try { // try from 00264274 to 00264277 has its CatchHandler @ 00264458 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0026428c to 0026429f has its CatchHandler @ 00264448 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"proVersionCode");
  Json::Value::Value((Value *)&local_28,*(int *)(param_1 + 0x2c));
                    /* try { // try from 002642a8 to 002642ab has its CatchHandler @ 00264454 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002642c0 to 002642d3 has its CatchHandler @ 00264448 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"isSuccess");
  Json::Value::Value((Value *)&local_28,(uint)(lVar1 != -1));
                    /* try { // try from 002642dc to 002642df has its CatchHandler @ 00264450 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002642f4 to 00264313 has its CatchHandler @ 00264448 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"context");
  pVVar2 = (Value *)Json::Value::operator[](pVVar2,"data");
  Json::Value::Value((Value *)&local_28,aVStack_78);
                    /* try { // try from 0026431c to 0026431f has its CatchHandler @ 00264440 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00264330 to 00264333 has its CatchHandler @ 00264448 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
  psVar3 = *(string **)param_2;
  if (local_28 == (string *)local_18) {
    if (local_20 != 0) {
      if (local_20 == 1) {
        *psVar3 = local_18[0]._0_1_;
        psVar3 = *(string **)param_2;
      }
      else {
        memcpy(psVar3,local_28,local_20);
        psVar3 = *(string **)param_2;
      }
    }
    *(size_t *)(param_2 + 8) = local_20;
    psVar3[local_20] = (string)0x0;
  }
  else {
    if (psVar3 == param_2 + 0x10) {
      *(string **)param_2 = local_28;
      *(size_t *)(param_2 + 8) = local_20;
      *(undefined8 *)(param_2 + 0x10) = local_18[0];
    }
    else {
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(string **)param_2 = local_28;
      *(size_t *)(param_2 + 8) = local_20;
      *(undefined8 *)(param_2 + 0x10) = local_18[0];
      if (psVar3 != (string *)0x0) {
        local_28 = psVar3;
        local_18[0] = uVar4;
        goto LAB_00264370;
      }
    }
    local_28 = (string *)local_18;
  }
LAB_00264370:
  local_20 = 0;
  *local_28 = (string)0x0;
  if (local_28 != (string *)local_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return;
}

