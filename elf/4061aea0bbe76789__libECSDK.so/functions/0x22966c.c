// 功能：功能未能确认；可见对 CarbitECSDK::ABuffer::ABuffer、CarbitECSDK::ABuffer::resize 的调用。
// rea decompile_all
// name: FUN_0022966c
// address: 0x22966c
// body: available
// range: 0x22966c-0x22966f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00229834) */

undefined8 FUN_0022966c(PXCService *param_1,uint *param_2,void *param_3,uint param_4)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  void *__dest;
  Value *pVVar8;
  char *pcVar9;
  undefined8 uVar10;
  int aiStack_60 [3];
  uint uStack_54;
  Value aVStack_50 [40];
  uint *puStack_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_20;
  uint auStack_18 [6];
  
  uVar2 = *param_2;
  uStack_54 = param_2[3];
  if (uVar2 == 0x60000010) {
    uVar10 = 2;
  }
  else if (uVar2 < 0x60000011) {
    uVar10 = 1;
    if (uVar2 != 0x60000000) {
      return 0xfffffffe;
    }
  }
  else if (uVar2 == 0x60000020) {
    uVar10 = 3;
  }
  else {
    uVar10 = 4;
    if (uVar2 != 0x60000030) {
      return 0xfffffffe;
    }
  }
  aiStack_60[0] = uVar2 + 1;
  puVar7 = operator_new(0x20);
  uVar3 = *param_2;
  CarbitECSDK::ABuffer::ABuffer((ABuffer *)(puVar7 + 2),0);
  *puVar7 = uVar3;
  if (param_4 != 0) {
    CarbitECSDK::ABuffer::resize((ABuffer *)(puVar7 + 2),param_4);
  }
  if (*(long *)(puVar7 + 4) != 0) {
    puVar7[2] = param_4;
  }
  this = operator_new(0x18);
  __dest = *(void **)(puVar7 + 4);
  *(uint **)(this + 0x10) = puVar7;
  *(undefined ***)this = &PTR___Sp_counted_ptr_004ad470;
  *(undefined8 *)(this + 8) = 0x100000001;
  if (__dest == (void *)0x0) {
    ecLog(1,4,"ERROR","[P2CService]handleAudioData: failed to allocate AudioUnit memory");
  }
  else {
    memcpy(__dest,param_3,(ulong)param_4);
  }
  p_Var1 = this + 8;
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar5) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  puStack_28 = puVar7;
  p_Stack_20 = this;
  iVar6 = CarbitECSDK::P2CService::postAudioByType
                    ((P2CService *)param_1,uVar10,(Value *)&puStack_28);
  if (p_Stack_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_20);
  }
  uVar3 = *param_2;
  if ((((uVar3 != 0x40010 && uVar3 != 0x60020) && (uVar3 & 0xffffffef) != 0x30020) &&
       uVar3 != 0x30040) && ((uVar3 & 0xff000000) != 0x60000000)) {
    Json::Value::Value(aVStack_50,0);
    pVVar8 = (Value *)Json::Value::operator[](aVStack_50,"accept");
    Json::Value::Value((Value *)&puStack_28,iVar6 == 0);
    Json::Value::operator=(pVVar8,(Value *)&puStack_28);
    Json::Value::~Value((Value *)&puStack_28);
    Json::Value::toStyledString_abi_cxx11_(aVStack_50);
    iVar6 = CarbitECSDK::PXCService::sendCMD
                      (param_1,(CmdBase *)aiStack_60,puStack_28,(uint)p_Stack_20);
    if (iVar6 != 0) {
      pcVar9 = "P2CService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
        pcVar9 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]handleAudioData: sendCMD failed, cmdType: 0x%X",pcVar9,uVar2 + 1);
    }
    if (puStack_28 != auStack_18) {
      operator_delete(puStack_28);
    }
    Json::Value::~Value(aVStack_50);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  return 0;
}

