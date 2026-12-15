// 功能：构造 VehicleControllerManagerService 对象。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::VehicleControllerManagerService
// address: 0x1b2148
// body: available
// range: 0x1b2148-0x1b28f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b2608) */
/* WARNING: Removing unreachable block (ram,0x001b2560) */
/* WARNING: Removing unreachable block (ram,0x001b28b4) */
/* WARNING: Removing unreachable block (ram,0x001b28c4) */
/* WARNING: Removing unreachable block (ram,0x001b22c0) */
/* WARNING: Removing unreachable block (ram,0x001b2310) */
/* WARNING: Removing unreachable block (ram,0x001b28d4) */
/* WARNING: Removing unreachable block (ram,0x001b28e4) */
/* WARNING: Removing unreachable block (ram,0x001b2824) */
/* WARNING: Removing unreachable block (ram,0x001b2794) */
/* mmi::vehicle_controller::VehicleControllerManagerService::VehicleControllerManagerService() */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::VehicleControllerManagerService
          (VehicleControllerManagerService *this)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  undefined8 uVar7;
  long *plVar8;
  string *psVar9;
  long *plVar10;
  long lVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  HeartService *this_00;
  undefined8 *puVar13;
  code *pcVar14;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  long *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  undefined1 local_30 [16];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 local_10 [2];
  
  *(undefined ***)this = &PTR_start_00248870;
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
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x30c) = 0;
  *(undefined8 *)(this + 0x368) = 0;
  *(undefined8 *)(this + 0x370) = 0;
  *(undefined8 *)(this + 0x378) = 0;
  *(undefined8 *)(this + 0x380) = 0;
  this[0x30a] = (VehicleControllerManagerService)0x0;
  *(undefined8 *)(this + 0x388) = 0;
  *(undefined8 *)(this + 0x390) = 0;
  this[0x3c0] = (VehicleControllerManagerService)0x0;
  this[0x3c1] = (VehicleControllerManagerService)0x0;
  *(undefined4 *)(this + 0x3c2) = 0;
  this[0x3c6] = (VehicleControllerManagerService)0x1;
  this[0x3c7] = (VehicleControllerManagerService)0x17;
  *(undefined2 *)(this + 0x3c8) = 0;
  this[1000] = (VehicleControllerManagerService)0x0;
  this[0x3f4] = (VehicleControllerManagerService)0x0;
  *(undefined8 *)(this + 0x3fc) = 0;
  this[0x404] = (VehicleControllerManagerService)0x0;
  this[0x405] = (VehicleControllerManagerService)0x0;
  this[0x406] = (VehicleControllerManagerService)0x0;
  this[0x407] = (VehicleControllerManagerService)0x0;
  this[0x408] = (VehicleControllerManagerService)0x0;
  this[0x409] = (VehicleControllerManagerService)0x0;
  this[0x40a] = (VehicleControllerManagerService)0x0;
  this[0x40b] = (VehicleControllerManagerService)0x0;
  this[0x40c] = (VehicleControllerManagerService)0x0;
  this[0x40d] = (VehicleControllerManagerService)0x0;
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  this[0x40e] = (VehicleControllerManagerService)0x0;
  this[0x40f] = (VehicleControllerManagerService)0x0;
  this[0x410] = (VehicleControllerManagerService)0x0;
  this[0x411] = (VehicleControllerManagerService)0x0;
  this[0x412] = (VehicleControllerManagerService)0x0;
  *(undefined4 *)(this + 0x414) = 2;
  *(undefined4 *)(this + 0x41c) = 0;
  local_10[0] = 0;
                    /* try { // try from 001b2298 to 001b229b has its CatchHandler @ 001b29d0 */
  mmi::cp::defaultCpManager((vector *)&local_20);
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x380);
  *(undefined8 *)(this + 0x378) = local_90;
  *(undefined8 *)(this + 0x380) = local_88;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    operator_delete(local_20);
  }
                    /* try { // try from 001b22d4 to 001b22e3 has its CatchHandler @ 001b2a48 */
  uVar7 = mmi::mmi_module_name((mmi *)0xd);
  FUN_001a92c0((vector *)&local_20,uVar7);
                    /* try { // try from 001b22ec to 001b22ef has its CatchHandler @ 001b2a44 */
  mmi::utils::createRpcServer((string *)&local_20);
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x10);
  *(undefined8 *)(this + 8) = local_80;
  *(undefined8 *)(this + 0x10) = local_78;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 001b232c to 001b232f has its CatchHandler @ 001b2a48 */
  plVar8 = operator_new(0xe8);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_002488d8;
                    /* try { // try from 001b2350 to 001b2353 has its CatchHandler @ 001b2a30 */
  mmi::utils::Looper::Looper((Looper *)(plVar8 + 2),0x80);
  psVar9 = (string *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  if ((psVar9 != (string *)0x0) &&
     ((*(long *)(psVar9 + 8) == 0 || (*(int *)(*(long *)(psVar9 + 8) + 8) == 0)))) {
    *(string **)psVar9 = psVar9;
    piVar1 = (int *)((long)plVar8 + 0xc);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    plVar10 = *(long **)(psVar9 + 8);
    piVar1 = (int *)((long)plVar10 + 0xc);
    if (plVar10 != (long *)0x0) {
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar10 + 0x18))();
        *(long **)(psVar9 + 8) = plVar8;
        goto LAB_001b23d4;
      }
    }
    *(long **)(psVar9 + 8) = plVar8;
  }
LAB_001b23d4:
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x20);
  *(string **)(this + 0x18) = psVar9;
  *(long **)(this + 0x20) = plVar8;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
    psVar9 = *(string **)(this + 0x18);
  }
                    /* try { // try from 001b23f4 to 001b23f7 has its CatchHandler @ 001b2a48 */
  FUN_001a92c0((vector *)&local_20,"VehicleController");
                    /* try { // try from 001b2400 to 001b2403 has its CatchHandler @ 001b28f4 */
  mmi::utils::Looper::setName(psVar9);
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 001b241c to 001b241f has its CatchHandler @ 001b2a48 */
  plVar8 = operator_new(0x38);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_00248910;
                    /* try { // try from 001b2444 to 001b2447 has its CatchHandler @ 001b2a74 */
  mmi::utils::Handler::Handler((Handler *)(plVar8 + 2));
  pcVar14 = *(code **)(*plVar8 + 0x20);
  plVar8[2] = (long)&PTR__VehicleControllerHandler_002487f8;
  plVar8[6] = (long)this;
  lVar11 = (*pcVar14)(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  if ((lVar11 != 0) &&
     ((*(long *)(lVar11 + 0x10) == 0 || (*(int *)(*(long *)(lVar11 + 0x10) + 8) == 0)))) {
    *(long *)(lVar11 + 8) = lVar11;
    piVar1 = (int *)((long)plVar8 + 0xc);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    plVar10 = *(long **)(lVar11 + 0x10);
    piVar1 = (int *)((long)plVar10 + 0xc);
    if (plVar10 != (long *)0x0) {
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar10 + 0x18))();
        *(long **)(lVar11 + 0x10) = plVar8;
        goto LAB_001b24d8;
      }
    }
    *(long **)(lVar11 + 0x10) = plVar8;
  }
LAB_001b24d8:
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
  *(long *)(this + 0x28) = lVar11;
  *(long **)(this + 0x30) = plVar8;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
                    /* try { // try from 001b24ec to 001b24ef has its CatchHandler @ 001b2a48 */
  plVar8 = operator_new(0xf0);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_00248948;
                    /* try { // try from 001b250c to 001b250f has its CatchHandler @ 001b2a54 */
  VehicleControllerSettingManagerService::VehicleControllerSettingManagerService
            ((VehicleControllerSettingManagerService *)(plVar8 + 2));
  uVar7 = (**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x68);
  *(undefined8 *)(this + 0x60) = uVar7;
  *(long **)(this + 0x68) = plVar8;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
                    /* try { // try from 001b253c to 001b256b has its CatchHandler @ 001b2a48 */
  mmi::power::defaultPowerManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x88);
  *(undefined8 *)(this + 0x80) = local_70;
  *(undefined8 *)(this + 0x88) = local_68;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  p_Var6 = operator_new(0x20);
  *(undefined8 *)(p_Var6 + 8) = 0x100000001;
  p_Var12 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x98);
  *(undefined ***)p_Var6 = &PTR___Sp_counted_ptr_inplace_00248980;
  *(undefined ***)(p_Var6 + 0x10) = &PTR_onVehiclePowerStatus_00248838;
  *(VehicleControllerManagerService **)(p_Var6 + 0x18) = this;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90) = p_Var6 + 0x10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x98) = p_Var6;
  if (p_Var12 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    plVar8 = *(long **)(this + 0x80);
    pcVar14 = *(code **)(*plVar8 + 0x20);
    local_20 = p_Var6 + 0x10;
    local_18 = p_Var6;
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
    plVar8 = *(long **)(this + 0x80);
    local_20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x98);
    pcVar14 = *(code **)(*plVar8 + 0x20);
    if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001b25c8;
  }
  p_Var6 = local_18 + 8;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
    if (bVar3) {
      *(int *)p_Var6 = *(int *)p_Var6 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_001b25c8:
                    /* try { // try from 001b25cc to 001b25cf has its CatchHandler @ 001b2a58 */
  (*pcVar14)(plVar8,(vector *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 001b25e0 to 001b2623 has its CatchHandler @ 001b2a48 */
  mmi::system::defaultSystemManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xa8);
  *(long **)(this + 0xa0) = local_60;
  *(undefined8 *)(this + 0xa8) = local_58;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
    local_60 = *(long **)(this + 0xa0);
  }
  (**(code **)(*local_60 + 0x48))((string *)&local_40);
  p_Var6 = local_38;
  puVar4 = local_40;
  p_Var12 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xb8);
  local_40 = (undefined1 *)0x0;
  local_38 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  *(undefined1 **)(this + 0xb0) = puVar4;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xb8) = p_Var6;
  if ((p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12),
     local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
  }
  plVar8 = *(long **)(this + 0xa0);
  local_40 = local_30;
  local_30[0] = 0;
  pcVar14 = *(code **)(*plVar8 + 0x78);
  local_38 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 001b2670 to 001b2673 has its CatchHandler @ 001b2a28 */
  FUN_001a92c0((vector *)&local_20,"speed_limit_sound");
                    /* try { // try from 001b2680 to 001b2683 has its CatchHandler @ 001b2a08 */
  iVar5 = (*pcVar14)(plVar8,(vector *)&local_20,(string *)&local_40);
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10) {
    operator_delete(local_20);
  }
  if (iVar5 == 0) {
    iVar5 = std::__cxx11::string::compare((string *)&local_40,"1");
    this[0x3c6] = (VehicleControllerManagerService)(iVar5 == 0);
    _mmi_vlog(6,"VCService",0x171,"Loaded speed_limit_sound: %s",local_40);
  }
  else {
    this[0x3c6] = (VehicleControllerManagerService)0x1;
  }
                    /* try { // try from 001b26ac to 001b26af has its CatchHandler @ 001b2a28 */
  plVar8 = operator_new(0x18);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_002489b8;
                    /* try { // try from 001b26cc to 001b26cf has its CatchHandler @ 001b29e4 */
  HeartService::HeartService((HeartService *)(plVar8 + 2));
  this_00 = (HeartService *)
            (**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 200);
  *(HeartService **)(this + 0xc0) = this_00;
  *(long **)(this + 200) = plVar8;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
    this_00 = *(HeartService **)(this + 0xc0);
  }
                    /* try { // try from 001b26fc to 001b2887 has its CatchHandler @ 001b2a28 */
  HeartService::startHeart(this_00);
  *(undefined4 *)(this + 0x38) = 0;
  resetData(this);
  this[0x2c3] = (VehicleControllerManagerService)0x0;
  this[0x323] = (VehicleControllerManagerService)0x0;
  *(undefined4 *)(this + 0x3b0) = 0;
  this[0x418] = (VehicleControllerManagerService)0x0;
  puVar13 = operator_new(0x20);
  puVar13[1] = 0x100000001;
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x58);
  *puVar13 = &PTR___Sp_counted_ptr_inplace_002489f0;
  puVar13[2] = &PTR__VehicleControllerCPListener_002487c0;
  puVar13[3] = this;
  *(undefined8 **)(this + 0x50) = puVar13 + 2;
  *(undefined8 **)(this + 0x58) = puVar13;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  mmi::audio::defaultAudioEffectManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x370);
  *(undefined8 *)(this + 0x368) = local_50;
  *(undefined8 *)(this + 0x370) = local_48;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  mmi::notification::defaultNotificationManager2();
  p_Var6 = local_20;
  p_Var12 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x78);
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x70) = local_20;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x78) = local_18;
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x70);
  }
  (**(code **)(*(long *)p_Var6 + 0x38))();
  *(undefined4 *)(this + 0x398) = 0;
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return;
}

