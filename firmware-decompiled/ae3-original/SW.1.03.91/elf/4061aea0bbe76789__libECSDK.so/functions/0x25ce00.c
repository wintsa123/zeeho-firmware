// 功能：功能未能确认；可见对 Json::Value::Value、Base64::Base64 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkOTA::getXDevice[abi:cxx11]
// address: 0x25ce00
// body: available
// range: 0x25ce00-0x25d24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkOTA::getXDevice[abi:cxx11]() */

void CarbitECSDK::NetworkOTA::getXDevice_abi_cxx11_(void)

{
  NetworkOTA *in_x0;
  Value *pVVar1;
  string *psVar2;
  Base64 aBStack_b0 [24];
  undefined1 *local_98 [2];
  undefined1 auStack_88 [16];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *local_28 [2];
  undefined1 auStack_18 [24];
  
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 0025ce40 to 0025ce43 has its CatchHandler @ 0025d24c */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 0025ce50 to 0025ce53 has its CatchHandler @ 0025d31c */
  Base64::Base64(aBStack_b0);
                    /* try { // try from 0025ce60 to 0025ce77 has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_50,"longitude");
  Json::Value::Value((Value *)local_28,0);
                    /* try { // try from 0025ce80 to 0025ce83 has its CatchHandler @ 0025d310 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025ce98 to 0025ceab has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_50,"latitude");
  Json::Value::Value((Value *)local_28,0);
                    /* try { // try from 0025ceb4 to 0025ceb7 has its CatchHandler @ 0025d30c */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025cecc to 0025cf03 has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"device_id");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar2 = (string *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)local_28,psVar2);
                    /* try { // try from 0025cf0c to 0025cf0f has its CatchHandler @ 0025d308 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025cf24 to 0025cf3b has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"model");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025cf44 to 0025cf47 has its CatchHandler @ 0025d304 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025cf5c to 0025cf6f has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"resolution");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025cf78 to 0025cf7b has its CatchHandler @ 0025d300 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025cf8c to 0025cf9f has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"resolution");
  Json::Value::Value((Value *)local_28,0);
                    /* try { // try from 0025cfa8 to 0025cfab has its CatchHandler @ 0025d2fc */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025cfc0 to 0025cfd3 has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"os");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025cfdc to 0025cfdf has its CatchHandler @ 0025d2f8 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025cff4 to 0025d007 has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"mac");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025d010 to 0025d013 has its CatchHandler @ 0025d2f4 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025d028 to 0025d03f has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"imei");
  getImei_abi_cxx11_(in_x0);
                    /* try { // try from 0025d048 to 0025d04b has its CatchHandler @ 0025d2ec */
  Json::Value::Value((Value *)local_28,(string *)local_98);
                    /* try { // try from 0025d054 to 0025d057 has its CatchHandler @ 0025d2c4 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
  if (local_98[0] != auStack_88) {
    operator_delete(local_98[0]);
  }
                    /* try { // try from 0025d080 to 0025d093 has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"imsi");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025d09c to 0025d09f has its CatchHandler @ 0025d2c0 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025d0b4 to 0025d0c7 has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"phone_num");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025d0d0 to 0025d0d3 has its CatchHandler @ 0025d2bc */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025d0e8 to 0025d0fb has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"carrier");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025d104 to 0025d107 has its CatchHandler @ 0025d2b8 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025d11c to 0025d12f has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"bluetooth");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025d138 to 0025d13b has its CatchHandler @ 0025d2b4 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025d150 to 0025d163 has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"area");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025d16c to 0025d16f has its CatchHandler @ 0025d2b0 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025d184 to 0025d197 has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"network");
  Json::Value::Value((Value *)local_28,"");
                    /* try { // try from 0025d1a0 to 0025d1a3 has its CatchHandler @ 0025d2ac */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025d1b8 to 0025d1cb has its CatchHandler @ 0025d314 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"location");
  Json::Value::Value((Value *)local_28,aVStack_50);
                    /* try { // try from 0025d1d4 to 0025d1d7 has its CatchHandler @ 0025d298 */
  Json::Value::operator=(pVVar1,(Value *)local_28);
  Json::Value::~Value((Value *)local_28);
                    /* try { // try from 0025d1e8 to 0025d1eb has its CatchHandler @ 0025d314 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_78);
                    /* try { // try from 0025d1f8 to 0025d1fb has its CatchHandler @ 0025d264 */
  Base64::base64_encode_http((string *)aBStack_b0);
  if (local_28[0] != auStack_18) {
    operator_delete(local_28[0]);
  }
  Base64::~Base64(aBStack_b0);
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return;
}

