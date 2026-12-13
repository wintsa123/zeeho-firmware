// 功能：P2CService：处理 TalkTeamUpStatus。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleTalkTeamUpStatus
// address: 0x223358
// body: available
// range: 0x223358-0x22352f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleTalkTeamUpStatus(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined8 __thiscall
CarbitECSDK::P2CService::handleTalkTeamUpStatus
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  Value *pVVar3;
  undefined1 auStack_180 [8];
  undefined4 local_178;
  undefined8 local_174;
  undefined4 local_16c;
  string *local_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_160;
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  local_16c = *(undefined4 *)(param_1 + 0xc);
  local_178 = 0x20491;
  local_174 = 0;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&local_178,(void *)0x0,0);
  if (iVar2 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleTalkTeamUpStatus: sendCMD failed, cmdType: 0x%X",local_178)
    ;
  }
  Json::Reader::Reader(aRStack_110);
                    /* try { // try from 002233b8 to 002233bb has its CatchHandler @ 00223558 */
  Json::Value::Value(aVStack_138,0);
  local_158[0] = auStack_148;
                    /* try { // try from 002233d8 to 002233db has its CatchHandler @ 00223588 */
  FUN_0021f590((string *)local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 002233ec to 002233ef has its CatchHandler @ 00223564 */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_158,aVStack_138,true);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  if (cVar1 != '\0') {
                    /* try { // try from 0022341c to 00223423 has its CatchHandler @ 00223588 */
    pVVar3 = (Value *)Json::Value::operator[](aVStack_138,"status");
    cVar1 = Json::Value::isInt(pVVar3);
    if (cVar1 != '\0') {
      local_158[0] = (undefined1 *)CONCAT44(local_158[0]._4_4_,3);
                    /* try { // try from 00223494 to 00223497 has its CatchHandler @ 00223588 */
      FUN_0021f4f8((shared_ptr *)&local_168,auStack_180,(string *)local_158);
                    /* try { // try from 002234a0 to 002234d3 has its CatchHandler @ 00223530 */
      pVVar3 = (Value *)Json::Value::operator[](aVStack_138,"status");
      Json::Value::asInt(pVVar3);
      local_158[0] = auStack_148;
      FUN_0021f590((string *)local_158,"status","");
                    /* try { // try from 002234e0 to 002234e3 has its CatchHandler @ 00223590 */
      AEvent::setInt32(local_168,(int)(string *)local_158);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
                    /* try { // try from 00223508 to 0022351f has its CatchHandler @ 00223530 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_168);
      if (local_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_160);
      }
    }
  }
  Json::Value::~Value(aVStack_138);
  Json::Reader::~Reader(aRStack_110);
  return 0;
}

