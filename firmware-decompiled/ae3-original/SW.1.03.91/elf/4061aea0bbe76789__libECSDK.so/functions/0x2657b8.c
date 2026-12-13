// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::pxcNotifyLoop
// address: 0x2657b8
// body: available
// range: 0x2657b8-0x26617f inclusive
// range: 0x266204-0x26620b inclusive
// range: 0x266230-0x266233 inclusive
// range: 0x26626c-0x26626f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26617c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x266208 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x266230 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26626c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00266064) */
/* WARNING: Removing unreachable block (ram,0x00265fa0) */
/* WARNING: Removing unreachable block (ram,0x00265fb0) */
/* WARNING: Removing unreachable block (ram,0x00265fc0) */
/* WARNING: Removing unreachable block (ram,0x002659c0) */
/* WARNING: Removing unreachable block (ram,0x002659d0) */
/* CarbitECSDK::OTAManager::pxcNotifyLoop(void*) */

void CarbitECSDK::OTAManager::pxcNotifyLoop(void *param_1)

{
  pthread_mutex_t *__mutex;
  char *pcVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  Value *pVVar8;
  _List_node_base *this;
  long *plVar9;
  long *plVar10;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var11;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var12;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *this_00;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *local_b8;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Stack_b0;
  ulong local_a8;
  Value local_a0 [40];
  pthread_mutex_t *local_78;
  char local_70;
  timespec local_50 [2];
  pthread_mutex_t *local_28;
  _List_node_base *local_20;
  long local_18 [3];
  
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x328);
  pcVar1 = (char *)((long)param_1 + 0x128);
  ecLog(1,2,&DAT_003e7610,"[OTAManager]pxcNotifyLoop: begin");
  cVar3 = *pcVar1;
joined_r0x00265824:
  if (cVar3 == '\0') {
    local_20 = (_List_node_base *)((ulong)local_20 & 0xffffffffffffff00);
    if (__mutex == (pthread_mutex_t *)0x0) {
      local_28 = __mutex;
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else {
    local_a8 = 0;
    local_70 = 0;
    local_b8 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&local_b8;
    p_Stack_b0 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_b8;
    local_78 = __mutex;
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026617c to 0026617f has its CatchHandler @ 00266180 */
      std::__throw_system_error(1);
    }
    iVar5 = pthread_mutex_lock(__mutex);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026626c to 0026626f has its CatchHandler @ 00266180 */
      std::__throw_system_error(iVar5);
    }
    local_70 = '\x01';
    while ((*pcVar1 != '\0' &&
           (*(long **)((long)param_1 + 0x310) == (long *)((long)param_1 + 0x310)))) {
      lVar6 = std::chrono::_V2::system_clock::now();
      local_50[0].tv_sec = (lVar6 + 1000000000) / 1000000000;
      local_50[0].tv_nsec = (lVar6 + 1000000000) % 1000000000;
                    /* try { // try from 002658ac to 002658af has its CatchHandler @ 00266234 */
      pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x358),local_78,local_50);
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 != '\0') {
      p_Var12 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                 *)((long)param_1 + 0x310);
      p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  **)((long)param_1 + 0x310);
      for (this_00 = local_b8;
          this_00 !=
          (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
           *)&local_b8;
          this_00 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                      **)this_00) {
        if (p_Var11 == p_Var12) {
          goto LAB_0026599c;
        }
        plVar10 = *(long **)(p_Var11 + 0x18);
        *(undefined8 *)(this_00 + 0x10) = *(undefined8 *)(p_Var11 + 0x10);
        plVar9 = *(long **)(this_00 + 0x18);
        if (plVar10 != plVar9) {
          if (plVar10 == (long *)0x0) {
            if (plVar9 != (long *)0x0) {
              plVar7 = plVar9 + 1;
              goto LAB_00265930;
            }
          }
          else {
            plVar9 = plVar10 + 1;
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
              if (bVar4) {
                *(int *)plVar9 = (int)*plVar9 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            plVar9 = *(long **)(this_00 + 0x18);
            plVar7 = plVar9 + 1;
            if (plVar9 != (long *)0x0) {
LAB_00265930:
              do {
                lVar6 = *plVar7;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
                if (bVar4) {
                  *(int *)plVar7 = (int)lVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if ((int)lVar6 == 1) {
                (**(code **)(*plVar9 + 0x10))(plVar9);
                piVar2 = (int *)((long)plVar9 + 0xc);
                do {
                  iVar5 = *piVar2;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar4) {
                    *piVar2 = iVar5 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar5 == 1) {
                  (**(code **)(*plVar9 + 0x18))(plVar9);
                }
              }
            }
          }
          *(long **)(this_00 + 0x18) = plVar10;
        }
        p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    **)p_Var11;
      }
      if (p_Var12 == p_Var11) goto LAB_00265a20;
      local_18[0] = 0;
      local_28 = (pthread_mutex_t *)&local_28;
      local_20 = (_List_node_base *)&local_28;
      do {
                    /* try { // try from 00266050 to 00266053 has its CatchHandler @ 0026620c */
        this = operator_new(0x20);
        lVar6 = *(long *)(p_Var11 + 0x18);
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(p_Var11 + 0x10);
        *(long *)(this + 0x18) = lVar6;
        if (lVar6 != 0) {
          piVar2 = (int *)(lVar6 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        std::__detail::_List_node_base::_M_hook(this,(_List_node_base *)&local_28);
        p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    **)p_Var11;
        local_18[0] = local_18[0] + 1;
      } while (p_Var12 != p_Var11);
      if (local_28 != (pthread_mutex_t *)&local_28) {
        std::__detail::_List_node_base::_M_transfer
                  ((_List_node_base *)&local_b8,(_List_node_base *)&local_28->__data,
                   (_List_node_base *)&local_28);
        lVar6 = local_18[0];
        local_18[0] = 0;
        local_a8 = local_a8 + lVar6;
      }
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_28);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear(p_Var12);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)((long)param_1 + 0x310) = p_Var12;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)((long)param_1 + 0x318) = p_Var12;
      *(undefined8 *)((long)param_1 + 800) = 0;
      goto joined_r0x002660dc;
    }
    if (local_70 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_78);
    }
    std::__cxx11::
    _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&local_b8);
    local_20 = (_List_node_base *)((ulong)local_20 & 0xffffffffffffff00);
  }
  local_28 = __mutex;
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  p_Var12 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
             *)((long)param_1 + 0x310);
  local_20 = (_List_node_base *)CONCAT71(local_20._1_7_,1);
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear(p_Var12);
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)((long)param_1 + 0x310) = p_Var12;
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)((long)param_1 + 0x318) = p_Var12;
  *(undefined8 *)((long)param_1 + 800) = 0;
  if ((char)local_20 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_28);
  }
  ecLog(1,2,&DAT_003e7610,"[OTAManager]pxcNotifyLoop: end");
  return;
LAB_0026599c:
  do {
    p_Var11 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                **)this_00;
    local_a8 = local_a8 - 1;
    std::__detail::_List_node_base::_M_unhook((_List_node_base *)this_00);
    plVar10 = *(long **)(this_00 + 0x18);
    if (plVar10 == (long *)0x0) {
LAB_00265988:
      operator_delete(this_00);
    }
    else {
      plVar9 = plVar10 + 1;
      do {
        lVar6 = *plVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar4) {
          *(int *)plVar9 = (int)lVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar6 != 1) goto LAB_00265988;
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 != 1) goto LAB_00265988;
      (**(code **)(*plVar10 + 0x18))(plVar10);
      operator_delete(this_00);
    }
    this_00 = p_Var11;
  } while (p_Var11 !=
           (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
            *)&local_b8);
LAB_00265a20:
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear(p_Var12);
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)((long)param_1 + 0x310) = p_Var12;
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)((long)param_1 + 0x318) = p_Var12;
  *(undefined8 *)((long)param_1 + 800) = 0;
joined_r0x002660dc:
  if ((local_70 != '\0') && (local_78 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_78);
  }
  if (local_b8 !=
      (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
       *)&local_b8) {
                    /* try { // try from 00265a54 to 00265a57 has its CatchHandler @ 00266180 */
    Json::Value::Value(local_a0,0);
                    /* try { // try from 00265a64 to 00265a67 has its CatchHandler @ 002661f8 */
    Json::Value::Value((Value *)&local_78,0);
                    /* try { // try from 00265a74 to 00265a77 has its CatchHandler @ 00266244 */
    Json::Value::Value((Value *)local_50,0);
    if (local_b8 !=
        (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
         *)&local_b8) {
      p_Var12 = local_b8;
      do {
                    /* try { // try from 00265aa4 to 00265ac7 has its CatchHandler @ 0026623c */
        Json::Value::clear((Value *)local_50);
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"sid");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x18));
                    /* try { // try from 00265ad0 to 00265ad3 has its CatchHandler @ 002661f4 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265ae4 to 00265afb has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"vc");
        Json::Value::Value((Value *)&local_28,*(uint *)(*(long *)(p_Var12 + 0x10) + 0x60));
                    /* try { // try from 00265b04 to 00265b07 has its CatchHandler @ 002661f0 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265b1c to 00265b33 has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"vcDesc");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x68));
                    /* try { // try from 00265b3c to 00265b3f has its CatchHandler @ 00266268 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265b54 to 00265b6b has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"vcTitle");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x88));
                    /* try { // try from 00265b74 to 00265b77 has its CatchHandler @ 00266264 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265b8c to 00265ba3 has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"vcDetail");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0xa8));
                    /* try { // try from 00265bac to 00265baf has its CatchHandler @ 00266260 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265bc4 to 00265bdb has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"isFullDist");
        Json::Value::Value((Value *)&local_28,(uint)*(byte *)(*(long *)(p_Var12 + 0x10) + 0x108));
                    /* try { // try from 00265be4 to 00265be7 has its CatchHandler @ 0026625c */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265bfc to 00265c13 has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"name");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x38));
                    /* try { // try from 00265c1c to 00265c1f has its CatchHandler @ 00266258 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265c34 to 00265c4b has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"icon");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x150));
                    /* try { // try from 00265c54 to 00265c57 has its CatchHandler @ 00266254 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265c6c to 00265c83 has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"size");
        Json::Value::Value((Value *)&local_28,*(ulong *)(*(long *)(p_Var12 + 0x10) + 0x58));
                    /* try { // try from 00265c8c to 00265c8f has its CatchHandler @ 00266200 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265ca4 to 00265cbb has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"package");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x110));
                    /* try { // try from 00265cc4 to 00265cc7 has its CatchHandler @ 00266250 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265cdc to 00265cf3 has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"md5");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0x130));
                    /* try { // try from 00265cfc to 00265cff has its CatchHandler @ 002661c4 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265d14 to 00265d2b has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"createTime");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 200));
                    /* try { // try from 00265d34 to 00265d37 has its CatchHandler @ 002661c0 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265d4c to 00265d63 has its CatchHandler @ 0026623c */
        pVVar8 = (Value *)Json::Value::operator[]((Value *)local_50,"modifyTime");
        Json::Value::Value((Value *)&local_28,(string *)(*(long *)(p_Var12 + 0x10) + 0xe8));
                    /* try { // try from 00265d6c to 00265d6f has its CatchHandler @ 00266194 */
        Json::Value::operator=(pVVar8,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265d80 to 00265db7 has its CatchHandler @ 0026623c */
        Json::Value::append((Value *)&local_78,(Value *)local_50);
        p_Var12 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                    **)p_Var12;
      } while (p_Var12 !=
               (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&local_b8);
    }
    pVVar8 = (Value *)Json::Value::operator[](local_a0,"cnt");
    Json::Value::Value((Value *)&local_28,local_a8);
                    /* try { // try from 00265dc0 to 00265dc3 has its CatchHandler @ 0026624c */
    Json::Value::operator=(pVVar8,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00265dd8 to 00265deb has its CatchHandler @ 0026623c */
    pVVar8 = (Value *)Json::Value::operator[](local_a0,"data");
    Json::Value::Value((Value *)&local_28,(Value *)&local_78);
                    /* try { // try from 00265df4 to 00265df7 has its CatchHandler @ 002661ec */
    Json::Value::operator=(pVVar8,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
    std::__cxx11::
    _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&local_b8);
    local_a8 = 0;
    local_b8 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)&local_b8;
    p_Stack_b0 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_b8;
                    /* try { // try from 00265e18 to 00265e1b has its CatchHandler @ 0026623c */
    Json::Value::toStyledString_abi_cxx11_(local_a0);
                    /* try { // try from 00265e2c to 00265e67 has its CatchHandler @ 002661c8 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
               Singleton<CarbitECSDK::ECSDKImp>::createInstance);
    iVar5 = ECSDKImp::sendOTADownloadFromRemote
                      (Singleton<CarbitECSDK::ECSDKImp>::sInstance,(string *)&local_28);
    ecLog(1,2,&DAT_003e7610,"[OTAManager]pxcNotifyLoop: sendOTADownloadFromRemote, ret=%d",iVar5);
    if (iVar5 != 0) {
                    /* try { // try from 00266144 to 00266147 has its CatchHandler @ 002661c8 */
      ecLog(1,4,"ERROR","[OTAManager]pxcNotifyLoop: failed to sendOTADownloadFromRemote, ret=%d",
            iVar5);
    }
    if (local_28 != (pthread_mutex_t *)local_18) {
      operator_delete(local_28);
    }
    Json::Value::~Value((Value *)local_50);
    Json::Value::~Value((Value *)&local_78);
    Json::Value::~Value(local_a0);
  }
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)&local_b8);
  cVar3 = *pcVar1;
  goto joined_r0x00265824;
}

