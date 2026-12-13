// 功能：构造 VehicleInfoManagerService 对象。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManagerService::VehicleInfoManagerService
// address: 0x12a338
// body: available
// range: 0x12a338-0x12a8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012a740) */
/* WARNING: Removing unreachable block (ram,0x0012a888) */
/* WARNING: Removing unreachable block (ram,0x0012a898) */
/* WARNING: Removing unreachable block (ram,0x0012a47c) */
/* WARNING: Removing unreachable block (ram,0x0012a410) */
/* WARNING: Removing unreachable block (ram,0x0012a868) */
/* WARNING: Removing unreachable block (ram,0x0012a878) */
/* WARNING: Removing unreachable block (ram,0x0012a714) */
/* WARNING: Removing unreachable block (ram,0x0012a818) */
/* mmi::vehicle::VehicleInfoManagerService::VehicleInfoManagerService() */

void __thiscall
mmi::vehicle::VehicleInfoManagerService::VehicleInfoManagerService(VehicleInfoManagerService *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  char *__s;
  size_t sVar6;
  long *plVar7;
  string *psVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  char *pcVar12;
  code *pcVar13;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 local_10 [2];
  
  *(undefined ***)this = &PTR_start_001487e8;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  this[0x140] = (VehicleInfoManagerService)0x0;
  *(VehicleInfoManagerService **)(this + 0x148) = this + 0x158;
                    /* try { // try from 0012a3b8 to 0012a3bb has its CatchHandler @ 0012a980 */
  FUN_00128360(this + 0x148,"");
                    /* try { // try from 0012a3d4 to 0012a3d7 has its CatchHandler @ 0012a998 */
  _mmi_vlog(6,"Vehicle",0xa4,"VehicleInfoManagerService");
  local_20 = (void *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_10[0] = 0;
                    /* try { // try from 0012a3ec to 0012a3ef has its CatchHandler @ 0012a988 */
  mmi::cp::defaultCpManager((vector *)&local_20);
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x138);
  *(undefined8 *)(this + 0x130) = local_60;
  *(undefined8 *)(this + 0x138) = local_58;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  if (local_20 != (void *)0x0) {
    operator_delete(local_20);
  }
                    /* try { // try from 0012a424 to 0012a44f has its CatchHandler @ 0012a998 */
  __s = (char *)mmi::mmi_module_name((mmi *)0x1);
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10;
  pcVar12 = (char *)0xffffffffffffffff;
  if (__s != (char *)0x0) {
    sVar6 = strlen(__s);
    pcVar12 = __s + sVar6;
  }
  FUN_00128360((vector *)&local_20,__s,pcVar12);
                    /* try { // try from 0012a458 to 0012a45b has its CatchHandler @ 0012a8a8 */
  mmi::utils::createRpcServer((string *)&local_20);
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x10);
  *(undefined8 *)(this + 8) = local_50;
  *(undefined8 *)(this + 0x10) = local_48;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0012a498 to 0012a49b has its CatchHandler @ 0012a998 */
  plVar7 = operator_new(0xe8);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_00148888;
                    /* try { // try from 0012a4bc to 0012a4bf has its CatchHandler @ 0012a9b4 */
  mmi::utils::Looper::Looper((Looper *)(plVar7 + 2),0x80);
  psVar8 = (string *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  if ((psVar8 != (string *)0x0) &&
     ((*(long *)(psVar8 + 8) == 0 || (*(int *)(*(long *)(psVar8 + 8) + 8) == 0)))) {
    *(string **)psVar8 = psVar8;
    piVar1 = (int *)((long)plVar7 + 0xc);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar9 = *(long **)(psVar8 + 8);
    piVar1 = (int *)((long)plVar9 + 0xc);
    if (plVar9 != (long *)0x0) {
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 0x18))();
        *(long **)(psVar8 + 8) = plVar7;
        goto LAB_0012a540;
      }
    }
    *(long **)(psVar8 + 8) = plVar7;
  }
LAB_0012a540:
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x20);
  *(string **)(this + 0x18) = psVar8;
  *(long **)(this + 0x20) = plVar7;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
    psVar8 = *(string **)(this + 0x18);
  }
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10;
                    /* try { // try from 0012a570 to 0012a573 has its CatchHandler @ 0012a998 */
  FUN_00128360((vector *)&local_20,"VehicleInfo","");
                    /* try { // try from 0012a57c to 0012a57f has its CatchHandler @ 0012a9b0 */
  mmi::utils::Looper::setName(psVar8);
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0012a598 to 0012a59b has its CatchHandler @ 0012a998 */
  plVar7 = operator_new(0x38);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001488c0;
                    /* try { // try from 0012a5c0 to 0012a5c3 has its CatchHandler @ 0012a9a0 */
  mmi::utils::Handler::Handler((Handler *)(plVar7 + 2));
  pcVar13 = *(code **)(*plVar7 + 0x20);
  plVar7[2] = (long)&PTR__VehicleInfoHandler_00148770;
  plVar7[6] = (long)this;
  lVar10 = (*pcVar13)(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  if ((lVar10 != 0) &&
     ((*(long *)(lVar10 + 0x10) == 0 || (*(int *)(*(long *)(lVar10 + 0x10) + 8) == 0)))) {
    *(long *)(lVar10 + 8) = lVar10;
    piVar1 = (int *)((long)plVar7 + 0xc);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar9 = *(long **)(lVar10 + 0x10);
    piVar1 = (int *)((long)plVar9 + 0xc);
    if (plVar9 != (long *)0x0) {
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 0x18))();
        *(long **)(lVar10 + 0x10) = plVar7;
        goto LAB_0012a654;
      }
    }
    *(long **)(lVar10 + 0x10) = plVar7;
  }
LAB_0012a654:
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
  *(long *)(this + 0x28) = lVar10;
  *(long **)(this + 0x30) = plVar7;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xfc) = 0;
  *(undefined8 *)(this + 0x104) = 0;
  *(undefined8 *)(this + 0x10c) = 0;
  *(undefined8 *)(this + 0x114) = 0;
  *(undefined2 *)(this + 0x11c) = 0xffff;
  *(undefined2 *)(this + 0x11e) = 0;
  *(undefined2 *)(this + 0x120) = 0;
                    /* try { // try from 0012a6a4 to 0012a777 has its CatchHandler @ 0012a998 */
  puVar11 = operator_new(0x20);
  puVar11[1] = 0x100000001;
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x58);
  *puVar11 = &PTR___Sp_counted_ptr_inplace_001488f8;
  puVar11[2] = &PTR__VehicleInfoCPListener_00148738;
  puVar11[3] = this;
  *(undefined8 **)(this + 0x50) = puVar11 + 2;
  *(undefined8 **)(this + 0x58) = puVar11;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  mmi::audio::defaultAudioEffectManager();
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x68);
  *(undefined8 *)(this + 0x60) = local_40;
  *(undefined8 *)(this + 0x68) = local_38;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  mmi::notification::defaultNotificationManager2();
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x78);
  *(undefined8 *)(this + 0x70) = local_30;
  *(undefined8 *)(this + 0x78) = local_28;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  mmi::power::defaultPowerManager();
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x88);
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x80) = local_20;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x88) = local_18;
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5),
     local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  p_Var5 = operator_new(0x20);
  *(undefined8 *)(p_Var5 + 8) = 0x100000001;
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x98);
  *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00148930;
  *(undefined ***)(p_Var5 + 0x10) = &PTR_onVehiclePowerStatus_001487b0;
  *(VehicleInfoManagerService **)(p_Var5 + 0x18) = this;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90) = p_Var5 + 0x10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x98) = p_Var5;
  if (this_00 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    plVar7 = *(long **)(this + 0x80);
    pcVar13 = *(code **)(*plVar7 + 0x20);
    local_20 = p_Var5 + 0x10;
    local_18 = p_Var5;
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    plVar7 = *(long **)(this + 0x80);
    local_20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x98);
    pcVar13 = *(code **)(*plVar7 + 0x20);
    if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0012a7d4;
  }
  p_Var5 = local_18 + 8;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
    if (bVar4) {
      *(int *)p_Var5 = *(int *)p_Var5 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
LAB_0012a7d4:
                    /* try { // try from 0012a7d8 to 0012a7db has its CatchHandler @ 0012a968 */
  (*pcVar13)(plVar7,(vector *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  return;
}

