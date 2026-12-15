// 功能：VehicleControllerManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::onRpcNotify
// address: 0x19e7b8
// body: available
// range: 0x19e7b8-0x19ebcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19ebcc to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019e948) */
/* mmi::vehicle_controller::VehicleControllerManager::onRpcNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

int __thiscall
mmi::vehicle_controller::VehicleControllerManager::onRpcNotify
          (VehicleControllerManager *this,undefined4 param_1,__shared_ptr *param_3)

{
  pthread_rwlock_t *__rwlock;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char *pcVar2;
  VehicleControllerManager *pVVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  long *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  __rwlock = (pthread_rwlock_t *)(this + 0x18);
  do {
    iVar7 = pthread_rwlock_rdlock(__rwlock);
  } while (iVar7 == 0xb);
  if (iVar7 == 0x23) {
    uVar8 = std::__throw_system_error(0x23);
                    /* catch() { ... } // from try @ 0019e844 with catch @ 0019ebb4 */
    pthread_rwlock_unlock(__rwlock);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar8);
  }
  switch(param_1) {
  case 2:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019eb94 to 0019eb97 has its CatchHandler @ 0019ebf4 */
    handleControllerWorkNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 3:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019eab4 to 0019eab7 has its CatchHandler @ 0019ec3c */
    handleControllerFaultNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 4:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019eb34 to 0019eb37 has its CatchHandler @ 0019ec44 */
    handleControllerInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  default:
    goto switchD_0019e810_caseD_5;
  case 6:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019ea34 to 0019ea37 has its CatchHandler @ 0019ec40 */
    handleSpeedInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 7:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019eb74 to 0019eb77 has its CatchHandler @ 0019ec34 */
    handlePowerInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 8:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019ea74 to 0019ea77 has its CatchHandler @ 0019ec48 */
    handleAlertAntiTheft
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 9:
    pcVar2 = (char *)**(long **)param_3;
    if (((char *)(*(long **)param_3)[1] != pcVar2) && (*pcVar2 == '\x01')) {
      this[0x260] = (VehicleControllerManager)0x1;
                    /* try { // try from 0019e844 to 0019e893 has its CatchHandler @ 0019ebb4 */
      notifyObservers<bool,mmi::vehicle_controller::IVehicleControllerObserver>
                ((_func_void_bool_ptr *)this,(bool *)0x78);
    }
    goto switchD_0019e810_caseD_5;
  case 10:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019e9f4 to 0019e9f7 has its CatchHandler @ 0019ec50 */
    handleEcuDrvInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0xb:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019eb14 to 0019eb17 has its CatchHandler @ 0019ec2c */
    handleSuspInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0xc:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019ea94 to 0019ea97 has its CatchHandler @ 0019ec30 */
    handleCrsTakeOverReqInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0xd:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019eaf4 to 0019eaf7 has its CatchHandler @ 0019ec4c */
    handleAccDisplayInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0xe:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019ea14 to 0019ea17 has its CatchHandler @ 0019ec28 */
    handleRpmInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0xf:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019eb54 to 0019eb57 has its CatchHandler @ 0019ec24 */
    handleAccStsInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0x10:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019ea54 to 0019ea57 has its CatchHandler @ 0019ec20 */
    handleObjInfoNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0x11:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019ead4 to 0019ead7 has its CatchHandler @ 0019ec1c */
    handleFuelInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_10);
    break;
  case 0x12:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019e9d4 to 0019e9d7 has its CatchHandler @ 0019ec18 */
    handleDragonHeadLock
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0x13:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019e9b4 to 0019e9b7 has its CatchHandler @ 0019ec38 */
    handleDrivingRecordMemInfo
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0x14:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
                    /* try { // try from 0019e970 to 0019e973 has its CatchHandler @ 0019ec14 */
    handleCustomDrvModeNameNotification
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_10);
    break;
  case 0x15:
    pVVar3 = (VehicleControllerManager *)**(long **)param_3;
    if ((VehicleControllerManager *)(*(long **)param_3)[1] != pVVar3) {
      puVar9 = *(undefined8 **)(this + 0x50);
      puVar4 = *(undefined8 **)(this + 0x58);
      this[0x261] = *pVVar3;
      if (puVar9 != puVar4) {
        do {
          local_20 = *puVar9;
          local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
          if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            p_Var1 = local_18 + 0xc;
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
              if (bVar6) {
                *(int *)p_Var1 = *(int *)p_Var1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          FUN_0019a138(&local_10,&local_20);
          if (local_10 != (long *)0x0) {
                    /* try { // try from 0019e910 to 0019e913 has its CatchHandler @ 0019ebd0 */
            (**(code **)(*local_10 + 0x80))(local_10,this + 0x261);
          }
          if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
          }
          if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(local_18);
          }
          puVar9 = puVar9 + 2;
        } while (puVar4 != puVar9);
      }
    }
    goto switchD_0019e810_caseD_5;
  case 0x16:
    pcVar2 = (char *)**(long **)param_3;
    if ((char *)(*(long **)param_3)[1] != pcVar2) {
      this[0x262] = (VehicleControllerManager)(*pcVar2 != '\0');
      notifyObservers<bool,mmi::vehicle_controller::IVehicleControllerObserver>
                ((_func_void_bool_ptr *)this,(bool *)0x50);
    }
    goto switchD_0019e810_caseD_5;
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    iVar7 = pthread_rwlock_unlock(__rwlock);
    return iVar7;
  }
switchD_0019e810_caseD_5:
  iVar7 = pthread_rwlock_unlock(__rwlock);
  return iVar7;
}

