// 功能：P2CService：处理 AudioInterrupt。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAudioInterrupt
// address: 0x22c420
// body: available
// range: 0x22c420-0x22c697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022c654) */
/* CarbitECSDK::P2CService::handleAudioInterrupt(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAudioInterrupt
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  bool bVar2;
  char cVar3;
  int iVar4;
  Value *pVVar5;
  undefined4 *puVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  char *pcVar7;
  undefined4 local_168 [3];
  undefined4 local_15c;
  undefined4 *local_158;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_150;
  undefined4 auStack_148 [4];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  local_15c = *(undefined4 *)(param_1 + 0xc);
  local_168[0] = 0x200e1;
  iVar4 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_168,(void *)0x0,0);
  if (iVar4 != 0) {
    pcVar7 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar7 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioInterrupt: sendCMD failed, cmdType: 0x%X",pcVar7,0x200e1);
  }
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022c480 to 0022c483 has its CatchHandler @ 0022c72c */
  Json::Reader::Reader(aRStack_110);
  local_158 = auStack_148;
                    /* try { // try from 0022c4a0 to 0022c4a3 has its CatchHandler @ 0022c724 */
  FUN_0021f590((string *)&local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022c4b4 to 0022c4b7 has its CatchHandler @ 0022c700 */
  cVar3 = Json::Reader::parse(aRStack_110,(string *)&local_158,aVStack_138,true);
  if (local_158 != auStack_148) {
    operator_delete(local_158);
  }
  if (cVar3 != '\0') {
                    /* try { // try from 0022c4e4 to 0022c4eb has its CatchHandler @ 0022c724 */
    pVVar5 = (Value *)Json::Value::operator[](aVStack_138,"type");
    cVar3 = Json::Value::isInt(pVVar5);
    if (cVar3 != '\0') {
                    /* try { // try from 0022c570 to 0022c5a7 has its CatchHandler @ 0022c724 */
      pVVar5 = (Value *)Json::Value::operator[](aVStack_138,"type");
      iVar4 = Json::Value::asInt(pVVar5);
      if (iVar4 == 2) {
        clearTTSVRAudioQueue(this,0x60000010);
      }
      else if (iVar4 < 3) {
        if (iVar4 == 1) {
                    /* try { // try from 0022c670 to 0022c693 has its CatchHandler @ 0022c724 */
          clearTTSVRAudioQueue(this,0x60000000);
        }
      }
      else if (iVar4 == 3) {
        clearTalkieAudioQueue(this);
      }
      else if (iVar4 == 4) {
        clearMUSICAudioQueue(this);
      }
      puVar6 = operator_new(0x20);
                    /* try { // try from 0022c5b8 to 0022c5bb has its CatchHandler @ 0022c6b0 */
      ABuffer::ABuffer((ABuffer *)(puVar6 + 2),0);
      *puVar6 = 0x200e0;
      if (*(long *)(puVar6 + 4) != 0) {
        puVar6[2] = 0;
      }
                    /* try { // try from 0022c5d8 to 0022c5db has its CatchHandler @ 0022c698 */
      this_00 = operator_new(0x18);
      *(undefined4 **)(this_00 + 0x10) = puVar6;
      *(undefined ***)this_00 = &PTR___Sp_counted_ptr_004ad470;
      *(undefined8 *)(this_00 + 8) = 0x100000001;
      p_Var1 = this_00 + 8;
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar2) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      local_158 = puVar6;
      local_150 = this_00;
                    /* try { // try from 0022c628 to 0022c62b has its CatchHandler @ 0022c6e0 */
      postAudioByType(this,iVar4,(string *)&local_158);
      if (local_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_150);
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    }
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

