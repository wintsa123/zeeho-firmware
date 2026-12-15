// 功能：功能未能确认；可见对 std::__throw_system_error、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::postOTANotify
// address: 0x269198
// body: available
// range: 0x269198-0x26958b inclusive
// range: 0x2695d0-0x2695e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x269588 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2695d8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2695e0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00269564) */
/* WARNING: Removing unreachable block (ram,0x00269578) */
/* WARNING: Removing unreachable block (ram,0x00269514) */
/* WARNING: Removing unreachable block (ram,0x00269488) */
/* WARNING: Removing unreachable block (ram,0x00269498) */
/* WARNING: Removing unreachable block (ram,0x002695dc) */
/* WARNING: Removing unreachable block (ram,0x00269554) */
/* CarbitECSDK::OTAManager::postOTANotify(int) */

undefined1 __thiscall CarbitECSDK::OTAManager::postOTANotify(OTAManager *this,int param_1)

{
  pthread_mutex_t *__mutex;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long *plVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  void *__s;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  _List_node_base *this_00;
  undefined8 *puVar8;
  long *plVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  void *local_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 local_8;
  
  __mutex = (pthread_mutex_t *)(this + 0x238);
  iVar6 = pthread_mutex_lock(__mutex);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
                    /* try { // try from 002691dc to 002691df has its CatchHandler @ 0026960c */
  __s = operator_new(0x198);
  memset(__s,0,0x198);
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  *(long *)((long)__s + 0x18) = (long)__s + 0x28;
  *(long *)((long)__s + 0x38) = (long)__s + 0x48;
  *(long *)((long)__s + 0x68) = (long)__s + 0x78;
  *(long *)((long)__s + 0x88) = (long)__s + 0x98;
  *(long *)((long)__s + 0xa8) = (long)__s + 0xb8;
  *(long *)((long)__s + 200) = (long)__s + 0xd8;
  *(long *)((long)__s + 0xe8) = (long)__s + 0xf8;
  *(long *)((long)__s + 0x110) = (long)__s + 0x120;
  *(long *)((long)__s + 0x130) = (long)__s + 0x140;
  *(long *)((long)__s + 0x150) = (long)__s + 0x160;
  local_28 = __s;
                    /* try { // try from 0026924c to 0026924f has its CatchHandler @ 002695f4 */
  p_Var7 = operator_new(0x18);
  plVar9 = *(long **)((long)__s + 8);
  *(void **)(p_Var7 + 0x10) = __s;
  *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_004ad948;
  *(undefined8 *)(p_Var7 + 8) = 0x100000001;
  local_20 = p_Var7;
  if (plVar9 == (long *)0x0) {
    *(void **)__s = __s;
code_r0x002692b0:
    p_Var1 = p_Var7 + 0xc;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar9 = *(long **)((long)__s + 8);
    piVar10 = (int *)((long)plVar9 + 0xc);
    if (plVar9 != (long *)0x0) goto LAB_002692d0;
  }
  else {
    if ((int)plVar9[1] != 0) goto LAB_002692fc;
    *(void **)__s = __s;
    if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto code_r0x002692b0;
    piVar10 = (int *)((long)plVar9 + 0xc);
LAB_002692d0:
    do {
      iVar6 = *piVar10;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar5) {
        *piVar10 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 == 1) {
      (**(code **)(*plVar9 + 0x18))();
    }
  }
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)__s + 8) = p_Var7;
LAB_002692fc:
                    /* try { // try from 00269318 to 0026931b has its CatchHandler @ 002695ec */
  std::__cxx11::string::_M_replace
            ((string *)((long)local_28 + 0x18),0,*(ulong *)((long)local_28 + 0x20),"",0);
  local_18 = (undefined8 *)0x0;
  puStack_10 = (undefined8 *)0x0;
  *(undefined4 *)((long)local_28 + 0x60) = 0;
  *(int *)((long)local_28 + 400) = param_1;
  local_8 = 0;
                    /* try { // try from 00269344 to 00269353 has its CatchHandler @ 002695e4 */
  std::
  vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>&>
            ((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)&local_18,0,&local_28);
  this_00 = operator_new(0x30);
  *(undefined4 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  uVar13 = (long)puStack_10 - (long)local_18;
  *(undefined8 *)(this_00 + 0x20) = 0;
  *(undefined8 *)(this_00 + 0x28) = 0;
  puVar8 = (undefined8 *)0x0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00269388 to 0026958b has its CatchHandler @ 0026958c */
    puVar8 = operator_new(uVar13);
  }
  *(undefined8 **)(this_00 + 0x18) = puVar8;
  *(undefined8 **)(this_00 + 0x20) = puVar8;
  *(ulong *)(this_00 + 0x28) = (long)puVar8 + uVar13;
  if (local_18 != puStack_10) {
    puVar11 = local_18;
    puVar12 = puVar8;
    do {
      if (puVar12 != (undefined8 *)0x0) {
        lVar3 = puVar11[1];
        *puVar12 = *puVar11;
        puVar12[1] = lVar3;
        if (lVar3 != 0) {
          piVar10 = (int *)(lVar3 + 8);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
      }
      puVar11 = puVar11 + 2;
      puVar12 = puVar12 + 2;
    } while (puVar11 != puStack_10);
    puVar8 = (undefined8 *)
             ((long)puVar8 + ((long)puVar11 - (long)(local_18 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  *(undefined8 **)(this_00 + 0x20) = puVar8;
  std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x220));
  *(long *)(this + 0x230) = *(long *)(this + 0x230) + 1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x268));
  puVar11 = puStack_10;
  puVar8 = local_18;
  if (local_18 != puStack_10) {
LAB_0026947c:
    do {
      plVar9 = (long *)puVar8[1];
      if (plVar9 != (long *)0x0) {
        plVar2 = plVar9 + 1;
        do {
          lVar3 = *plVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *(int *)plVar2 = (int)lVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar3 == 1) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          piVar10 = (int *)((long)plVar9 + 0xc);
          do {
            iVar6 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 == 1) {
            puVar8 = puVar8 + 2;
            (**(code **)(*plVar9 + 0x18))(plVar9);
            if (puVar11 == puVar8) break;
            goto LAB_0026947c;
          }
        }
      }
      puVar8 = puVar8 + 2;
    } while (puVar11 != puVar8);
    puVar11 = local_18;
  }
  if (puVar11 != (undefined8 *)0x0) {
    operator_delete(puVar11);
  }
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_20);
  }
  return 0;
}

