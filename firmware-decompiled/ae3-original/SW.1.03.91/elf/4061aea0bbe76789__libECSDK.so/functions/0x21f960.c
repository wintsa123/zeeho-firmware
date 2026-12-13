// 功能：P2CService：处理 EventDone 事件。
// rea decompile_all
// name: CarbitECSDK::P2CService::onEventDone
// address: 0x21f960
// body: available
// range: 0x21f960-0x21fb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::onEventDone(int, void*) */

void __thiscall CarbitECSDK::P2CService::onEventDone(P2CService *this,int param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  Value *this_00;
  long lVar4;
  char *pcVar5;
  undefined4 local_1b0 [3];
  undefined4 local_1a4;
  undefined1 *local_1a0 [2];
  undefined1 auStack_190 [16];
  undefined1 *local_180;
  uint local_178;
  undefined1 auStack_170 [16];
  Value aVStack_160 [40];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  if (param_1 != 0x200f0) {
    return;
  }
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 0021f9a8 to 0021f9ab has its CatchHandler @ 0021fb08 */
  Json::Reader::Reader(aRStack_110);
  local_1a0[0] = auStack_190;
  local_1b0[0] = 0x200f1;
  lVar4 = -1;
  if (param_2 != (void *)0x0) {
    sVar3 = strlen(param_2);
    lVar4 = (long)param_2 + sVar3;
  }
                    /* try { // try from 0021f9e4 to 0021f9e7 has its CatchHandler @ 0021fb20 */
  FUN_0021f590((string *)local_1a0,param_2,lVar4);
                    /* try { // try from 0021f9f8 to 0021fa47 has its CatchHandler @ 0021fb68 */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_1a0,aVStack_160,true);
  if (cVar1 != '\0') {
    this_00 = (Value *)Json::Value::operator[](aVStack_160,"reserved");
    local_1a4 = Json::Value::asInt(this_00);
    Json::Value::removeMember((char *)aVStack_160);
    Json::Value::~Value(aVStack_138);
  }
  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 0021fa58 to 0021faff has its CatchHandler @ 0021fb30 */
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_1b0,local_180,local_178);
  if (iVar2 != 0) {
    pcVar5 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarRecordStart: sendCMD failed, cmdType: 0x%X",pcVar5,0x200f1);
  }
  if (local_180 != auStack_170) {
    operator_delete(local_180);
  }
  if (local_1a0[0] != auStack_190) {
    operator_delete(local_1a0[0]);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_160);
  return;
}

