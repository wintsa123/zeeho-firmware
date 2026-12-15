// 功能：P2CService：处理 AudioData。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAudioData
// address: 0x229670
// body: available
// range: 0x229670-0x22997f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00229834) */
/* CarbitECSDK::P2CService::handleAudioData(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAudioData
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined4 *puVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  void *__dest;
  Value *pVVar9;
  char *pcVar10;
  undefined8 uVar11;
  int local_60 [3];
  undefined4 local_54;
  Value aVStack_50 [40];
  undefined4 *local_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_20;
  undefined4 auStack_18 [6];
  
  uVar2 = *(uint *)param_1;
  local_54 = *(undefined4 *)(param_1 + 0xc);
  if (uVar2 == 0x60000010) {
    uVar11 = 2;
  }
  else if (uVar2 < 0x60000011) {
    uVar11 = 1;
    if (uVar2 != 0x60000000) {
      return 0xfffffffe;
    }
  }
  else if (uVar2 == 0x60000020) {
    uVar11 = 3;
  }
  else {
    uVar11 = 4;
    if (uVar2 != 0x60000030) {
      return 0xfffffffe;
    }
  }
  local_60[0] = uVar2 + 1;
  puVar8 = operator_new(0x20);
  uVar3 = *(undefined4 *)param_1;
                    /* try { // try from 00229700 to 00229703 has its CatchHandler @ 002299f4 */
  ABuffer::ABuffer((ABuffer *)(puVar8 + 2),0);
  *puVar8 = uVar3;
  if (param_3 != 0) {
                    /* try { // try from 0022984c to 0022984f has its CatchHandler @ 002299d0 */
    ABuffer::resize((ABuffer *)(puVar8 + 2),param_3);
  }
  if (*(long *)(puVar8 + 4) != 0) {
    puVar8[2] = param_3;
  }
                    /* try { // try from 0022971c to 0022971f has its CatchHandler @ 002299fc */
  this_00 = operator_new(0x18);
  __dest = *(void **)(puVar8 + 4);
  *(undefined4 **)(this_00 + 0x10) = puVar8;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_004ad470;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  if (__dest == (void *)0x0) {
                    /* try { // try from 0022986c to 002298af has its CatchHandler @ 002299ec */
    ecLog(1,4,"ERROR","[P2CService]handleAudioData: failed to allocate AudioUnit memory");
  }
  else {
    memcpy(__dest,param_2,(ulong)param_3);
  }
  p_Var1 = this_00 + 8;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar6) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  local_28 = puVar8;
  local_20 = this_00;
                    /* try { // try from 00229784 to 00229787 has its CatchHandler @ 00229a14 */
  iVar7 = postAudioByType(this,uVar11,(Value *)&local_28);
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_20);
  }
  uVar4 = *(uint *)param_1;
  if ((((uVar4 != 0x40010 && uVar4 != 0x60020) && (uVar4 & 0xffffffef) != 0x30020) &&
       uVar4 != 0x30040) && ((uVar4 & 0xff000000) != 0x60000000)) {
    Json::Value::Value(aVStack_50,0);
                    /* try { // try from 002298bc to 002298d3 has its CatchHandler @ 002299c8 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_50,"accept");
    Json::Value::Value((Value *)&local_28,iVar7 == 0);
                    /* try { // try from 002298dc to 002298df has its CatchHandler @ 002299b8 */
    Json::Value::operator=(pVVar9,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002298f0 to 002298f3 has its CatchHandler @ 002299c8 */
    Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 00229904 to 00229977 has its CatchHandler @ 00229980 */
    iVar7 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_60,local_28,(uint)local_20);
    if (iVar7 != 0) {
      pcVar10 = "P2CService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar10 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]handleAudioData: sendCMD failed, cmdType: 0x%X",pcVar10,uVar2 + 1);
    }
    if (local_28 != auStack_18) {
      operator_delete(local_28);
    }
    Json::Value::~Value(aVStack_50);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return 0;
}

