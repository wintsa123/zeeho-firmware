// 功能：功能未能确认；记录 Notifidata 日志“reset_maintenance success”。
// rea decompile_all
// name: FUN_0062bad0
// address: 0x62bad0
// body: available
// range: 0x62bad0-0x62bfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62bfc0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0062bf14) */

undefined8 FUN_0062bad0(NotifyData *param_1)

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
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 auStack_40 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  undefined4 local_30 [2];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined8 local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 auStack_10 [2];
  
  iVar4 = pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 0x1d0));
  if (iVar4 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  if (*(int *)(param_1 + 0x2b0) == 0x2d) {
    FUN_006267c0((string *)&local_20,Notify_Miantenance_BOOL);
                    /* try { // try from 0062bc50 to 0062bc53 has its CatchHandler @ 0062c028 */
    iVar4 = mmi::utils::MmiStorage::setBool((string *)&local_20,true);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    if (iVar4 == 0) {
      param_1[0x10] = (NotifyData)0x1;
                    /* try { // try from 0062bc94 to 0062bc9f has its CatchHandler @ 0062bfc4 */
      _mmi_vlog(6,"Notifidata",0x47e,"Save m_maintanenceBool_Reset_set=%d",1);
    }
    else {
                    /* try { // try from 0062bdb8 to 0062be0b has its CatchHandler @ 0062bfc4 */
      _mmi_vlog(4,"Notifidata",0x480,"Failed to save m_maintanenceBool_Reset_set=%d, !!!",
                param_1[0x10]);
    }
    this = operator_new(0x28);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_01005560;
    *(undefined8 *)(this + 8) = 0x100000001;
    *(undefined8 *)(this + 0x20) = 0;
                    /* try { // try from 0062bcc4 to 0062bcc7 has its CatchHandler @ 0062c010 */
    puVar5 = operator_new(1);
    lVar7 = *(long *)this;
    *puVar5 = 0;
    *(undefined1 **)(this + 0x10) = puVar5;
    *(undefined1 **)(this + 0x18) = puVar5 + 1;
    *(undefined1 **)(this + 0x20) = puVar5 + 1;
    local_20 = (undefined8 *)(**(code **)(lVar7 + 0x20))(this,&std::_Sp_make_shared_tag::typeinfo);
    *(undefined1 *)*local_20 = 1;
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
    local_18 = this;
                    /* try { // try from 0062bd48 to 0062bd4b has its CatchHandler @ 0062bff8 */
    iVar4 = (*pcVar8)(plVar6,2,0x4000700b,0,(string *)&local_20,0);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    if (iVar4 == 0) {
                    /* try { // try from 0062bf0c to 0062bf0f has its CatchHandler @ 0062bfe8 */
      _mmi_vlog(6,"Notifidata",0x48b,"reset_maintenance success");
    }
    else {
                    /* try { // try from 0062bd78 to 0062bd83 has its CatchHandler @ 0062bfe8 */
      _mmi_vlog(3,"Notifidata",0x489,"reset_maintenance error: %d",iVar4);
    }
    FUN_00628030(param_1);
    uVar10 = 1;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  else {
    if (*(int *)(param_1 + 0x2b0) == 0x2c) {
      if (*(long *)(param_1 + 0x270) != 0) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68));
        (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                  (*(long **)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x2b0));
        *(undefined8 *)(param_1 + 0x270) = 0;
      }
      FUN_00629000(param_1,0x2d);
    }
    else {
      puVar9 = *(undefined8 **)(param_1 + 0x240);
      if (*(undefined8 **)(param_1 + 0x248) == puVar9) {
        uVar10 = 0;
        goto LAB_0062bbc4;
      }
      iVar4 = *(int *)((long)puVar9 + 0x14);
      if (iVar4 == 0xd8) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68),*puVar9);
        (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                  (*(long **)(param_1 + 0x68),*(undefined4 *)((long)puVar9 + 0x14));
        std::
        vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
        ::_M_erase((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                    *)(param_1 + 0x240),puVar9);
        FUN_005e9eb8((QString *)&local_20,"");
                    /* try { // try from 0062beb0 to 0062beb3 has its CatchHandler @ 0062c024 */
        FUN_00626d60(param_1,(QString *)&local_20);
        QString::~QString((QString *)&local_20);
                    /* try { // try from 0062bec0 to 0062bee7 has its CatchHandler @ 0062bfc4 */
        FUN_006274d8(param_1);
        local_20 = (undefined8 *)((ulong)local_20._4_4_ << 0x20);
        (**(code **)(**(long **)(param_1 + 0x108) + 0x48))
                  (auStack_40,*(long **)(param_1 + 0x108),(QString *)&local_20,3000);
        if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
        }
      }
      else if (iVar4 == 0xd9) {
                    /* try { // try from 0062bf34 to 0062bf6f has its CatchHandler @ 0062bfc4 */
        (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68));
        (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                  (*(long **)(param_1 + 0x68),*(undefined4 *)((long)puVar9 + 0x14));
        std::
        vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
        ::_M_erase((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                    *)(param_1 + 0x240),puVar9);
        FUN_005e9eb8((QString *)&local_20,"");
                    /* try { // try from 0062bf78 to 0062bf7b has its CatchHandler @ 0062c020 */
        FUN_00626d60(param_1,(QString *)&local_20);
        QString::~QString((QString *)&local_20);
                    /* try { // try from 0062bf88 to 0062bfaf has its CatchHandler @ 0062bfc4 */
        FUN_006274d8(param_1);
        local_20 = (undefined8 *)((ulong)local_20._4_4_ << 0x20);
        (**(code **)(**(long **)(param_1 + 0x108) + 0x38))
                  (local_30,*(long **)(param_1 + 0x108),(QString *)&local_20,3000);
        if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
        }
      }
      else if (iVar4 == 0xda) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68));
        (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                  (*(long **)(param_1 + 0x68),*(undefined4 *)((long)puVar9 + 0x14));
        std::
        vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
        ::_M_erase((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                    *)(param_1 + 0x240),puVar9);
        FUN_005e9eb8((QString *)&local_20,"");
                    /* try { // try from 0062be14 to 0062be17 has its CatchHandler @ 0062bfd8 */
        FUN_00626d60(param_1,(QString *)&local_20);
        QString::~QString((QString *)&local_20);
                    /* try { // try from 0062be24 to 0062bea7 has its CatchHandler @ 0062bfc4 */
        FUN_006274d8(param_1);
        local_30[0] = 0;
        (**(code **)(**(long **)(param_1 + 0x108) + 0x38))
                  ((QString *)&local_20,*(long **)(param_1 + 0x108),local_30,3000);
        if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        }
      }
      else {
        uVar10 = 0;
        if (iVar4 != 0xdb) goto LAB_0062bbc4;
                    /* try { // try from 0062bb60 to 0062bb9b has its CatchHandler @ 0062bfc4 */
        (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68));
        (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                  (*(long **)(param_1 + 0x68),*(undefined4 *)((long)puVar9 + 0x14));
        std::
        vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
        ::_M_erase((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                    *)(param_1 + 0x240),puVar9);
        FUN_005e9eb8((QString *)&local_20,"");
                    /* try { // try from 0062bba4 to 0062bba7 has its CatchHandler @ 0062c048 */
        FUN_00626d60(param_1,(QString *)&local_20);
        QString::~QString((QString *)&local_20);
                    /* try { // try from 0062bbb4 to 0062bc47 has its CatchHandler @ 0062bfc4 */
        FUN_006274d8(param_1);
        NotifyData::signalRemovePairedDevice(param_1);
      }
    }
    uVar10 = 1;
  }
LAB_0062bbc4:
  pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 0x1d0));
  return uVar10;
}

