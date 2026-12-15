// 功能：P2CService：处理 RemoteAuthResult。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleRemoteAuthResult
// address: 0x21fb78
// body: available
// range: 0x21fb78-0x21fcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleRemoteAuthResult(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined8 __thiscall
CarbitECSDK::P2CService::handleRemoteAuthResult
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_188 [3];
  undefined4 local_17c;
  undefined1 *local_178 [2];
  undefined1 auStack_168 [16];
  undefined1 *local_158;
  undefined8 uStack_150;
  undefined1 local_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0021fbb4 to 0021fbb7 has its CatchHandler @ 0021fd00 */
  Json::Reader::Reader(aRStack_110);
  local_178[0] = auStack_168;
                    /* try { // try from 0021fbd4 to 0021fbd7 has its CatchHandler @ 0021fd58 */
  FUN_0021f590(local_178,param_2,(long)param_2 + (ulong)param_3);
  local_158 = local_148;
  uStack_150 = 0;
  local_148[0] = 0;
                    /* try { // try from 0021fc0c to 0021fcf7 has its CatchHandler @ 0021fd18 */
  ecLog(1,1,"DEBUG","[P2CService]handleRemoteAuthResult: %s, length %d, cmdType 0X%x",local_178[0],
        (ulong)param_3,*(undefined4 *)param_1);
  local_17c = *(undefined4 *)(param_1 + 0xc);
  local_188[0] = 0x20011;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_188,(void *)0x0,0);
  if (iVar1 != 0) {
    pcVar2 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar2 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleRemoteAuthResult: sendCMD failed, cmdType: 0x%X",pcVar2,0x20011);
  }
  ecLog(1,3,&DAT_003e7808,"[P2CService]handleRemoteAuthResult: the command is not handle");
  if (local_158 != local_148) {
    operator_delete(local_158);
  }
  if (local_178[0] != auStack_168) {
    operator_delete(local_178[0]);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

