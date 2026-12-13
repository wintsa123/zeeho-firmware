// 功能：功能未能确认；记录 Vehicle 日志“start”。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManagerService::start
// address: 0x12ceb8
// body: available
// range: 0x12ceb8-0x12d0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012cf00) */
/* WARNING: Removing unreachable block (ram,0x0012d068) */
/* mmi::vehicle::VehicleInfoManagerService::start() */

undefined8 __thiscall
mmi::vehicle::VehicleInfoManagerService::start(VehicleInfoManagerService *this)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  CFThreadPool *this_00;
  long *plVar6;
  undefined8 *puVar7;
  code *pcVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  _mmi_vlog(6,"Vehicle",0xcb,"start");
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
                    /* try { // try from 0012cf14 to 0012cf17 has its CatchHandler @ 0012d108 */
  uVar4 = mmi::utils::Looper::registerHandler(uVar5,&local_10);
  *(undefined4 *)(this + 0x38) = uVar4;
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  this_00 = operator_new(0xd8);
                    /* try { // try from 0012cf40 to 0012cf43 has its CatchHandler @ 0012d124 */
  mmi::utils::CFThreadPool::CFThreadPool(this_00,4);
  plVar6 = *(long **)(this + 0x128);
  *(CFThreadPool **)(this + 0x128) = this_00;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x10))();
  }
  mmi::utils::Looper::start(SUB81(*(undefined8 *)(this + 0x18),0),0);
  plVar6 = *(long **)(this + 8);
  pcVar8 = *(code **)(*plVar6 + 0x10);
  local_8 = operator_new(0x20);
  *(undefined8 *)(local_8 + 8) = 0x100000001;
  local_10 = local_8 + 0x10;
  *(undefined ***)local_8 = &PTR___Sp_counted_ptr_inplace_00148968;
  *(undefined ***)(local_8 + 0x10) = &PTR_handleRequest_00148720;
  *(VehicleInfoManagerService **)(local_8 + 0x18) = this;
                    /* try { // try from 0012cfc0 to 0012cfc3 has its CatchHandler @ 0012d120 */
  (*pcVar8)(plVar6,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  plVar6 = *(long **)(this + 8);
  pcVar8 = *(code **)(*plVar6 + 0x18);
  local_8 = operator_new(0x20);
  *(undefined8 *)(local_8 + 8) = 0x100000001;
  local_10 = local_8 + 0x10;
  *(undefined ***)local_8 = &PTR___Sp_counted_ptr_inplace_001489a0;
  *(undefined ***)(local_8 + 0x10) = &PTR_handleClientListening_00148798;
  *(VehicleInfoManagerService **)(local_8 + 0x18) = this;
                    /* try { // try from 0012d020 to 0012d023 has its CatchHandler @ 0012d0ec */
  (*pcVar8)(plVar6,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  (**(code **)**(undefined8 **)(this + 8))(*(undefined8 **)(this + 8));
  puVar7 = *(undefined8 **)(this + 0x130);
  local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x50);
  local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x58);
  pcVar8 = *(code **)*puVar7;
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
                    /* try { // try from 0012d080 to 0012d083 has its CatchHandler @ 0012d11c */
  (*pcVar8)(puVar7,&local_10,&DAT_0014ce98);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  mmi::utils::MmiStorage::getString((string *)&DAT_0014ce78,(string *)(this + 0x148));
  refreshTime(this);
  return 0;
}

