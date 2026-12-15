// 功能：功能未能确认；可见对 Json::Value::Value、Json::Reader::Reader 的调用。
// rea decompile_all
// name: FUN_002284c4
// address: 0x2284c4
// body: available
// range: 0x2284c4-0x2284c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022874c) */
/* WARNING: Removing unreachable block (ram,0x00228768) */

undefined8 FUN_002284c4(PXCService *param_1,long param_2,void *param_3,uint param_4)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  char *pcVar6;
  undefined4 auStack_168 [3];
  undefined4 uStack_15c;
  long lStack_158;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_150;
  pthread_mutex_t *ppStack_148;
  char cStack_140;
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
  Json::Reader::Reader(aRStack_110);
  uStack_15c = *(undefined4 *)(param_2 + 0xc);
  auStack_168[0] = 0x20111;
  iVar4 = CarbitECSDK::PXCService::sendCMD(param_1,(CmdBase *)auStack_168,(void *)0x0,0);
  if (iVar4 != 0) {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar6 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleAppHud: sendCMD failed, cmdType: 0x%X",pcVar6,0x20111);
  }
  lStack_158 = 0;
  p_Stack_150 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var5 = operator_new(0x20);
  *(long *)(p_Var5 + 8) = 0x100000001;
  *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_004acc30;
  CarbitECSDK::ABuffer::ABuffer((ABuffer *)(p_Var5 + 0x10),param_4);
  p_Stack_150 = p_Var5;
  lStack_158 = (**(code **)(*(long *)p_Var5 + 0x20))(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(lStack_158 + 8),param_3,(ulong)param_4);
  cStack_140 = 0;
  ppStack_148 = (pthread_mutex_t *)(param_1 + 0x3b0);
  iVar4 = pthread_mutex_lock(ppStack_148);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  plVar1 = *(long **)(param_1 + 0x1c0);
  cStack_140 = '\x01';
  if (200 < (ulong)(((long)plVar1 - *(long *)(param_1 + 0x1c8) >> 4) +
                    ((*(long *)(param_1 + 0x1d8) - *(long *)(param_1 + 0x1b8) >> 3) + -1) * 0x20 +
                   (*(long *)(param_1 + 0x1b0) - *(long *)(param_1 + 0x1a0) >> 4))) {
    ecLog(1,4,"ERROR","[%s]handleAppHud: the hud queue is oversized");
    goto joined_r0x00228708;
  }
  if (plVar1 == (long *)(*(long *)(param_1 + 0x1d0) + -0x10)) {
    std::
    deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
    ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
              ((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                *)(param_1 + 400),(shared_ptr *)&lStack_158);
LAB_002286e0:
    if (cStack_140 == '\0') {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else if (plVar1 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x1c0) = 0x10;
  }
  else {
    *plVar1 = lStack_158;
    plVar1[1] = (long)p_Stack_150;
    if (p_Stack_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var5 = p_Stack_150 + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
        if (bVar3) {
          *(int *)p_Var5 = *(int *)p_Var5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1c0) + 0x10;
      goto LAB_002286e0;
    }
    *(long **)(param_1 + 0x1c0) = plVar1 + 2;
  }
  if (ppStack_148 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(ppStack_148);
    cStack_140 = '\0';
  }
  std::condition_variable::notify_all((condition_variable *)(param_1 + 0x2c0));
joined_r0x00228708:
  if ((cStack_140 != '\0') && (ppStack_148 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(ppStack_148);
  }
  if (p_Stack_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_150);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

