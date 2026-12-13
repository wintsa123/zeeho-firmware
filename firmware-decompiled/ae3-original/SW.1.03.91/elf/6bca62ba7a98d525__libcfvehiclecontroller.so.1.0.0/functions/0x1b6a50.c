// 功能：VehicleControllerManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::onCPProperty
// address: 0x1b6a50
// body: available
// range: 0x1b6a50-0x1b827f inclusive
// range: 0x1b82a0-0x1b82a7 inclusive
// range: 0x1b8380-0x1b838b inclusive
// range: 0x1b85e8-0x1b8613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b82a4 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b8090) */
/* WARNING: Removing unreachable block (ram,0x001b80ac) */
/* mmi::vehicle_controller::VehicleControllerManagerService::onCPProperty(cfcp_adv_channel_t,
   unsigned int, cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::onCPProperty
          (VehicleControllerManagerService *this,undefined8 param_2,uint param_3,undefined8 param_4,
          __shared_ptr *param_5)

{
  pthread_rwlock_t *__rwlock;
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  int *piVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  int iVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  _Hash_node *p_Var12;
  uint uVar13;
  undefined8 uVar14;
  long *plVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  ulong uVar19;
  VehicleControllerManagerService VVar20;
  undefined2 uVar21;
  ulong extraout_x9;
  ulong extraout_x9_00;
  undefined8 extraout_x10;
  ulong uVar22;
  ulong uVar23;
  long *plVar24;
  code *pcVar25;
  long local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  uint local_40;
  undefined4 uStack_3c;
  undefined1 auStack_30 [16];
  int local_20;
  undefined4 uStack_1c;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  plVar8 = *(long **)param_5;
  if (plVar8 == (long *)0x0) {
    _mmi_vlog(3,"VCService",0x36b,"Data is null");
    return;
  }
  if (param_3 == 0x3000f02e) {
    pbVar1 = (byte *)*plVar8;
    if ((ulong)(plVar8[1] - (long)pbVar1) < 0xc) {
      _mmi_vlog(3,"VCService",0x45b,"Invalid data size for ADV_PID_ACC_DISPLAY_INFO");
      return;
    }
    bVar2 = *pbVar1;
    this[0x2ce] = (VehicleControllerManagerService)(bVar2 & 3);
    VVar20 = (VehicleControllerManagerService)(*pbVar1 >> 2 & 7);
    this[0x2cf] = VVar20;
    this[0x2d0] = (VehicleControllerManagerService)(pbVar1[0xb] >> 7);
    _mmi_vlog(6,"VCService",0x465,"Indicator info updated: accFollowTargetSts=%d, accTimeGapSts=%d",
              bVar2 & 3,VVar20);
    FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b7c80 to 001b7c83 has its CatchHandler @ 001b8974 */
    sendAccDisplayInfoData(this,(string *)&local_20);
    if ((undefined1 *)CONCAT44(uStack_1c,local_20) == auStack_10) {
      return;
    }
    operator_delete((undefined1 *)CONCAT44(uStack_1c,local_20));
    return;
  }
  if (0x3000f02e < param_3) {
    if (param_3 == 0x3000f11e) {
      if ((VehicleControllerManagerService *)plVar8[1] == (VehicleControllerManagerService *)*plVar8
         ) {
        _mmi_vlog(3,"VCService",0x483,
                  "Invalid data size for ADV_PID_DASH_SET_SPEED_LIMIT_SOUND_STATE");
        return;
      }
      VVar20 = *(VehicleControllerManagerService *)*plVar8;
      if (this[0x3c6] == VVar20) {
        return;
      }
      this[0x3c6] = VVar20;
      _mmi_vlog(6,"VCService",0x489,"Speed limit sound switch: %d");
      plVar8 = *(long **)(this + 0xa0);
      pcVar25 = *(code **)(*plVar8 + 0x70);
      FUN_001a92c0(&local_20,"speed_limit_sound");
                    /* try { // try from 001b7aac to 001b7aaf has its CatchHandler @ 001b86e4 */
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                (vsnprintf,0x10,"%d",&local_40,(ulong)(byte)this[0x3c6]);
                    /* try { // try from 001b7ac0 to 001b7ac3 has its CatchHandler @ 001b86a8 */
      (*pcVar25)(&local_50,plVar8,&local_20,&local_40);
      if ((undefined1 *)CONCAT44(uStack_3c,local_40) != auStack_30) {
        operator_delete((undefined1 *)CONCAT44(uStack_3c,local_40));
      }
      if ((undefined1 *)CONCAT44(uStack_1c,local_20) != auStack_10) {
        operator_delete((undefined1 *)CONCAT44(uStack_1c,local_20));
      }
      if (local_50 != 0) {
                    /* try { // try from 001b7af8 to 001b7afb has its CatchHandler @ 001b869c */
        mmi::utils::defaultFutureHolder();
        this_00 = local_48;
        piVar6 = (int *)CONCAT44(uStack_1c,local_20);
        __rwlock = (pthread_rwlock_t *)(piVar6 + 2);
        if (local_48 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          iVar7 = pthread_rwlock_wrlock(__rwlock);
          if (iVar7 == 0x23) goto LAB_001b85e8;
          iVar7 = *piVar6;
          *piVar6 = iVar7 + 1;
        }
        else {
          p_Var11 = local_48 + 8;
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
            if (bVar4) {
              *(int *)p_Var11 = *(int *)p_Var11 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          iVar7 = pthread_rwlock_wrlock(__rwlock);
          if (iVar7 == 0x23) {
LAB_001b85e8:
                    /* try { // try from 001b85ec to 001b85ef has its CatchHandler @ 001b8640 */
            uVar14 = std::__throw_system_error(0x23);
                    /* catch() { ... } // from try @ 001b7504 with catch @ 001b85f0 */
            if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            }
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar14);
          }
          iVar7 = *piVar6;
          *piVar6 = iVar7 + 1;
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
            if (bVar4) {
              *(int *)p_Var11 = *(int *)p_Var11 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        uVar19 = *(ulong *)(piVar6 + 0x12);
        uVar23 = (ulong)iVar7;
        uVar22 = 0;
        if (uVar19 != 0) {
          uVar22 = uVar23 / uVar19;
        }
        uVar22 = uVar23 - uVar22 * uVar19;
        plVar8 = *(long **)(*(long *)(piVar6 + 0x10) + uVar22 * 8);
        if (plVar8 != (long *)0x0) {
          iVar17 = (int)((long *)*plVar8)[1];
          plVar24 = (long *)*plVar8;
          do {
            plVar10 = plVar24;
            if (iVar17 == iVar7) {
              lVar9 = *plVar8;
              if (lVar9 != 0) goto LAB_001b7bbc;
              break;
            }
            plVar24 = (long *)*plVar10;
            if (plVar24 == (long *)0x0) break;
            iVar17 = *(int *)(plVar24 + 1);
            uVar5 = 0;
            if (uVar19 != 0) {
              uVar5 = (ulong)(long)iVar17 / uVar19;
            }
            plVar8 = plVar10;
          } while (uVar22 == (long)iVar17 - uVar5 * uVar19);
        }
                    /* try { // try from 001b821c to 001b8243 has its CatchHandler @ 001b8a38 */
        p_Var12 = operator_new(0x20);
        *(undefined8 *)p_Var12 = 0;
        *(int *)(p_Var12 + 8) = iVar7;
        *(undefined8 *)(p_Var12 + 0x10) = 0;
        *(undefined8 *)(p_Var12 + 0x18) = 0;
        lVar9 = std::
                _Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                ::_M_insert_unique_node
                          ((_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                            *)(piVar6 + 0x10),uVar22,uVar23,p_Var12);
LAB_001b7bbc:
        p_Var11 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x18);
        *(long *)(lVar9 + 0x10) = local_50;
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x18) = this_00;
        if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
        }
        pthread_rwlock_unlock(__rwlock);
        if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
        }
        if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        }
      }
      if (local_48 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        return;
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
      return;
    }
    if (param_3 < 0x3000f11f) {
      if (param_3 == 0x3000f042) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b7400 to 001b7403 has its CatchHandler @ 001b8830 */
        handleObjInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
      if (param_3 < 0x3000f043) {
        if (param_3 == 0x3000f03a) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b726c to 001b726f has its CatchHandler @ 001b8280 */
          handleRemoteAntiTheftReminder
                    (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                           *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 < 0x3000f03b) {
          if (param_3 == 0x3000f02f) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b72a0 to 001b72a3 has its CatchHandler @ 001b8488 */
            handleAccCrsTakeOver
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 == 0x3000f036) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b6e28 to 001b6e2b has its CatchHandler @ 001b877c */
            handleRpmInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
        }
        else {
          if (param_3 == 0x3000f040) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b7974 to 001b7977 has its CatchHandler @ 001b889c */
            handleBsdAlarm(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                 *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 == 0x3000f041) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b70c0 to 001b70c3 has its CatchHandler @ 001b83d4 */
            handleAccSts(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                               *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
        }
      }
      else {
        if (param_3 == 0x3000f060) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b7718 to 001b771b has its CatchHandler @ 001b89cc */
          handleFuelInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                               *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 < 0x3000f061) {
          if (param_3 == 0x3000f053) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b79a8 to 001b79ab has its CatchHandler @ 001b8710 */
            handleLossLampInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                     *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 == 0x3000f054) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b6edc to 001b6edf has its CatchHandler @ 001b83f8 */
            handleCustomDrvModeName
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
        }
        else {
          if (param_3 == 0x3000f119) {
            triggleCustomerKey1(this,*(uchar *)*plVar8);
            return;
          }
          if (param_3 == 0x3000f11d) {
            triggleCustomerKey2(this,*(uchar *)*plVar8);
            return;
          }
          if (param_3 == 0x3000f102) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b6c3c to 001b6c3f has its CatchHandler @ 001b82f0 */
            handleArctencalstate
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
        }
      }
    }
    else {
      if (param_3 == 0x40009001) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b7144 to 001b7147 has its CatchHandler @ 001b8878 */
        handleNoxBoostState(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                  *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
      if (param_3 < 0x40009002) {
        if (param_3 == 0x3000f147) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b7214 to 001b7217 has its CatchHandler @ 001b86ec */
          handleDashcamSnapshot
                    (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                           *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 < 0x3000f148) {
          if (param_3 == 0x3000f141) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b7cf0 to 001b7cf3 has its CatchHandler @ 001b88e4 */
            handleForntCarStartReminder
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 == 0x3000f142) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b6f2c to 001b6f2f has its CatchHandler @ 001b835c */
            handleChargingHaveWaterReminder
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
        }
        else {
          if (param_3 == 0x40008002) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b7d58 to 001b7d5b has its CatchHandler @ 001b89f0 */
            handleDashcamReminder
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 == 0x40008003) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b7d24 to 001b7d27 has its CatchHandler @ 001b838c */
            handleDrvingRecordMemPercent
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 == 0x3000f149) {
            if ((undefined1 *)plVar8[1] == (undefined1 *)*plVar8) {
              _mmi_vlog(3,"VCService",0x4a7,
                        "Invalid data size for ADV_PID_DASH_SET_CUSTOMIZE_KEYS_AUDIO");
              return;
            }
            _mmi_vlog(6,"VCService",0x4ab,"Customize keys audio value: %d",*(undefined1 *)*plVar8);
            (**(code **)(**(long **)(this + 0x368) + 0x10))(*(long **)(this + 0x368),5);
            return;
          }
        }
      }
      else {
        if (param_3 == 0x50000012) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b7398 to 001b739b has its CatchHandler @ 001b84f4 */
          handleTpSensorAlarmV
                    (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                           *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 < 0x50000013) {
          if (param_3 == 0x50000010) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b73cc to 001b73cf has its CatchHandler @ 001b87a0 */
            handleTpSensorInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                     *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 == 0x50000011) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b6fd0 to 001b6fd3 has its CatchHandler @ 001b84d0 */
            handleTpSensorAlarmInvalid
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
        }
        else {
          if (param_3 == 0x50000014) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b7468 to 001b746b has its CatchHandler @ 001b88c0 */
            handleTpSensorAlarmT
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 < 0x50000014) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b7434 to 001b7437 has its CatchHandler @ 001b8518 */
            handleTpSensorAlarmP
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
          if (param_3 == 0x50000015) {
            std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                            *)&local_20,param_5);
                    /* try { // try from 001b6dc4 to 001b6dc7 has its CatchHandler @ 001b880c */
            handleTpSensorLearnStatus
                      (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
            if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              return;
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
            return;
          }
        }
      }
    }
LAB_001b722c:
    _mmi_vlog(3,"VCService",0x4c0,"Unknown PID: 0x%x",param_3);
    return;
  }
  if (param_3 == 0x3000f001) {
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 001b7538 to 001b753b has its CatchHandler @ 001b8440 */
    handleChargeSta(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20);
    if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      return;
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    return;
  }
  if (0x3000f001 < param_3) {
    if (param_3 == 0x3000f01f) {
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_20,param_5);
                    /* try { // try from 001b7178 to 001b717b has its CatchHandler @ 001b85a8 */
      handleTailboxInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                              *)&local_20);
      if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        return;
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      return;
    }
    if (param_3 < 0x3000f020) {
      if (param_3 == 0x3000f018) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b7504 to 001b7507 has its CatchHandler @ 001b85f0 */
        handleEcuDrvInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                               *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
      if (param_3 < 0x3000f019) {
        if (param_3 == 0x3000f008) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b71ac to 001b71af has its CatchHandler @ 001b84ac */
          handleFailAudio(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 == 0x3000f00a) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b7070 to 001b7073 has its CatchHandler @ 001b8584 */
          handleSpeedInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
      }
      else {
        if (param_3 == 0x3000f01b) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b7308 to 001b730b has its CatchHandler @ 001b8314 */
          handleHeadlockInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                   *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 == 0x3000f01d) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b72d4 to 001b72d7 has its CatchHandler @ 001b8908 */
          handleAntiTheftInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                    *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 == 0x3000f019) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b6b04 to 001b6b07 has its CatchHandler @ 001b8464 */
          handleDacInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                              *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
      }
    }
    else {
      if (param_3 == 0x3000f023) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b733c to 001b733f has its CatchHandler @ 001b8734 */
        handleStartDrvProtect
                  (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
      if (param_3 < 0x3000f024) {
        if (param_3 == 0x3000f020) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b74d0 to 001b74d3 has its CatchHandler @ 001b82a8 */
          handleSuspInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                               *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 == 0x3000f021) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b7020 to 001b7023 has its CatchHandler @ 001b892c */
          handleSeatInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                               *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
      }
      else {
        if (param_3 == 0x3000f027) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b7a10 to 001b7a13 has its CatchHandler @ 001b82cc */
          handleDrivingProtectInfo
                    (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                           *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 == 0x3000f02d) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b79dc to 001b79df has its CatchHandler @ 001b853c */
          handleIndicatorInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                    *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
        if (param_3 == 0x3000f025) {
          std::
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                          *)&local_20,param_5);
                    /* try { // try from 001b6d5c to 001b6d5f has its CatchHandler @ 001b87e8 */
          handleEmergeDrvState
                    (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                           *)&local_20);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            return;
          }
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          return;
        }
      }
    }
    goto LAB_001b722c;
  }
  if (param_3 == 0x30002006) {
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 001b749c to 001b749f has its CatchHandler @ 001b8758 */
    handleIndicatorCan(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
    if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      return;
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    return;
  }
  if (param_3 < 0x30002007) {
    if (param_3 == 0x30001000) {
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_20,param_5);
                    /* try { // try from 001b790c to 001b790f has its CatchHandler @ 001b87c4 */
      handleAlarmStatus(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                              *)&local_20);
      if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        return;
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      return;
    }
    if (param_3 < 0x30001001) {
      if (param_3 == 0x24000123) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b7cbc to 001b7cbf has its CatchHandler @ 001b8854 */
        handleNfcSetting(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                               *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
      if (param_3 == 0x30000000) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b6e8c to 001b6e8f has its CatchHandler @ 001b8338 */
        handleAbsMscStatus(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                 *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
    }
    else {
      if (param_3 == 0x30002000) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b7940 to 001b7943 has its CatchHandler @ 001b8a14 */
        handleBCMLightData(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                 *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
      if (param_3 == 0x30002005) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b7110 to 001b7113 has its CatchHandler @ 001b83b0 */
        handleTurnLight(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                              *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
    }
    goto LAB_001b722c;
  }
  if (param_3 == 0x30007004) {
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 001b71e0 to 001b71e3 has its CatchHandler @ 001b8560 */
    handleMcuDrvInfoExt(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                              *)&local_20);
    if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      return;
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    return;
  }
  if (0x30007004 < param_3) {
    if (param_3 == 0x30007006) {
      lVar9 = *plVar8;
      if ((ulong)(plVar8[1] - lVar9) < 0xc) {
        _mmi_vlog(3,"VCService",0x3df,"Invalid data size for ADV_PID_BLE_TP_SENSOR_ALARM_V");
        return;
      }
      *(uint *)(this + 0x28c) = ((*(ushort *)(lVar9 + 6) >> 1) - 15000) * 10;
      _mmi_vlog(3,"VCService",0x3e5,
                "ADV_PID_MCU_THRM_MNG  value->actualMotorPower %d  mPowerInfo.actualMotorPower:%d",
                *(ushort *)(lVar9 + 6) >> 1);
      FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b76dc to 001b76df has its CatchHandler @ 001b89a0 */
      sendPowerInfoWorkData(this,(string *)&local_20);
      if ((undefined1 *)CONCAT44(uStack_1c,local_20) == auStack_10) {
        return;
      }
      operator_delete((undefined1 *)CONCAT44(uStack_1c,local_20));
      return;
    }
    if (0x30007005 < param_3) {
      if (param_3 == 0x30007007) {
        std::
        __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
        ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20,param_5);
                    /* try { // try from 001b6cbc to 001b6cbf has its CatchHandler @ 001b841c */
        handleMcuFaultInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                                 *)&local_20);
        if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          return;
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
        return;
      }
      goto LAB_001b722c;
    }
    pbVar1 = (byte *)*plVar8;
    if ((ulong)(plVar8[1] - (long)pbVar1) < 0x10) {
      _mmi_vlog(3,"VCService",0x410,"Invalid data size for ADV_PID_BLE_TP_SENSOR_ALARM_V");
      return;
    }
    bVar2 = *pbVar1;
    uVar19 = (ulong)bVar2;
    if ((bVar2 & 0x18) == 0) {
      if (((*(int *)(this + 0x3b4) == 0) || (*(int *)(this + 0x398) == 2)) ||
         (*(short *)(pbVar1 + 2) == 0x1ff)) goto LAB_001b75b0;
      plVar8 = *(long **)(this + 0x368);
      uVar14 = 10;
    }
    else if ((bVar2 & 0x18) == 8) {
      if ((*(int *)(this + 0x3b4) == 1) || (*(int *)(this + 0x398) == 2)) goto LAB_001b75b0;
      uVar14 = 0xb;
      plVar8 = *(long **)(this + 0x368);
    }
    else {
      if ((((bVar2 & 0x18) != 0x10) || (*(int *)(this + 0x3b4) == 2)) ||
         (*(int *)(this + 0x398) == 2)) goto LAB_001b75b0;
      uVar14 = 0xc;
      plVar8 = *(long **)(this + 0x368);
    }
    (**(code **)(*plVar8 + 0x10))(plVar8,uVar14);
    uVar19 = (ulong)*pbVar1;
LAB_001b75b0:
    _mmi_vlog(6,"VCService",0x424,
              "show about motorOverTempAlarm:%d   mMcuStates.motorOverTempAlarm%d ",uVar19 >> 2 & 1,
              this[0x418]);
    bVar2 = *pbVar1;
    VVar20 = (VehicleControllerManagerService)(bVar2 >> 2 & 1);
    if (this[0x418] != VVar20) {
      this[0x418] = VVar20;
      bVar2 = *pbVar1;
    }
    uVar13 = bVar2 >> 3 & 3;
    *(uint *)(this + 0x3b4) = uVar13;
    uVar21 = *(undefined2 *)(pbVar1 + 2);
    *(undefined2 *)(this + 0x3b8) = uVar21;
    if (uVar13 == 2) {
      uVar18 = 2;
      if ((*(int *)(this + 0x398) == 4) && (*(int *)(this + 0x41c) == 0)) {
        sendNotificationData(this,0xd1,1,1);
        uVar21 = *(undefined2 *)(this + 0x3b8);
        uVar18 = *(undefined4 *)(this + 0x3b4);
      }
    }
    else {
      sendNotificationData(this,0xd1,1,0,0);
      uVar21 = *(undefined2 *)(this + 0x3b8);
      uVar18 = *(undefined4 *)(this + 0x3b4);
    }
    _mmi_vlog(6,"VCService",0x43a," constSpeedCruiseStatus==> %d,  cruiseTargetSpeed: %d",uVar18,
              uVar21);
    FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b764c to 001b764f has its CatchHandler @ 001b8614 */
    sendVehicleControllerInfoData(this,(string *)&local_20);
    if ((undefined1 *)CONCAT44(uStack_1c,local_20) == auStack_10) {
      return;
    }
    operator_delete((undefined1 *)CONCAT44(uStack_1c,local_20));
    return;
  }
  if (param_3 != 0x30007002) {
    if (param_3 == 0x30007003) {
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_20,param_5);
                    /* try { // try from 001b6f80 to 001b6f83 has its CatchHandler @ 001b8950 */
      handleMcuDrvInfo(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
      if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        return;
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      return;
    }
    goto LAB_001b722c;
  }
  pbVar1 = (byte *)*plVar8;
  if ((ulong)(plVar8[1] - (long)pbVar1) < 0xc) {
    _mmi_vlog(3,"VCService",0x3ec,"Invalid data size for ADV_PID_BLE_TP_SENSOR_ALARM_V");
    return;
  }
  _mmi_vlog(6,"VCService",0x3f0,"mcu drvModActivated==> %d",*pbVar1 >> 4);
  bVar2 = *pbVar1;
  uVar13 = (uint)(bVar2 >> 4);
  if ((bVar2 & 0xe0) == 0xa0 || (bVar2 & 0xf0) == 0xc0) {
    uVar13 = 0;
    *pbVar1 = bVar2 & 0xf;
  }
  if (*(uint *)(this + 0x3b0) == uVar13) goto LAB_001b78b4;
  if (((DAT_0024e110 & 1) == 0) && (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
    DAT_00251b70 = &DAT_00251ba0;
    DAT_00251b78 = 1;
    DAT_00251b80 = 0;
    DAT_00251b88 = 0;
    DAT_00251b98 = 0;
    DAT_00251ba0 = 0;
    DAT_00251b90 = 0x3f800000;
                    /* try { // try from 001b8114 to 001b81ef has its CatchHandler @ 001b85cc */
    uVar19 = std::__detail::_Prime_rehash_policy::_M_next_bkt(0x251b90);
    if (DAT_00251b78 < uVar19) {
      if (uVar19 == 1) {
        DAT_00251b70 = &DAT_00251ba0;
        DAT_00251ba0 = 0;
      }
      else {
        DAT_00251b70 = (undefined8 *)FUN_001a9148();
      }
      DAT_00251b78 = uVar19;
    }
    iVar7 = 1;
    lVar9 = 0;
    do {
      uVar22 = (ulong)iVar7;
      uVar19 = 0;
      if (DAT_00251b78 != 0) {
        uVar19 = uVar22 / DAT_00251b78;
      }
      uVar19 = uVar22 - uVar19 * DAT_00251b78;
      plVar8 = (long *)DAT_00251b70[uVar19];
      if (plVar8 != (long *)0x0) {
        iVar17 = (int)((long *)*plVar8)[1];
        plVar24 = (long *)*plVar8;
        do {
          plVar10 = plVar24;
          if (iVar7 == iVar17) {
            if (*plVar8 != 0) goto LAB_001b81b4;
            break;
          }
          plVar24 = (long *)*plVar10;
          if (plVar24 == (long *)0x0) break;
          iVar17 = *(int *)(plVar24 + 1);
          uVar23 = 0;
          if (DAT_00251b78 != 0) {
            uVar23 = (ulong)(long)iVar17 / DAT_00251b78;
          }
          plVar8 = plVar10;
        } while (uVar19 == (long)iVar17 - uVar23 * DAT_00251b78);
      }
      p_Var12 = operator_new(0x10);
      uVar14 = *(undefined8 *)(&UNK_00206958 + lVar9);
      *(undefined8 *)p_Var12 = 0;
      *(undefined8 *)(p_Var12 + 8) = uVar14;
      std::
      _Hashtable<int,std::pair<int_const,mmi::audio::OperateID>,std::allocator<std::pair<int_const,mmi::audio::OperateID>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::_M_insert_unique_node
                ((_Hashtable<int,std::pair<int_const,mmi::audio::OperateID>,std::allocator<std::pair<int_const,mmi::audio::OperateID>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                  *)&DAT_00251b70,uVar19,uVar22,p_Var12);
LAB_001b81b4:
      if (lVar9 + 8 == 0x28) goto LAB_001b81f4;
      iVar7 = *(int *)((long)&DAT_00206960 + lVar9);
      lVar9 = lVar9 + 8;
    } while( true );
  }
LAB_001b77d0:
  uVar19 = (ulong)(*pbVar1 >> 4);
  uVar13 = (uint)(*pbVar1 >> 4);
  uVar22 = 0;
  if (DAT_00251b78 != 0) {
    uVar22 = uVar19 / DAT_00251b78;
  }
  uVar22 = uVar19 - uVar22 * DAT_00251b78;
  local_40 = uVar13;
  lVar9 = FUN_001a9188(&DAT_00251b70,uVar22);
  if (lVar9 != 0) {
    local_20 = *(int *)(this + 0x3b0);
    uVar23 = 0;
    if (extraout_x9 != 0) {
      uVar23 = (ulong)(long)local_20 / extraout_x9;
    }
    lVar9 = FUN_001a9188(extraout_x10,(long)local_20 - uVar23 * extraout_x9,&local_20);
    if (lVar9 != 0) {
      plVar24 = *(long **)(this + 0x368);
      plVar8 = (long *)DAT_00251b70[uVar22];
      pcVar25 = *(code **)(*plVar24 + 0x10);
      if (plVar8 != (long *)0x0) {
        uVar16 = *(uint *)((long *)*plVar8 + 1);
        plVar10 = (long *)*plVar8;
        do {
          plVar15 = plVar10;
          if (uVar13 == uVar16) {
            lVar9 = *plVar8;
            if (lVar9 != 0) goto LAB_001b7894;
            break;
          }
          plVar10 = (long *)*plVar15;
          if (plVar10 == (long *)0x0) break;
          uVar16 = *(uint *)(plVar10 + 1);
          uVar23 = 0;
          if (extraout_x9_00 != 0) {
            uVar23 = (ulong)(long)(int)uVar16 / extraout_x9_00;
          }
          plVar8 = plVar15;
        } while (uVar22 == (long)(int)uVar16 - uVar23 * extraout_x9_00);
      }
      p_Var12 = operator_new(0x10);
      *(undefined8 *)p_Var12 = 0;
      *(uint *)(p_Var12 + 8) = uVar13;
      *(undefined2 *)(p_Var12 + 0xc) = 0;
      lVar9 = std::
              _Hashtable<int,std::pair<int_const,mmi::audio::OperateID>,std::allocator<std::pair<int_const,mmi::audio::OperateID>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              ::_M_insert_unique_node
                        ((_Hashtable<int,std::pair<int_const,mmi::audio::OperateID>,std::allocator<std::pair<int_const,mmi::audio::OperateID>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                          *)&DAT_00251b70,uVar22,uVar19,p_Var12);
LAB_001b7894:
      (*pcVar25)(plVar24,*(undefined2 *)(lVar9 + 0xc));
      uVar13 = (uint)(*pbVar1 >> 4);
    }
  }
LAB_001b78b4:
  *(uint *)(this + 0x3b0) = uVar13;
  FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b78d0 to 001b78d3 has its CatchHandler @ 001b8670 */
  sendVehicleControllerInfoData(this,(string *)&local_20);
  if ((undefined1 *)CONCAT44(uStack_1c,local_20) == auStack_10) {
    return;
  }
  operator_delete((undefined1 *)CONCAT44(uStack_1c,local_20));
  return;
LAB_001b81f4:
  __cxa_guard_release(&DAT_0024e110);
  __cxa_atexit(std::
               unordered_map<int,mmi::audio::OperateID,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::audio::OperateID>>>
               ::~unordered_map,&DAT_00251b70,&PTR_LOOP_0024e098);
  goto LAB_001b77d0;
}

