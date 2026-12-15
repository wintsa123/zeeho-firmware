// 功能：构造 VehicleControllerManager 对象。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::VehicleControllerManager
// address: 0x1a3998
// body: available
// range: 0x1a3998-0x1a3ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a3b7c) */
/* mmi::vehicle_controller::VehicleControllerManager::VehicleControllerManager() */

void __thiscall
mmi::vehicle_controller::VehicleControllerManager::VehicleControllerManager
          (VehicleControllerManager *this)

{
  char cVar1;
  bool bVar2;
  char *__s;
  size_t sVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  long *plVar5;
  code *pcVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  *(undefined ***)this = &PTR_registerObserver_00247bb0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  this[0xa0] = (VehicleControllerManager)0x0;
  this[0xa8] = (VehicleControllerManager)0x0;
  this[0xae] = (VehicleControllerManager)0x0;
  this[300] = (VehicleControllerManager)0x0;
  *(VehicleControllerManager **)(this + 0x68) = this + 0x78;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (VehicleControllerManager)0x0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  this[0x158] = (VehicleControllerManager)0x0;
  this[0x184] = (VehicleControllerManager)0x0;
  this[0x1b4] = (VehicleControllerManager)0x0;
  this[0x1b6] = (VehicleControllerManager)0x0;
  this[0x1b8] = (VehicleControllerManager)0x0;
  this[0x1bc] = (VehicleControllerManager)0x0;
  this[0x1c6] = (VehicleControllerManager)0x0;
  this[0x1f8] = (VehicleControllerManager)0x0;
  this[0x204] = (VehicleControllerManager)0x0;
  this[0x210] = (VehicleControllerManager)0x0;
  this[0x251] = (VehicleControllerManager)0x0;
  *(undefined4 *)(this + 0x254) = 0;
  this[0x260] = (VehicleControllerManager)0x0;
  this[0x261] = (VehicleControllerManager)0x1;
  this[0x262] = (VehicleControllerManager)0x0;
  *(undefined2 *)(this + 0x263) = 0;
                    /* try { // try from 001a3a60 to 001a3acf has its CatchHandler @ 001a3c58 */
  _mmi_vlog(6,"VCManager",0x40,"VehicleControllerManager");
  __s = (char *)mmi::mmi_module_name((mmi *)0xd);
  sVar3 = strlen(__s);
  std::__cxx11::string::_M_replace((string *)(this + 0x68),0,*(ulong *)(this + 0x70),__s,sVar3);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x68),true);
  p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x10);
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 8) = local_10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x10) = local_8;
  local_10 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4),
     local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  p_Var4 = operator_new(0x20);
  *(undefined8 *)(p_Var4 + 8) = 0x100000001;
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90);
  *(undefined ***)p_Var4 = &PTR___Sp_counted_ptr_inplace_00247c78;
  *(undefined ***)(p_Var4 + 0x10) = &PTR_onNotify_00247b98;
  *(VehicleControllerManager **)(p_Var4 + 0x18) = this;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x88) = p_Var4 + 0x10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90) = p_Var4;
  if (this_00 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    plVar5 = *(long **)(this + 8);
    pcVar6 = *(code **)(*plVar5 + 0x20);
    local_10 = p_Var4 + 0x10;
    local_8 = p_Var4;
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    plVar5 = *(long **)(this + 8);
    local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x88);
    local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90);
    pcVar6 = *(code **)(*plVar5 + 0x20);
    if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001a3b2c;
  }
  p_Var4 = local_8 + 8;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
    if (bVar2) {
      *(int *)p_Var4 = *(int *)p_Var4 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
LAB_001a3b2c:
                    /* try { // try from 001a3b38 to 001a3b3b has its CatchHandler @ 001a3ba4 */
  (*pcVar6)(plVar5,&local_10,&gRpcCmds);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  *(undefined4 *)(this + 600) = 0;
  return;
}

