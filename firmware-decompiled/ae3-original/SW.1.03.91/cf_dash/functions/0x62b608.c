// 功能：功能未能确认；记录 Notifidata 日志“close nfcStatus success”。
// rea decompile_all
// name: FUN_0062b608
// address: 0x62b608
// body: available
// range: 0x62b608-0x62ba63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62ba60 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0062ba50) */

undefined1 FUN_0062b608(long param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined1 *puVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  undefined1 uVar9;
  undefined8 *puVar10;
  QArrayData *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  iVar4 = pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 0x1d0));
  if (iVar4 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  puVar10 = *(undefined8 **)(param_1 + 0x240);
  if (*(undefined8 **)(param_1 + 0x248) == puVar10) {
    if (*(char *)(param_1 + 0x1b2) == '\0') {
      if ((*(int *)(*(long *)(param_1 + 0x180) + 4) == 0) &&
         (*(int *)(*(long *)(param_1 + 0x178) + 4) == 0)) {
        if (*(char *)(param_1 + 0x11b) == '\0') {
          if ((0 < *(int *)(param_1 + 0x1c8)) ||
             (uVar9 = 0, -1 < *(int *)(*(long *)(param_1 + 0x1c0) + 0x10))) {
            *(undefined4 *)(param_1 + 0x1c8) = 0;
            local_10 = (QArrayData *)((ulong)local_10 & 0xffffffff00000000);
            FUN_00626f20(param_1,&local_10);
            local_10 = (QArrayData *)((ulong)local_10 & 0xffffffffffffff00);
            FUN_00626f00(param_1,&local_10);
            QTimer::stop();
            (**(code **)(**(long **)(param_1 + 200) + 0x28))(*(long **)(param_1 + 200));
            (**(code **)(**(long **)(param_1 + 0x68) + 0x40))(*(long **)(param_1 + 0x68),0xe9);
            *(undefined1 *)(param_1 + 0x1b4) = 0;
            uVar9 = 1;
          }
          goto LAB_0062b79c;
        }
        if (*(long *)(param_1 + 0x260) != 0) {
          (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68));
          (**(code **)(**(long **)(param_1 + 0x68) + 0x40))(*(long **)(param_1 + 0x68),0x7e);
          *(undefined8 *)(param_1 + 0x260) = 0;
          this = operator_new(0x28);
          *(undefined8 *)(this + 0x10) = 0;
          *(undefined8 *)(this + 0x18) = 0;
          *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_01005560;
          *(undefined8 *)(this + 8) = 0x100000001;
          *(undefined8 *)(this + 0x20) = 0;
                    /* try { // try from 0062b848 to 0062b84b has its CatchHandler @ 0062bac0 */
          puVar5 = operator_new(1);
          lVar7 = *(long *)this;
          *puVar5 = 0;
          *(undefined1 **)(this + 0x10) = puVar5;
          *(undefined1 **)(this + 0x18) = puVar5 + 1;
          *(undefined1 **)(this + 0x20) = puVar5 + 1;
          local_10 = (QArrayData *)
                     (**(code **)(lVar7 + 0x20))(this,&std::_Sp_make_shared_tag::typeinfo);
          **(undefined1 **)local_10 = 1;
          plVar6 = *(long **)(param_1 + 0xa8);
          pcVar8 = *(code **)(*plVar6 + 0x50);
          p_Var1 = this + 8;
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar3) {
              *(int *)p_Var1 = *(int *)p_Var1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          local_8 = this;
                    /* try { // try from 0062b8cc to 0062b8cf has its CatchHandler @ 0062ba88 */
          iVar4 = (*pcVar8)(plVar6,2,0x4000700c,0,&local_10,0);
          if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
          }
          if (iVar4 == 0) {
                    /* try { // try from 0062ba48 to 0062ba4b has its CatchHandler @ 0062ba78 */
            _mmi_vlog(6,"Notifidata",0x462,"close nfcStatus success");
          }
          else {
                    /* try { // try from 0062b900 to 0062b903 has its CatchHandler @ 0062ba78 */
            _mmi_vlog(3,"Notifidata",0x460,"close nfcStatus error: %d",iVar4);
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
        }
                    /* try { // try from 0062b914 to 0062b957 has its CatchHandler @ 0062ba64 */
        FUN_00626960(param_1,0);
      }
      else {
        local_10 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 0062b968 to 0062b96b has its CatchHandler @ 0062bab0 */
        FUN_00627a80(param_1,(QString *)&local_10);
        QString::~QString((QString *)&local_10);
                    /* try { // try from 0062b97c to 0062b97f has its CatchHandler @ 0062ba64 */
        local_10 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 0062b98c to 0062b98f has its CatchHandler @ 0062baa0 */
        FUN_00628348(param_1,(QString *)&local_10);
        QString::~QString((QString *)&local_10);
      }
    }
    else {
                    /* try { // try from 0062b9a8 to 0062ba23 has its CatchHandler @ 0062ba64 */
      FUN_00628030(param_1);
    }
  }
  else {
                    /* try { // try from 0062b658 to 0062b6af has its CatchHandler @ 0062ba64 */
    (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68),*puVar10);
    (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
              (*(long **)(param_1 + 0x68),*(undefined4 *)((long)puVar10 + 0x14));
    if (*(int *)((long)puVar10 + 0x14) == 0x22) {
      *(undefined1 *)(param_1 + 0x1b0) = 0;
    }
    else if (*(int *)((long)puVar10 + 0x14) == 0xc9) {
      *(undefined1 *)(param_1 + 0x1b3) = 0;
    }
    else if (*(char *)((long)puVar10 + 0x19) == '\x05') {
      *(undefined1 *)(param_1 + 0x1b1) = 0;
    }
    local_10 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 0062b6c0 to 0062b6c3 has its CatchHandler @ 0062bab8 */
    FUN_00626ca0(param_1,&local_10);
    if (*(int *)local_10 == 0) {
LAB_0062b6f0:
      QArrayData::deallocate(local_10,2,8);
    }
    else if (*(int *)local_10 != -1) {
      do {
        iVar4 = *(int *)local_10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar3) {
          *(int *)local_10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0062b6f0;
    }
                    /* try { // try from 0062b704 to 0062b707 has its CatchHandler @ 0062ba64 */
    local_10 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 0062b714 to 0062b717 has its CatchHandler @ 0062babc */
    FUN_00626d00(param_1,&local_10);
    if (*(int *)local_10 == 0) {
LAB_0062b938:
      QArrayData::deallocate(local_10,2,8);
    }
    else if (*(int *)local_10 != -1) {
      do {
        iVar4 = *(int *)local_10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar3) {
          *(int *)local_10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0062b938;
    }
                    /* try { // try from 0062b748 to 0062b74b has its CatchHandler @ 0062ba64 */
    local_10 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 0062b758 to 0062b75b has its CatchHandler @ 0062bab4 */
    FUN_00626d60(param_1,&local_10);
    if (*(int *)local_10 == 0) {
LAB_0062b920:
      QArrayData::deallocate(local_10,2,8);
    }
    else if (*(int *)local_10 != -1) {
      do {
        iVar4 = *(int *)local_10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar3) {
          *(int *)local_10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0062b920;
    }
                    /* try { // try from 0062b78c to 0062b823 has its CatchHandler @ 0062ba64 */
    std::
    vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
    ::_M_erase((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                *)(param_1 + 0x240),puVar10);
    FUN_006274d8(param_1);
  }
  uVar9 = 1;
LAB_0062b79c:
  pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 0x1d0));
  return uVar9;
}

