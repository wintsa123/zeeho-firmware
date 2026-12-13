// 功能：VehicleControllerManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::onRpcRequest
// address: 0x1b3b88
// body: available
// range: 0x1b3b88-0x1b4243 inclusive
// range: 0x1b4260-0x1b4267 inclusive
// range: 0x1b42a8-0x1b42d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b4264 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::onRpcRequest(unsigned int, unsigned
   int, std::__cxx11::string const&, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::onRpcRequest
          (VehicleControllerManagerService *this,uint param_1,undefined4 param_2,string *param_3,
          __shared_ptr *param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  long *plVar5;
  code *pcVar6;
  pthread_rwlock_t *local_40;
  char local_38;
  pthread_rwlock_t *local_30;
  char local_28;
  pthread_rwlock_t *local_20;
  char local_18;
  undefined7 uStack_17;
  pthread_rwlock_t *local_10;
  char local_8;
  undefined7 uStack_7;
  
  if (param_1 == 0x25c) {
    local_10 = (pthread_rwlock_t *)0x1;
    FUN_001a9308((__shared_ptr *)&local_20,&local_30,
                 (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                  *)&local_10);
    *(VehicleControllerManagerService *)local_20->__align = this[0x2cc];
    plVar5 = *(long **)(this + 8);
    uVar4 = 0;
    if (this[0x3c0] == (VehicleControllerManagerService)0x0) {
      uVar4 = 0xffffffc2;
    }
    pcVar6 = *(code **)(*plVar5 + 0x38);
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,(__shared_ptr *)&local_20);
                    /* try { // try from 001b40bc to 001b40bf has its CatchHandler @ 001b4324 */
    (*pcVar6)(plVar5,param_3,param_2,uVar4,
              (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
               *)&local_10);
LAB_001b3da8:
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8) !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8));
    }
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_17,local_18) ==
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      return;
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_17,local_18));
    return;
  }
  if (param_1 < 0x25d) {
    if (param_1 == 0x259) {
      local_10 = (pthread_rwlock_t *)0x8;
      FUN_001a9308((__shared_ptr *)&local_20,&local_30,
                   (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10);
      *(undefined8 *)local_20->__align = *(undefined8 *)(this + 0x290);
      plVar5 = *(long **)(this + 8);
      pcVar6 = *(code **)(*plVar5 + 0x38);
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_10,(__shared_ptr *)&local_20);
                    /* try { // try from 001b41cc to 001b41cf has its CatchHandler @ 001b4320 */
      (*pcVar6)(plVar5,param_3,param_2,0,
                (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)&local_10);
    }
    else if (param_1 < 0x25a) {
      if (param_1 == 1) {
        sendVehicleControllerWorkData(this,param_3);
        sendLastVehicleControllerFaultData(this,param_3);
        sendVehicleControllerInfoData(this,param_3);
        sendPowerInfoWorkData(this,param_3);
        sendSpeedInfoWorkData(this,param_3);
        sendRpmInfoWorkData(this,param_3);
        sendAntiTheftInfo(this,param_3);
        sendFarLongAntiTheftInfo(this,param_3);
        sendStartByNoneCard(this,param_3);
        sendEcuDrvInfoData(this,param_3);
        sendFuelInfoData(this,param_3);
        sendDragonHeadLockState(this,param_3);
        sendDrvingRecordMemData(this,param_3);
        sendSeatInfoData(this,param_3);
        return;
      }
      if (param_1 != 600) {
        return;
      }
      local_10 = (pthread_rwlock_t *)0x28;
      FUN_001a9308((__shared_ptr *)&local_20,&local_30,
                   (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10);
      puVar3 = *(undefined8 **)&local_20->__data;
      uVar2 = *(undefined8 *)(this + 0x3a0);
      *puVar3 = *(undefined8 *)(this + 0x398);
      puVar3[1] = uVar2;
      uVar2 = *(undefined8 *)(this + 0x3b0);
      puVar3[2] = *(undefined8 *)(this + 0x3a8);
      puVar3[3] = uVar2;
      puVar3[4] = *(undefined8 *)(this + 0x3b8);
      plVar5 = *(long **)(this + 8);
      pcVar6 = *(code **)(*plVar5 + 0x38);
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_10,(__shared_ptr *)&local_20);
                    /* try { // try from 001b3cd0 to 001b3cd3 has its CatchHandler @ 001b4318 */
      (*pcVar6)(plVar5,param_3,param_2,0,
                (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)&local_10);
    }
    else {
      if (param_1 != 0x25a) {
        if (param_1 != 0x25b) {
          return;
        }
        local_10 = (pthread_rwlock_t *)0x2c;
        FUN_001a9308((__shared_ptr *)&local_20,&local_30,
                     (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_10);
        puVar3 = *(undefined8 **)&local_20->__data;
        uVar2 = *(undefined8 *)(this + 0x2a8);
        *puVar3 = *(undefined8 *)(this + 0x2a0);
        puVar3[1] = uVar2;
        uVar2 = *(undefined8 *)(this + 0x2b8);
        puVar3[2] = *(undefined8 *)(this + 0x2b0);
        puVar3[3] = uVar2;
        puVar3[4] = *(undefined8 *)(this + 0x2c0);
        *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(this + 0x2c8);
        plVar5 = *(long **)(this + 8);
        uVar4 = 0;
        if (this[0x3c0] == (VehicleControllerManagerService)0x0) {
          uVar4 = 0xffffffc2;
        }
        pcVar6 = *(code **)(*plVar5 + 0x38);
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_10,(__shared_ptr *)&local_20);
                    /* try { // try from 001b3da4 to 001b3da7 has its CatchHandler @ 001b42f8 */
        (*pcVar6)(plVar5,param_3,param_2,uVar4,
                  (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                   *)&local_10);
        goto LAB_001b3da8;
      }
      local_10 = (pthread_rwlock_t *)0x2;
      FUN_001a9308((__shared_ptr *)&local_20,&local_30,
                   (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10);
      *(undefined2 *)local_20->__align = *(undefined2 *)(this + 0x29c);
      plVar5 = *(long **)(this + 8);
      pcVar6 = *(code **)(*plVar5 + 0x38);
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_10,(__shared_ptr *)&local_20);
                    /* try { // try from 001b3fbc to 001b3fbf has its CatchHandler @ 001b432c */
      (*pcVar6)(plVar5,param_3,param_2,0,
                (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)&local_10);
    }
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8) !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8));
    }
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_17,local_18) ==
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      return;
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_17,local_18));
    return;
  }
  if (param_1 == 0x262) {
    _mmi_vlog(6,"VCService",0x2af,"RPC_CMD_REQUEST_DRAGON_HEAD_LOCK_CHECK");
    local_38 = 0;
    local_40 = (pthread_rwlock_t *)(this + 0x108);
    iVar1 = pthread_rwlock_wrlock(local_40);
    if (iVar1 != 0x23) {
      this[0x3d8] = (VehicleControllerManagerService)((byte)this[0x3d8] & 0xfc);
      local_38 = '\x01';
                    /* try { // try from 001b3e38 to 001b3e3b has its CatchHandler @ 001b4268 */
      (**(code **)(**(long **)(this + 0x378) + 0x30))(*(long **)(this + 0x378),0x3000f01b);
      if (local_38 == '\0') {
        return;
      }
      std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_40);
      return;
    }
  }
  else {
    if (param_1 < 0x263) {
      if (param_1 != 0x25d) {
        if (param_1 != 0x261) {
          return;
        }
        if (*(long *)(this + 0x378) == 0) {
          return;
        }
        _mmi_vlog(6,"VCService",0x2a9,"RPC_CMD_REQUEST_ALERT_ANTI_THEFT");
        plVar5 = *(long **)(this + 0x378);
        pcVar6 = *(code **)(*plVar5 + 0x50);
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_10,param_5);
                    /* try { // try from 001b3f34 to 001b3f37 has its CatchHandler @ 001b42b8 */
        (*pcVar6)(plVar5,2,0x3000f052,0,
                  (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                   *)&local_10,0);
        if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8) ==
            (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8));
        return;
      }
      local_10 = (pthread_rwlock_t *)0x1;
      FUN_001a9308((__shared_ptr *)&local_20,&local_30,
                   (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10);
      *(VehicleControllerManagerService *)local_20->__align = this[0x2cd];
      plVar5 = *(long **)(this + 8);
      uVar4 = 0;
      if (this[0x3c0] == (VehicleControllerManagerService)0x0) {
        uVar4 = 0xffffffc2;
      }
      pcVar6 = *(code **)(*plVar5 + 0x38);
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_10,(__shared_ptr *)&local_20);
                    /* try { // try from 001b403c to 001b403f has its CatchHandler @ 001b4328 */
      (*pcVar6)(plVar5,param_3,param_2,uVar4,
                (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)&local_10);
      goto LAB_001b3da8;
    }
    if (param_1 == 0x264) {
      _mmi_vlog(6,"VCService",0x2bd,"RPC_CMD_REQUEST_FAR_LONG_ALERT_ANTI_THEFT_CHECK");
      local_18 = 0;
      local_20 = (pthread_rwlock_t *)(this + 0x178);
      iVar1 = pthread_rwlock_wrlock(local_20);
      if (iVar1 != 0x23) {
        this[1000] = (VehicleControllerManagerService)0x0;
        local_18 = '\x01';
                    /* try { // try from 001b3ea8 to 001b3eab has its CatchHandler @ 001b42d8 */
        (**(code **)(**(long **)(this + 0x378) + 0x30))(*(long **)(this + 0x378),0x3000f03a);
        if (local_18 == '\0') {
          return;
        }
        std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_20);
        return;
      }
    }
    else if (param_1 < 0x264) {
      _mmi_vlog(6,"VCService",0x2b6,"RPC_CMD_REQUEST_NFC_CARD_CHECK");
      local_28 = 0;
      local_30 = (pthread_rwlock_t *)(this + 0x140);
      iVar1 = pthread_rwlock_wrlock(local_30);
      if (iVar1 != 0x23) {
        this[0x3c4] = (VehicleControllerManagerService)0x0;
        local_28 = '\x01';
                    /* try { // try from 001b422c to 001b422f has its CatchHandler @ 001b4244 */
        (**(code **)(**(long **)(this + 0x378) + 0x30))(*(long **)(this + 0x378),0x24000123);
        if (local_28 == '\0') {
          return;
        }
        std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_30);
        return;
      }
    }
    else {
      if (param_1 != 0x265) {
        return;
      }
      _mmi_vlog(6,"VCService",0x2c5,"RPC_CMD_NOTIFY_ALERT_ANTI_THEFT_CHECK");
      local_8 = 0;
      local_10 = (pthread_rwlock_t *)(this + 0x1b0);
      iVar1 = pthread_rwlock_wrlock(local_10);
      if (iVar1 != 0x23) {
        *(undefined4 *)(this + 0x3e0) = 0;
        local_8 = '\x01';
                    /* try { // try from 001b3c28 to 001b3c2b has its CatchHandler @ 001b4288 */
        (**(code **)(**(long **)(this + 0x378) + 0x30))(*(long **)(this + 0x378),0x3000f01d);
        if (local_8 == '\0') {
          return;
        }
        std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_10);
        return;
      }
    }
  }
  uVar2 = std::__throw_system_error(0x23);
                    /* catch() { ... } // from try @ 001b3f34 with catch @ 001b42b8 */
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8));
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}

