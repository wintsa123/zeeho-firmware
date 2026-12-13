// 功能：功能未能确认；可见对 Json::Value::Value、Value 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::recordOTAResultFile
// address: 0x2627e0
// body: available
// range: 0x2627e0-0x262c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::recordOTAResultFile(CarbitECSDK::OTAManager::OTAResult&) */

void __thiscall CarbitECSDK::OTAManager::recordOTAResultFile(OTAManager *this,OTAResult *param_1)

{
  Value *pVVar1;
  undefined8 *puVar2;
  undefined1 *local_170 [2];
  undefined1 auStack_160 [16];
  undefined1 *local_150 [2];
  undefined1 auStack_140 [16];
  char *local_130;
  char acStack_120 [16];
  undefined1 *local_110 [2];
  undefined1 auStack_100 [16];
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 *local_d0 [2];
  undefined1 auStack_c0 [16];
  undefined1 *local_b0 [2];
  undefined1 auStack_a0 [16];
  Value aVStack_90 [40];
  Value aVStack_68 [104];
  
  Json::Value::Value(aVStack_90,0);
                    /* try { // try from 0026281c to 00262833 has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"sid");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0x18));
                    /* try { // try from 0026283c to 0026283f has its CatchHandler @ 00262d30 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 00262854 to 00262867 has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"vc");
  Json::Value::Value(aVStack_68,*(uint *)(param_1 + 0x60));
                    /* try { // try from 00262870 to 00262873 has its CatchHandler @ 00262d2c */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 00262888 to 0026289b has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"vcDesc");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0x68));
                    /* try { // try from 002628a4 to 002628a7 has its CatchHandler @ 00262d28 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 002628bc to 002628cf has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"vcDetail");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0xa8));
                    /* try { // try from 002628d8 to 002628db has its CatchHandler @ 00262d24 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 002628f0 to 00262903 has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"vcTitle");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0x88));
                    /* try { // try from 0026290c to 0026290f has its CatchHandler @ 00262d20 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 00262924 to 00262937 has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"md5Path");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0x130));
                    /* try { // try from 00262940 to 00262943 has its CatchHandler @ 00262d1c */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 00262958 to 0026296b has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"packagePath");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0x110));
                    /* try { // try from 00262974 to 00262977 has its CatchHandler @ 00262d18 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 0026298c to 0026299f has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"iconPath");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0x150));
                    /* try { // try from 002629a8 to 002629ab has its CatchHandler @ 00262d14 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 002629c0 to 002629d3 has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"name");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0x38));
                    /* try { // try from 002629dc to 002629df has its CatchHandler @ 00262d10 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 002629f4 to 00262a07 has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"size");
  Json::Value::Value(aVStack_68,*(ulong *)(param_1 + 0x58));
                    /* try { // try from 00262a10 to 00262a13 has its CatchHandler @ 00262d0c */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 00262a28 to 00262a3b has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"createTime");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 200));
                    /* try { // try from 00262a44 to 00262a47 has its CatchHandler @ 00262d08 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 00262a5c to 00262a6f has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"modifyTime");
  Json::Value::Value(aVStack_68,(string *)(param_1 + 0xe8));
                    /* try { // try from 00262a78 to 00262a7b has its CatchHandler @ 00262d04 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 00262a90 to 00262aa3 has its CatchHandler @ 00262d34 */
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"isFullDist");
  Json::Value::Value(aVStack_68,(uint)(byte)param_1[0x108]);
                    /* try { // try from 00262aac to 00262aaf has its CatchHandler @ 00262cf0 */
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
                    /* try { // try from 00262ac4 to 00262ac7 has its CatchHandler @ 00262d34 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_90);
  local_150[0] = auStack_140;
                    /* try { // try from 00262ae8 to 00262aeb has its CatchHandler @ 00262ce8 */
  FUN_0025f3f8((string *)local_150,&DAT_003ec588,&DAT_003ec589);
  snprintf((char *)aVStack_68,100,"%d",*(int *)(param_1 + 0x60));
                    /* try { // try from 00262b18 to 00262b1b has its CatchHandler @ 00262ce0 */
  std::operator+((string *)(this + 0x20),(string *)local_150);
                    /* try { // try from 00262b24 to 00262b27 has its CatchHandler @ 00262c7c */
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)local_110,*(char **)(param_1 + 0x18),*(ulong *)(param_1 + 0x20));
  local_f0 = &local_e0;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    local_e0 = puVar2[2];
    uStack_d8 = puVar2[3];
  }
  else {
    local_e0 = puVar2[2];
    local_f0 = (undefined8 *)*puVar2;
  }
  local_e8 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
                    /* try { // try from 00262b78 to 00262b7b has its CatchHandler @ 00262dc0 */
  std::operator+((string *)&local_f0,".");
                    /* try { // try from 00262b90 to 00262b93 has its CatchHandler @ 00262db8 */
  std::operator+((string *)local_d0,(char *)aVStack_68);
                    /* try { // try from 00262ba8 to 00262bab has its CatchHandler @ 00262d68 */
  std::operator+((string *)local_b0,".msg");
  if (local_b0[0] != auStack_a0) {
    operator_delete(local_b0[0]);
  }
  if (local_d0[0] != auStack_c0) {
    operator_delete(local_d0[0]);
  }
  if (local_f0 != &local_e0) {
    operator_delete(local_f0);
  }
  if (local_110[0] != auStack_100) {
    operator_delete(local_110[0]);
  }
                    /* try { // try from 00262c08 to 00262c0b has its CatchHandler @ 00262d3c */
  writeFile(this,local_130,(string *)local_170);
  if (local_130 != acStack_120) {
    operator_delete(local_130);
  }
  if (local_150[0] != auStack_140) {
    operator_delete(local_150[0]);
  }
  if (local_170[0] != auStack_160) {
    operator_delete(local_170[0]);
  }
  Json::Value::~Value(aVStack_90);
  return;
}

