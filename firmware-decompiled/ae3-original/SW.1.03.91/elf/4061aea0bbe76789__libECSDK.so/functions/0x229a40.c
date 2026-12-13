// 功能：P2CService：处理 AudioVolume。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAudioVolume
// address: 0x229a40
// body: available
// range: 0x229a40-0x229cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00229c58) */
/* CarbitECSDK::P2CService::handleAudioVolume(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAudioVolume
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  Value *pVVar7;
  undefined4 *puVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 local_168 [3];
  undefined4 local_15c;
  undefined4 *local_158;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_150;
  undefined4 auStack_148 [4];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  local_15c = *(undefined4 *)(param_1 + 0xc);
  local_168[0] = 0x200a1;
  iVar4 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_168,(void *)0x0,0);
  if (iVar4 != 0) {
    pcVar10 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar10 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioVolume: sendCMD failed, cmdType: 0x%X",pcVar10,0x200a1);
  }
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 00229aa4 to 00229aa7 has its CatchHandler @ 00229d84 */
  Json::Reader::Reader(aRStack_110);
  local_158 = auStack_148;
                    /* try { // try from 00229ac4 to 00229ac7 has its CatchHandler @ 00229d7c */
  FUN_0021f590((string *)&local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 00229ad8 to 00229adb has its CatchHandler @ 00229d58 */
  cVar3 = Json::Reader::parse(aRStack_110,(string *)&local_158,aVStack_138,true);
  if (local_158 != auStack_148) {
    operator_delete(local_158);
  }
  if (cVar3 != '\0') {
                    /* try { // try from 00229b08 to 00229b0f has its CatchHandler @ 00229d7c */
    pVVar7 = (Value *)Json::Value::operator[](aVStack_138,"type");
    cVar3 = Json::Value::isInt(pVVar7);
    if (cVar3 != '\0') {
                    /* try { // try from 00229b9c to 00229bdb has its CatchHandler @ 00229d7c */
      pVVar7 = (Value *)Json::Value::operator[](aVStack_138,"volume");
      cVar3 = Json::Value::isInt(pVVar7);
      if (cVar3 != '\0') {
        pVVar7 = (Value *)Json::Value::operator[](aVStack_138,"type");
        uVar5 = Json::Value::asInt(pVVar7);
        pVVar7 = (Value *)Json::Value::operator[](aVStack_138,"volume");
        uVar6 = Json::Value::asInt(pVVar7);
        puVar8 = operator_new(0x20);
                    /* try { // try from 00229bec to 00229bef has its CatchHandler @ 00229d50 */
        ABuffer::ABuffer((ABuffer *)(puVar8 + 2),0);
        *puVar8 = 0x200a0;
                    /* try { // try from 00229c04 to 00229c07 has its CatchHandler @ 00229d2c */
        ABuffer::resize((ABuffer *)(puVar8 + 2),4);
        if (*(long *)(puVar8 + 4) != 0) {
          puVar8[2] = 4;
        }
                    /* try { // try from 00229c1c to 00229c1f has its CatchHandler @ 00229d14 */
        this_00 = operator_new(0x18);
        puVar9 = *(undefined4 **)(puVar8 + 4);
        *(undefined4 **)(this_00 + 0x10) = puVar8;
        *(undefined ***)this_00 = &PTR___Sp_counted_ptr_004ad470;
        *(undefined8 *)(this_00 + 8) = 0x100000001;
        if (puVar9 == (undefined4 *)0x0) {
                    /* try { // try from 00229ccc to 00229ccf has its CatchHandler @ 00229d0c */
          ecLog(1,4,"ERROR","[P2CService]handleAudioVolume: failed to allocate AudioUnit memory");
        }
        else {
          *puVar9 = uVar6;
        }
        p_Var1 = this_00 + 8;
        do {
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar2) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        local_158 = puVar8;
        local_150 = this_00;
                    /* try { // try from 00229c70 to 00229c73 has its CatchHandler @ 00229cd8 */
        postAudioByType(this,uVar5,(string *)&local_158);
        if (local_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_150);
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
      }
    }
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

