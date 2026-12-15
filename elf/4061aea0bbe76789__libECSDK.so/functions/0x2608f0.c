// 功能：功能未能确认；可见对 Json::Reader::Reader、Json::Value::Value 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::resolveCheckUpdateResponse
// address: 0x2608f0
// body: available
// range: 0x2608f0-0x260b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::resolveCheckUpdateResponse(std::__cxx11::string const&,
   CarbitECSDK::OTAManager::OTAResult&) */

undefined4 CarbitECSDK::OTAManager::resolveCheckUpdateResponse(string *param_1,OTAResult *param_2)

{
  char cVar1;
  int iVar2;
  Value *pVVar3;
  undefined4 uVar4;
  undefined1 *local_1c8;
  undefined1 auStack_1b8 [16];
  undefined1 *local_1a8;
  undefined1 auStack_198 [16];
  Value aVStack_188 [40];
  Value aVStack_160 [40];
  undefined1 *local_138 [2];
  undefined1 auStack_128 [24];
  Reader aRStack_110 [272];
  
  Json::Reader::Reader(aRStack_110);
                    /* try { // try from 00260928 to 0026092b has its CatchHandler @ 00260b7c */
  Json::Value::Value(aVStack_188,0);
                    /* try { // try from 0026093c to 0026093f has its CatchHandler @ 00260b74 */
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 00260950 to 002609f3 has its CatchHandler @ 00260b4c */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)param_2,aVStack_188,true);
  if (cVar1 != '\0') {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_188,"code");
    cVar1 = Json::Value::isInt(pVVar3);
    if (cVar1 != '\0') {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_188,"code");
      iVar2 = Json::Value::asInt(pVVar3);
      if (iVar2 == 0) {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_188,"context");
        cVar1 = Json::Value::isObject(pVVar3);
        if (cVar1 != '\0') {
          pVVar3 = (Value *)Json::Value::operator[](aVStack_188,"context");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"data");
          cVar1 = Json::Value::isObject(pVVar3);
          if (cVar1 != '\0') {
            pVVar3 = (Value *)Json::Value::operator[](aVStack_188,"context");
            pVVar3 = (Value *)Json::Value::operator[](pVVar3,"data");
            Json::Value::Value((Value *)local_138,pVVar3);
                    /* try { // try from 002609fc to 002609ff has its CatchHandler @ 00260be4 */
            Json::Value::operator=(aVStack_160,(Value *)local_138);
            Json::Value::~Value((Value *)local_138);
                    /* try { // try from 00260a14 to 00260a8f has its CatchHandler @ 00260b4c */
            pVVar3 = (Value *)Json::Value::operator[](aVStack_160,"pkgPath");
            cVar1 = Json::Value::isString(pVVar3);
            if (cVar1 != '\0') {
              pVVar3 = (Value *)Json::Value::operator[](aVStack_160,"pkgMd5");
              cVar1 = Json::Value::isString(pVVar3);
              if (cVar1 != '\0') {
                pVVar3 = (Value *)Json::Value::operator[](aVStack_160,"versionCode");
                cVar1 = Json::Value::isInt(pVVar3);
                if (cVar1 != '\0') {
                  pVVar3 = (Value *)Json::Value::operator[](aVStack_160,"softwareId");
                  cVar1 = Json::Value::isString(pVVar3);
                  if (cVar1 != '\0') {
                    Json::Value::operator[](aVStack_160,"pkgMd5");
                    Json::Value::asString_abi_cxx11_();
                    /* try { // try from 00260a98 to 00260aa7 has its CatchHandler @ 00260bdc */
                    Json::Value::operator[](aVStack_160,"pkgPath");
                    Json::Value::asString_abi_cxx11_();
                    /* try { // try from 00260ab0 to 00260abb has its CatchHandler @ 00260bd4 */
                    Json::Value::operator[](aVStack_160,"softwareId");
                    Json::Value::asString_abi_cxx11_();
                    /* try { // try from 00260ac4 to 00260acb has its CatchHandler @ 00260b88 */
                    pVVar3 = (Value *)Json::Value::operator[](aVStack_160,"versionCode");
                    Json::Value::asInt(pVVar3);
                    if (local_138[0] != auStack_128) {
                      operator_delete(local_138[0]);
                    }
                    if (local_1a8 != auStack_198) {
                      operator_delete(local_1a8);
                    }
                    uVar4 = 0;
                    if (local_1c8 != auStack_1b8) {
                      operator_delete(local_1c8);
                    }
                    goto LAB_00260b08;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar4 = 0xfffffffd;
LAB_00260b08:
  Json::Value::~Value(aVStack_160);
  Json::Value::~Value(aVStack_188);
  Json::Reader::~Reader(aRStack_110);
  return uVar4;
}

