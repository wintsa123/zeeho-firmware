// 功能：VehicleControllerManagerService：处理 IndicatorCan。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleIndicatorCan
// address: 0x1b5578
// body: available
// range: 0x1b5578-0x1b5913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b5904) */
/* WARNING: Removing unreachable block (ram,0x001b58f4) */
/* mmi::vehicle_controller::VehicleControllerManagerService::handleIndicatorCan(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleIndicatorCan
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  code **local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10 [2];
  
  pbVar2 = *(byte **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pbVar2) < 0xc) {
    _mmi_vlog(3,"VCService",0xb22,"Invalid data size for handleIndicator info");
    return;
  }
  this[0x277] = (VehicleControllerManagerService)(*pbVar2 & 3);
  this[0x276] = (VehicleControllerManagerService)(*pbVar2 >> 2 & 3);
  this[0x275] = (VehicleControllerManagerService)(*pbVar2 >> 4 & 3);
  this[0x264] = (VehicleControllerManagerService)(pbVar2[2] >> 1 & 1);
  this[0x263] = (VehicleControllerManagerService)(*pbVar2 >> 6);
  this[0x265] = (VehicleControllerManagerService)(pbVar2[1] & 3);
  this[0x266] = (VehicleControllerManagerService)(pbVar2[1] >> 2 & 3);
  this[0x288] = (VehicleControllerManagerService)(pbVar2[1] >> 4 & 3);
  this[0x28a] = (VehicleControllerManagerService)(pbVar2[1] >> 6);
  this[0x289] = (VehicleControllerManagerService)(pbVar2[2] >> 2 & 3);
  this[0x28b] = (VehicleControllerManagerService)(pbVar2[2] & 1);
  bVar3 = *pbVar2;
  _mmi_vlog(6,"VCService",0xb38,
            "Indicator info updated: BsdLamp=%d, RcwLamp=%d FcwLamp=%d, ReCllsnWarnSts=%d, FcwWarnSts=%d, BsdLcaRightWarning=%d, BsdLcaLeftWarning=%d, DVRSts=%d, StryWrkgSts=%d DVRFltLvl=%d, steeringLockState=%d "
            ,bVar3 & 3,bVar3 >> 2 & 3,bVar3 >> 4 & 3,pbVar2[2] >> 1 & 1,*pbVar2 >> 6,pbVar2[1] & 3,
            pbVar2[1] >> 2 & 3,pbVar2[1] >> 4 & 3,pbVar2[1] >> 6,pbVar2[2] >> 2 & 3,pbVar2[2] & 1);
  if (((pbVar2[1] & 3) == 2) || ((pbVar2[1] & 0xc) == 8)) {
    local_10[0] = (code *)0x0;
                    /* try { // try from 001b581c to 001b581f has its CatchHandler @ 001b5988 */
    mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),7,&local_20);
    if (local_10[0] != (code *)0x0) {
      (*local_10[0])(&local_20,&local_20,3);
    }
    std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,&local_20);
                    /* try { // try from 001b5850 to 001b5853 has its CatchHandler @ 001b59a8 */
    mmi::utils::Message::setWhat((uint)local_30);
    local_20 = *(code ***)(this + 0x28);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = local_18 + 8;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
                    /* try { // try from 001b5888 to 001b588b has its CatchHandler @ 001b5984 */
    mmi::utils::Message::setTarget(local_30,&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
                    /* try { // try from 001b58a0 to 001b58a3 has its CatchHandler @ 001b59a8 */
    mmi::utils::Message::post(local_30);
    if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    }
  }
  _mmi_vlog(6,"VCService",0xb41,"handle111 bsd alarm, left: %d, right: %d.",pbVar2[1] >> 2 & 3,
            pbVar2[1] & 3);
  bVar3 = *pbVar2;
  if (((bVar3 & 0xffffffc0) - 0x40 >> 7 & 1) == 0) {
    local_10[0] = (code *)0x0;
                    /* try { // try from 001b5710 to 001b5713 has its CatchHandler @ 001b593c */
    mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),0xb,(string *)&local_20);
    if (local_10[0] != (code *)0x0) {
      (*local_10[0])((string *)&local_20,(string *)&local_20,3);
    }
    std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,(string *)&local_20);
                    /* try { // try from 001b5744 to 001b5747 has its CatchHandler @ 001b595c */
    mmi::utils::Message::setWhat((uint)local_30);
    local_20 = *(code ***)(this + 0x28);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = local_18 + 8;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
                    /* try { // try from 001b577c to 001b577f has its CatchHandler @ 001b5914 */
    mmi::utils::Message::setTarget(local_30,(string *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
                    /* try { // try from 001b5794 to 001b5797 has its CatchHandler @ 001b595c */
    mmi::utils::Message::post(local_30);
    if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    }
    bVar3 = *pbVar2;
  }
  _mmi_vlog(6,"VCService",0xb49,"handle FCW alarm, FCWLEVEL:%d ",bVar3 >> 6);
  FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b57dc to 001b57df has its CatchHandler @ 001b5964 */
  sendVehicleControllerWorkData(this,(string *)&local_20);
  if (local_20 == local_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

