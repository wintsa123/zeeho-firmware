// 功能：功能未能确认；可见对 CarbitECSDK::PXCService::sendCMD、ecLog 的调用。
// rea decompile_all
// name: FUN_00229a3c
// address: 0x229a3c
// body: available
// range: 0x229a3c-0x229a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00229c58) */

undefined8 FUN_00229a3c(PXCService *param_1,long param_2,long param_3,uint param_4)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  Value *pVVar7;
  undefined4 *puVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 auStack_168 [3];
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_150;
  undefined4 auStack_148 [4];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  uStack_15c = *(undefined4 *)(param_2 + 0xc);
  auStack_168[0] = 0x200a1;
  iVar4 = CarbitECSDK::PXCService::sendCMD(param_1,(CmdBase *)auStack_168,(void *)0x0,0);
  if (iVar4 != 0) {
    pcVar10 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar10 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioVolume: sendCMD failed, cmdType: 0x%X",pcVar10,0x200a1);
  }
  Json::Value::Value(aVStack_138,0);
  Json::Reader::Reader(aRStack_110);
  puStack_158 = auStack_148;
  FUN_0021f590((string *)&puStack_158,param_3,param_3 + (ulong)param_4);
  cVar3 = Json::Reader::parse(aRStack_110,(string *)&puStack_158,aVStack_138,true);
  if (puStack_158 != auStack_148) {
    operator_delete(puStack_158);
  }
  if (cVar3 != '\0') {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_138,"type");
    cVar3 = Json::Value::isInt(pVVar7);
    if (cVar3 != '\0') {
      pVVar7 = (Value *)Json::Value::operator[](aVStack_138,"volume");
      cVar3 = Json::Value::isInt(pVVar7);
      if (cVar3 != '\0') {
        pVVar7 = (Value *)Json::Value::operator[](aVStack_138,"type");
        uVar5 = Json::Value::asInt(pVVar7);
        pVVar7 = (Value *)Json::Value::operator[](aVStack_138,"volume");
        uVar6 = Json::Value::asInt(pVVar7);
        puVar8 = operator_new(0x20);
        CarbitECSDK::ABuffer::ABuffer((ABuffer *)(puVar8 + 2),0);
        *puVar8 = 0x200a0;
        CarbitECSDK::ABuffer::resize((ABuffer *)(puVar8 + 2),4);
        if (*(long *)(puVar8 + 4) != 0) {
          puVar8[2] = 4;
        }
        this = operator_new(0x18);
        puVar9 = *(undefined4 **)(puVar8 + 4);
        *(undefined4 **)(this + 0x10) = puVar8;
        *(undefined ***)this = &PTR___Sp_counted_ptr_004ad470;
        *(undefined8 *)(this + 8) = 0x100000001;
        if (puVar9 == (undefined4 *)0x0) {
          ecLog(1,4,"ERROR","[P2CService]handleAudioVolume: failed to allocate AudioUnit memory");
        }
        else {
          *puVar9 = uVar6;
        }
        p_Var1 = this + 8;
        do {
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar2) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        puStack_158 = puVar8;
        p_Stack_150 = this;
        CarbitECSDK::P2CService::postAudioByType((P2CService *)param_1,uVar5,(string *)&puStack_158)
        ;
        if (p_Stack_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_150);
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
      }
    }
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

