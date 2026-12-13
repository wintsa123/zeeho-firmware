// 功能：P2CService：处理 AppHud。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAppHud
// address: 0x2284c8
// body: available
// range: 0x2284c8-0x228783 inclusive
// range: 0x2287bc-0x2287bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x228780 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2287bc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022874c) */
/* WARNING: Removing unreachable block (ram,0x00228768) */
/* CarbitECSDK::P2CService::handleAppHud(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAppHud(P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  char *pcVar6;
  undefined4 local_168 [3];
  undefined4 local_15c;
  long local_158;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_150;
  pthread_mutex_t *local_148;
  char local_140;
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 00228504 to 00228507 has its CatchHandler @ 002287e0 */
  Json::Reader::Reader(aRStack_110);
  local_15c = *(undefined4 *)(param_1 + 0xc);
  local_168[0] = 0x20111;
                    /* try { // try from 0022852c to 00228583 has its CatchHandler @ 002287d8 */
  iVar4 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_168,(void *)0x0,0);
  if (iVar4 != 0) {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 00228728 to 0022872b has its CatchHandler @ 002287d8 */
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAppHud: sendCMD failed, cmdType: 0x%X",pcVar6,0x20111);
  }
  local_158 = 0;
  local_150 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var5 = operator_new(0x20);
  *(long *)(p_Var5 + 8) = 0x100000001;
  *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 002285a4 to 002285a7 has its CatchHandler @ 002287c8 */
  ABuffer::ABuffer((ABuffer *)(p_Var5 + 0x10),param_3);
  local_150 = p_Var5;
  local_158 = (**(code **)(*(long *)p_Var5 + 0x20))(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(local_158 + 8),param_2,(ulong)param_3);
  local_140 = 0;
  local_148 = (pthread_mutex_t *)(this + 0x3b0);
  iVar4 = pthread_mutex_lock(local_148);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002287bc to 002287bf has its CatchHandler @ 002287c0 */
    std::__throw_system_error(iVar4);
  }
  plVar1 = *(long **)(this + 0x1c0);
  local_140 = '\x01';
  if (200 < (ulong)(((long)plVar1 - *(long *)(this + 0x1c8) >> 4) +
                    ((*(long *)(this + 0x1d8) - *(long *)(this + 0x1b8) >> 3) + -1) * 0x20 +
                   (*(long *)(this + 0x1b0) - *(long *)(this + 0x1a0) >> 4))) {
                    /* try { // try from 00228650 to 00228653 has its CatchHandler @ 00228784 */
    ecLog(1,4,"ERROR","[%s]handleAppHud: the hud queue is oversized");
    goto joined_r0x00228708;
  }
  if (plVar1 == (long *)(*(long *)(this + 0x1d0) + -0x10)) {
                    /* try { // try from 00228770 to 00228783 has its CatchHandler @ 00228784 */
    std::
    deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
    ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
              ((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                *)(this + 400),(shared_ptr *)&local_158);
LAB_002286e0:
    if (local_140 == '\0') {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else if (plVar1 == (long *)0x0) {
    *(undefined8 *)(this + 0x1c0) = 0x10;
  }
  else {
    *plVar1 = local_158;
    plVar1[1] = (long)local_150;
    if (local_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var5 = local_150 + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
        if (bVar3) {
          *(int *)p_Var5 = *(int *)p_Var5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      *(long *)(this + 0x1c0) = *(long *)(this + 0x1c0) + 0x10;
      goto LAB_002286e0;
    }
    *(long **)(this + 0x1c0) = plVar1 + 2;
  }
  if (local_148 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_148);
    local_140 = '\0';
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x2c0));
joined_r0x00228708:
  if ((local_140 != '\0') && (local_148 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_148);
  }
  if (local_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_150);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

