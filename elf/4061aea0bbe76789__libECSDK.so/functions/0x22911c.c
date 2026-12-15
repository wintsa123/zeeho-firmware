// 功能：功能未能确认；可见对 Json::Value::Value、Json::Reader::Reader 的调用。
// rea decompile_all
// name: FUN_0022911c
// address: 0x22911c
// body: available
// range: 0x22911c-0x22911f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00229244) */

undefined8 FUN_0022911c(PXCService *param_1,long param_2,long param_3,ulong param_4)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  Value *pVVar9;
  undefined4 *puVar10;
  char *pcVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined1 *puVar12;
  undefined4 auStack_168 [3];
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_150;
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
  Json::Reader::Reader(aRStack_110);
  uStack_15c = *(undefined4 *)(param_2 + 0xc);
  puStack_158 = auStack_148;
  auStack_168[0] = 0x20091;
  FUN_0021f590((string *)&puStack_158,param_3,param_3 + (param_4 & 0xffffffff));
  cVar3 = Json::Reader::parse(aRStack_110,(string *)&puStack_158,aVStack_138,true);
  if (puStack_158 != auStack_148) {
    operator_delete(puStack_158);
  }
  if (cVar3 == '\0') {
    pcVar11 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar11 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioStart: reqData not json format",pcVar11);
LAB_00229208:
    iVar5 = 0;
    this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    puVar12 = (undefined1 *)0x0;
LAB_00229214:
    iVar4 = CarbitECSDK::PXCService::sendCMD(param_1,(CmdBase *)auStack_168,(void *)0x0,0);
    if (iVar4 != 0) {
      pcVar11 = "P2CService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
        pcVar11 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]handleAudioStart: sendCMD failed, cmdType: 0x%X",pcVar11,0x20091);
    }
    if (puVar12 == (undefined1 *)0x0) goto LAB_0022926c;
  }
  else {
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"type");
    cVar3 = Json::Value::isInt(pVVar9);
    if (cVar3 == '\0') {
LAB_0022930c:
      pcVar11 = "P2CService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
        pcVar11 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]handleAudioStart: recv data type wrong",pcVar11);
      goto LAB_00229208;
    }
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"sampleRate");
    cVar3 = Json::Value::isInt(pVVar9);
    if (cVar3 == '\0') goto LAB_0022930c;
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"channel");
    cVar3 = Json::Value::isInt(pVVar9);
    if (cVar3 == '\0') goto LAB_0022930c;
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"format");
    cVar3 = Json::Value::isInt(pVVar9);
    if (cVar3 == '\0') goto LAB_0022930c;
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"type");
    iVar5 = Json::Value::asInt(pVVar9);
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"sampleRate");
    uVar6 = Json::Value::asInt(pVVar9);
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"channel");
    uVar7 = Json::Value::asInt(pVVar9);
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"format");
    uVar8 = Json::Value::asInt(pVVar9);
    ecLog(1,1,"DEBUG","[P2CService]handleAudioStart: sampleRate %d, channel %d, format %d",uVar6,
          uVar7,uVar8);
    this = operator_new(0x30);
    *(long *)(this + 8) = 0x100000001;
    *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_004ad4a8;
    CarbitECSDK::ABuffer::ABuffer((ABuffer *)(this + 0x18),0);
    *(undefined4 *)(this + 0x10) = 0x20090;
    CarbitECSDK::ABuffer::resize((ABuffer *)(this + 0x18),0xc);
    if (*(long *)(this + 0x20) != 0) {
      *(undefined4 *)(this + 0x18) = 0xc;
    }
    puVar12 = (undefined1 *)
              (**(code **)(*(long *)this + 0x20))(this,&std::_Sp_make_shared_tag::typeinfo);
    puVar10 = *(undefined4 **)(puVar12 + 0x10);
    *(undefined4 *)(puVar12 + 0x18) = *(undefined4 *)(param_2 + 0xc);
    if (puVar10 == (undefined4 *)0x0) {
      ecLog(1,4,"ERROR","[P2CService]handleAudioStart: failed to allocate ECAudioInfo memory");
    }
    else {
      *puVar10 = uVar6;
      puVar10[1] = uVar7;
      puVar10[2] = uVar8;
    }
    if (iVar5 != 2) goto LAB_00229214;
  }
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar2) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  puStack_158 = puVar12;
  p_Stack_150 = this;
  CarbitECSDK::P2CService::postAudioByType((P2CService *)param_1,iVar5,(string *)&puStack_158);
  if (p_Stack_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_150);
  }
LAB_0022926c:
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

