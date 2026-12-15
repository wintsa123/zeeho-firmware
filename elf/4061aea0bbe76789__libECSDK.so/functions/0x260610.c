// 功能：OTAManager：创建 CheckUpdateRequest。
// rea decompile_all
// name: CarbitECSDK::OTAManager::createCheckUpdateRequest
// address: 0x260610
// body: available
// range: 0x260610-0x26089f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::createCheckUpdateRequest(std::__cxx11::string&, std::__cxx11::string
   const&) */

void __thiscall
CarbitECSDK::OTAManager::createCheckUpdateRequest(OTAManager *this,string *param_1,string *param_2)

{
  OTAManager *pOVar1;
  Value *pVVar2;
  string *__dest;
  undefined8 uVar3;
  OTAManager *pOVar4;
  int iVar5;
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  string *local_28;
  size_t local_20;
  undefined8 local_18 [3];
  
  pOVar1 = this + 0x60;
  if (pOVar1 == *(OTAManager **)(this + 0x60)) {
    return;
  }
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00260664 to 00260667 has its CatchHandler @ 002608d0 */
  Json::Value::Value(aVStack_50,0);
  pOVar4 = *(OTAManager **)(this + 0x60);
  if (pOVar1 != pOVar4) {
    iVar5 = 0;
    do {
                    /* try { // try from 002606a8 to 002606cb has its CatchHandler @ 002608a0 */
      Json::Value::clear(aVStack_78);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"softwareId");
      Json::Value::Value((Value *)&local_28,(string *)(pOVar4 + 0x18));
                    /* try { // try from 002606d4 to 002606d7 has its CatchHandler @ 002608bc */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002606e8 to 002606fb has its CatchHandler @ 002608a0 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"versionCode");
      Json::Value::Value((Value *)&local_28,*(int *)(pOVar4 + 0x38));
                    /* try { // try from 00260704 to 00260707 has its CatchHandler @ 002608e4 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0026071c to 0026072f has its CatchHandler @ 002608a0 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"language");
      Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 00260738 to 0026073b has its CatchHandler @ 002608e8 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00260750 to 0026077b has its CatchHandler @ 002608a0 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"context");
      pVVar2 = (Value *)Json::Value::operator[](pVVar2,"data");
      pVVar2 = (Value *)Json::Value::operator[](pVVar2,iVar5);
      Json::Value::Value((Value *)&local_28,aVStack_78);
                    /* try { // try from 00260784 to 00260787 has its CatchHandler @ 002608e0 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
      pOVar4 = *(OTAManager **)pOVar4;
      iVar5 = iVar5 + 1;
    } while (pOVar1 != pOVar4);
  }
                    /* try { // try from 002607a4 to 002607a7 has its CatchHandler @ 002608a0 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
  __dest = *(string **)param_1;
  if (local_28 == (string *)local_18) {
    if (local_20 != 0) {
      if (local_20 == 1) {
        *__dest = local_18[0]._0_1_;
        __dest = *(string **)param_1;
      }
      else {
        memcpy(__dest,local_28,local_20);
        __dest = *(string **)param_1;
      }
    }
    *(size_t *)(param_1 + 8) = local_20;
    __dest[local_20] = (string)0x0;
  }
  else {
    if (__dest == param_1 + 0x10) {
      *(string **)param_1 = local_28;
      *(size_t *)(param_1 + 8) = local_20;
      *(undefined8 *)(param_1 + 0x10) = local_18[0];
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x10);
      *(string **)param_1 = local_28;
      *(size_t *)(param_1 + 8) = local_20;
      *(undefined8 *)(param_1 + 0x10) = local_18[0];
      if (__dest != (string *)0x0) {
        local_28 = __dest;
        local_18[0] = uVar3;
        goto LAB_002607f0;
      }
    }
    local_28 = (string *)local_18;
  }
LAB_002607f0:
  local_20 = 0;
  *local_28 = (string)0x0;
  if (local_28 != (string *)local_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return;
}

