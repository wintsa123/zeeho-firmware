// 功能：功能未能确认；记录 VCService 日志“VehicleControllerManagerService::start”。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::start
// address: 0x1b46c8
// body: available
// range: 0x1b46c8-0x1b49d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b48bc) */
/* WARNING: Removing unreachable block (ram,0x001b4724) */
/* WARNING: Removing unreachable block (ram,0x001b485c) */
/* WARNING: Removing unreachable block (ram,0x001b4920) */
/* mmi::vehicle_controller::VehicleControllerManagerService::start() */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::start
          (VehicleControllerManagerService *this)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  code *pcVar8;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  long local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  _mmi_vlog(6,"VCService",0x203,"VehicleControllerManagerService::start");
  (**(code **)**(undefined8 **)(this + 0x60))(*(undefined8 **)(this + 0x60));
  local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x28);
  local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
  uVar5 = *(undefined8 *)(this + 0x18);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001b4738 to 001b473b has its CatchHandler @ 001b49d8 */
  uVar4 = mmi::utils::Looper::registerHandler(uVar5,&local_10);
  *(undefined4 *)(this + 0x38) = uVar4;
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  mmi::utils::Looper::start(SUB81(*(undefined8 *)(this + 0x18),0),0);
  plVar7 = *(long **)(this + 8);
  pcVar8 = *(code **)(*plVar7 + 0x10);
  local_8 = operator_new(0x20);
  *(undefined8 *)(local_8 + 8) = 0x100000001;
  local_10 = local_8 + 0x10;
  *(undefined ***)local_8 = &PTR___Sp_counted_ptr_inplace_00248a28;
  *(undefined ***)(local_8 + 0x10) = &PTR_handleRequest_002487a8;
  *(VehicleControllerManagerService **)(local_8 + 0x18) = this;
                    /* try { // try from 001b47b4 to 001b47b7 has its CatchHandler @ 001b4a64 */
  (*pcVar8)(plVar7,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  plVar7 = *(long **)(this + 8);
  pcVar8 = *(code **)(*plVar7 + 0x18);
  local_8 = operator_new(0x20);
  *(undefined8 *)(local_8 + 8) = 0x100000001;
  local_10 = local_8 + 0x10;
  *(undefined ***)local_8 = &PTR___Sp_counted_ptr_inplace_00248a60;
  *(undefined ***)(local_8 + 0x10) = &PTR_handleClientListening_00248820;
  *(VehicleControllerManagerService **)(local_8 + 0x18) = this;
                    /* try { // try from 001b4814 to 001b4817 has its CatchHandler @ 001b4a60 */
  (*pcVar8)(plVar7,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  (**(code **)**(undefined8 **)(this + 8))(*(undefined8 **)(this + 8));
  puVar6 = *(undefined8 **)(this + 0x378);
  local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x50);
  local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x58);
  pcVar8 = *(code **)*puVar6;
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001b4874 to 001b4877 has its CatchHandler @ 001b4a30 */
  (*pcVar8)(puVar6,&local_10,&gPropertyIds);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,&local_10);
                    /* try { // try from 001b489c to 001b489f has its CatchHandler @ 001b4a28 */
  mmi::utils::Message::setWhat((uint)local_30);
  local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x28);
  local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001b48cc to 001b48cf has its CatchHandler @ 001b4a48 */
  mmi::utils::Message::setTarget(local_30,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
                    /* try { // try from 001b48e4 to 001b48f7 has its CatchHandler @ 001b4a28 */
  mmi::utils::Message::post(local_30);
  std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<mmi::utils::Message>>(&local_20,0,&local_10);
                    /* try { // try from 001b4900 to 001b4903 has its CatchHandler @ 001b4a40 */
  mmi::utils::Message::setWhat((uint)local_20);
  local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x28);
  local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001b4930 to 001b4933 has its CatchHandler @ 001b49f8 */
  mmi::utils::Message::setTarget(local_20,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
                    /* try { // try from 001b4948 to 001b494b has its CatchHandler @ 001b4a40 */
  mmi::utils::Message::post(local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  return 0;
}

