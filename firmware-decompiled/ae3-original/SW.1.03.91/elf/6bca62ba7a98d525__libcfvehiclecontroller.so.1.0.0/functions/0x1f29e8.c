// 功能：构造 VehicleControllerSettingManagerService 对象。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::VehicleControllerSettingManagerService
// address: 0x1f29e8
// body: available
// range: 0x1f29e8-0x1f2deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f2dac) */
/* WARNING: Removing unreachable block (ram,0x001f2dbc) */
/* WARNING: Removing unreachable block (ram,0x001f2ac0) */
/* WARNING: Removing unreachable block (ram,0x001f2a70) */
/* WARNING: Removing unreachable block (ram,0x001f2dcc) */
/* WARNING: Removing unreachable block (ram,0x001f2ddc) */
/* WARNING: Removing unreachable block (ram,0x001f2cc0) */
/* mmi::vehicle_controller::VehicleControllerSettingManagerService::VehicleControllerSettingManagerService()
    */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::
VehicleControllerSettingManagerService(VehicleControllerSettingManagerService *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  undefined8 uVar6;
  long *plVar7;
  string *psVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  code *pcVar12;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 local_10 [2];
  
  *(undefined ***)this = &PTR_start_0024b1f0;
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
  *(undefined4 *)(this + 0xd8) = 0x14;
  local_20 = (undefined8 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_10[0] = 0;
                    /* try { // try from 001f2a4c to 001f2a4f has its CatchHandler @ 001f2e8c */
  mmi::cp::defaultCpManager((vector *)&local_20);
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x78);
  *(undefined8 *)(this + 0x70) = local_50;
  *(undefined8 *)(this + 0x78) = local_48;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  if (local_20 != (undefined8 *)0x0) {
    operator_delete(local_20);
  }
                    /* try { // try from 001f2a84 to 001f2a93 has its CatchHandler @ 001f2dec */
  uVar6 = mmi::mmi_module_name((mmi *)0xe);
  FUN_001f26c8((vector *)&local_20,uVar6);
                    /* try { // try from 001f2a9c to 001f2a9f has its CatchHandler @ 001f2e9c */
  mmi::utils::createRpcServer((string *)&local_20);
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x10);
  *(undefined8 *)(this + 8) = local_40;
  *(undefined8 *)(this + 0x10) = local_38;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 001f2adc to 001f2adf has its CatchHandler @ 001f2dec */
  plVar7 = operator_new(0xe8);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_002488d8;
                    /* try { // try from 001f2b00 to 001f2b03 has its CatchHandler @ 001f2e58 */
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
        goto LAB_001f2b84;
      }
    }
    *(long **)(psVar8 + 8) = plVar7;
  }
LAB_001f2b84:
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x20);
  *(string **)(this + 0x18) = psVar8;
  *(long **)(this + 0x20) = plVar7;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
    psVar8 = *(string **)(this + 0x18);
  }
                    /* try { // try from 001f2ba4 to 001f2ba7 has its CatchHandler @ 001f2dec */
  FUN_001f26c8((vector *)&local_20,"VehicleController");
                    /* try { // try from 001f2bb0 to 001f2bb3 has its CatchHandler @ 001f2e68 */
  mmi::utils::Looper::setName(psVar8);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 001f2bcc to 001f2bcf has its CatchHandler @ 001f2dec */
  plVar7 = operator_new(0x38);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_0024b220;
                    /* try { // try from 001f2bf4 to 001f2bf7 has its CatchHandler @ 001f2e88 */
  mmi::utils::Handler::Handler((Handler *)(plVar7 + 2));
  pcVar12 = *(code **)(*plVar7 + 0x20);
  plVar7[2] = (long)&PTR__VehicleControllerSettingHandler_0024b1b0;
  plVar7[6] = (long)this;
  lVar10 = (*pcVar12)(plVar7,&std::_Sp_make_shared_tag::typeinfo);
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
        goto LAB_001f2c88;
      }
    }
    *(long **)(lVar10 + 0x10) = plVar7;
  }
LAB_001f2c88:
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
  *(long *)(this + 0x28) = lVar10;
  *(long **)(this + 0x30) = plVar7;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
                    /* try { // try from 001f2c9c to 001f2d3b has its CatchHandler @ 001f2dec */
  mmi::notification::defaultNotificationManager2();
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x88);
  *(undefined8 *)(this + 0x80) = local_30;
  *(undefined8 *)(this + 0x88) = local_28;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0xa8] = (VehicleControllerSettingManagerService)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (VehicleControllerSettingManagerService)0x0;
  initVehicleLowPowerWarnValue(this);
  puVar11 = operator_new(0x20);
  puVar11[1] = 0x100000001;
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x58);
  *puVar11 = &PTR___Sp_counted_ptr_inplace_0024b258;
  puVar11[2] = &PTR__VehicleControllerSettingCPListener_0024b178;
  puVar11[3] = this;
  *(undefined8 **)(this + 0x50) = puVar11 + 2;
  *(undefined8 **)(this + 0x58) = puVar11;
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
  }
  mmi::audio::defaultAudioEffectManager();
  p_Var5 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x68);
  *(undefined8 **)(this + 0x60) = local_20;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x68) = local_18;
  local_20 = (undefined8 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5),
     local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  *(undefined8 *)(this + 0xc3) = 0;
  *(undefined8 *)(this + 0xcb) = 0;
  *(undefined4 *)(this + 0xd3) = 0;
  this[0xd7] = (VehicleControllerSettingManagerService)0x0;
  return;
}

