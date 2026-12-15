// 功能：功能未能确认；可见对 imux_log、idevice_new 的调用。
// rea decompile_all
// name: preflight_device
// address: 0x1b2dd0
// body: available
// range: 0x1b2dd0-0x1b383b inclusive
// range: 0x1b3950-0x1b395b inclusive
// range: 0x1b39d0-0x1b39d3 inclusive
// range: 0x1b39e4-0x1b3a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b3710 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b3838 to 0x196a50 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b3958 to 0x196a50 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b39d0 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b39ec to 0x196a50 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b39f0 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b39f4 to 0x196c00 <EXTERNAL>
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* preflight_device(char const*, int) */

undefined4 preflight_device(char *param_1,int param_2)

{
  code **ppcVar1;
  int iVar2;
  code *pcVar3;
  long lVar4;
  code *__n;
  code **ppcVar5;
  char *param0;
  undefined4 uVar6;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  char *local_d0;
  long local_c8;
  long local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  code **local_80;
  code *local_78;
  code *local_70 [2];
  undefined1 auStack_60 [16];
  code *local_50;
  code *local_48;
  code *local_40 [2];
  code *local_30;
  code *local_28;
  code **local_20;
  code *local_18;
  code *local_10;
  code *pcStack_8;
  
  local_80 = local_70;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = (char *)0x0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = (char *)0x0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = (undefined8 *)0x0;
  local_78 = (code *)0x0;
  local_70[0] = (code *)((ulong)local_70[0] & 0xffffffffffffff00);
  local_10 = (code *)0x0;
                    /* try { // try from 001b2e18 to 001b2e1b has its CatchHandler @ 001b38fc */
  local_20 = operator_new(0x48);
  *local_20 = (code *)&local_c0;
  local_20[1] = (code *)&local_e0;
  local_20[2] = (code *)&local_d8;
  local_20[3] = (code *)&local_d0;
  local_20[4] = (code *)&local_b8;
  local_20[5] = (code *)&local_c8;
  local_20[6] = (code *)&local_b0;
  local_20[7] = (code *)&local_a8;
  local_20[8] = (code *)&local_a0;
  local_50 = (code *)0x0;
  local_10 = FUN_001b2d18;
  pcStack_8 = FUN_001b2b00;
                    /* try { // try from 001b2e98 to 001b2e9b has its CatchHandler @ 001b38c0 */
  FUN_001b2d18(auStack_60,&local_20,2);
  local_50 = local_10;
  local_48 = pcStack_8;
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
                    /* try { // try from 001b2ec8 to 001b2eef has its CatchHandler @ 001b39d4 */
  imux_log(4,"preflighting device %s",param_1);
  iVar2 = idevice_new(&local_e0,param_1);
  if (iVar2 == 0) {
                    /* try { // try from 001b2f68 to 001b2fe7 has its CatchHandler @ 001b39d4 */
    iVar2 = lockdownd_client_new(local_e0,&local_d8,"usbmuxd2");
    if (iVar2 == 0) {
      iVar2 = lockdownd_query_type(local_d8,&local_d0);
      if (iVar2 == 0) {
        iVar2 = strcmp(local_d0,"com.apple.mobile.lockdown");
        if (iVar2 != 0) {
          imux_log(4,"%s: Finished preflight on device int restore mode %s","preflight_device",
                   param_1);
          std::call_once<void(&)()>
                    ((once_flag *)&CarbitECSDK::Muxer::sOnceFlag,CarbitECSDK::Muxer::createInstance)
          ;
          std::function<void(int,std::__cxx11::string_const&)>::function
                    ((function<void(int,std::__cxx11::string_const&)> *)local_40,
                     (function *)(CarbitECSDK::Muxer::sInstance + 0xe0));
          ppcVar5 = &local_10;
          local_20 = ppcVar5;
          if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b3958 to 001b395b has its CatchHandler @ 001b397c */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          pcVar3 = (code *)strlen(param_1);
          local_98 = pcVar3;
          if (pcVar3 < (code *)0x10) {
            if (pcVar3 == (code *)0x1) {
              local_10 = (code *)CONCAT71(local_10._1_7_,*param_1);
            }
            else if (pcVar3 != (code *)0x0) {
              goto LAB_001b32e0;
            }
          }
          else {
                    /* try { // try from 001b3384 to 001b3387 has its CatchHandler @ 001b397c */
            ppcVar5 = (code **)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_98);
            local_10 = local_98;
            local_20 = ppcVar5;
LAB_001b32e0:
            memcpy(ppcVar5,param_1,(size_t)pcVar3);
            ppcVar5 = local_20;
          }
          *(code *)((long)ppcVar5 + (long)local_98) = (code)0x0;
          local_ec = 1;
          local_18 = local_98;
          if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b39d0 to 001b39d3 has its CatchHandler @ 001b39b0 */
            std::__throw_bad_function_call();
          }
                    /* try { // try from 001b3044 to 001b3047 has its CatchHandler @ 001b39b0 */
          (*local_28)((function<void(int,std::__cxx11::string_const&)> *)local_40,&local_ec,
                      &local_20);
          if (local_20 != &local_10) {
            operator_delete(local_20);
          }
          if (local_30 != (code *)0x0) {
            (*local_30)((function<void(int,std::__cxx11::string_const&)> *)local_40,
                        (function<void(int,std::__cxx11::string_const&)> *)local_40,3);
          }
          uVar6 = 0;
          goto LAB_001b2ef4;
        }
        local_c8 = sysconf_get_device_record(param_1);
        uVar6 = 0;
        if (local_c8 == 0) {
                    /* try { // try from 001b33a8 to 001b33cf has its CatchHandler @ 001b39d4 */
          imux_log(4,"No pairing record loaded for device %s",param_1);
LAB_001b3324:
          iVar2 = lockdownd_get_value(local_d8,0,"ProductVersion",&local_c0);
          if (iVar2 == 0) {
            if ((local_c0 == 0) || (iVar2 = plist_get_node_type(), iVar2 != 3)) {
              imux_log(6,"[%s]line = %d occur error","preflight_device",0xcb);
            }
            else {
              plist_get_string_val(local_c0,&local_b8);
              if (local_b8 == (char *)0x0) {
                imux_log(6,"%s: Could not get ProductVersion string from device %s id %d",
                         "preflight_device",param_1,param_2);
              }
              else {
                strtol(local_b8,(char **)0x0,10);
                imux_log(4,"%s: Found ProductVersion %s device %s","preflight_device",local_b8,
                         param_1);
                FUN_001b2c68(local_d8);
                iVar2 = lockdownd_pair(local_d8,0);
                if (iVar2 == 0) {
                  imux_log(4,"%s: Pair success for device %s","preflight_device",param_1);
                  imux_log(4,"%s: Finished preflight on device %s","preflight_device",param_1);
                  std::call_once<void(&)()>
                            ((once_flag *)&CarbitECSDK::Muxer::sOnceFlag,
                             CarbitECSDK::Muxer::createInstance);
                  std::function<void(int,std::__cxx11::string_const&)>::function
                            ((function<void(int,std::__cxx11::string_const&)> *)local_40,
                             (function *)(CarbitECSDK::Muxer::sInstance + 0xe0));
                  ppcVar5 = &local_10;
                  local_20 = ppcVar5;
                  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b3838 to 001b383b has its CatchHandler @ 001b39dc */
                    std::__throw_logic_error("basic_string::_M_construct null not valid");
                  }
                  pcVar3 = (code *)strlen(param_1);
                  local_88 = pcVar3;
                  if (pcVar3 < (code *)0x10) {
                    if (pcVar3 == (code *)0x1) {
                      local_10 = (code *)CONCAT71(local_10._1_7_,*param_1);
                    }
                    else if (pcVar3 != (code *)0x0) {
                      goto LAB_001b3700;
                    }
                  }
                  else {
                    /* try { // try from 001b36f0 to 001b36f3 has its CatchHandler @ 001b39dc */
                    ppcVar5 = (code **)std::__cxx11::string::_M_create
                                                 ((ulong *)&local_20,(ulong)&local_88);
                    local_10 = local_88;
                    local_20 = ppcVar5;
LAB_001b3700:
                    memcpy(ppcVar5,param_1,(size_t)pcVar3);
                  }
                  local_18 = local_88;
                  *(code *)((long)local_20 + (long)local_88) = (code)0x0;
                  local_e4 = 1;
                  if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b39f4 to 001b39f7 has its CatchHandler @ 001b383c */
                    std::__throw_bad_function_call();
                  }
                    /* try { // try from 001b362c to 001b362f has its CatchHandler @ 001b383c */
                  (*local_28)((function<void(int,std::__cxx11::string_const&)> *)local_40,&local_e4,
                              &local_20);
                  if (local_20 != &local_10) {
                    operator_delete(local_20);
                  }
                  if (local_30 != (code *)0x0) {
                    (*local_30)((function<void(int,std::__cxx11::string_const&)> *)local_40,
                                (function<void(int,std::__cxx11::string_const&)> *)local_40,3);
                  }
                  goto LAB_001b2ef4;
                }
                if (iVar2 == -0x11) {
                  imux_log(4,"%s: Device %s is locked with a passcode. Cannot pair.",
                           "preflight_device",param_1);
                  goto LAB_001b2ef4;
                }
                if (iVar2 == -0x13) {
                    /* try { // try from 001b3670 to 001b36df has its CatchHandler @ 001b39d4 */
                  iVar2 = lockdownd_start_service
                                    (local_d8,"com.apple.mobile.insecure_notification_proxy",
                                     &local_b0);
                  if (iVar2 == 0) {
                    /* try { // try from 001b3720 to 001b382b has its CatchHandler @ 001b39d4 */
                    iVar2 = np_client_new(local_e0,local_b0,&local_a8);
                    if (iVar2 == 0) {
                      local_a0 = malloc(0x110);
                      if (local_a0 == (undefined8 *)0x0) {
                        imux_log(6,"[%s]line = %d occur error","preflight_device",0xeb);
                      }
                      else {
                        *local_a0 = local_e0;
                        local_a0[1] = local_a8;
                        local_e0 = 0;
                        local_a8 = 0;
                        param0 = memset(local_a0 + 2,0,0x100);
                        snprintf(param0,0x100,"%s",param_1);
                        iVar2 = np_observe_notifications
                                          (local_a0[1],
                                           &PTR_s_com_apple_mobile_lockdown_reques_00355b50);
                        if (iVar2 == 0) {
                          iVar2 = np_set_notify_callback(local_a0[1],FUN_001b3a18);
                          if (iVar2 == 0) {
                    /* try { // try from 001b3a0c to 001b3a0f has its CatchHandler @ 001b39d4 */
                            imux_log(4,"%s: Waiting for user to trust this computer on device %s",
                                     "preflight_device",param_1);
                            local_a0 = (undefined8 *)0x0;
                            goto LAB_001b2ef4;
                          }
                          imux_log(6,"[%s]line = %d occur error","preflight_device",0xf8);
                        }
                        else {
                          imux_log(6,"[%s]line = %d occur error","preflight_device",0xf6);
                        }
                      }
                    }
                    else {
                      imux_log(6,"[%s]line = %d occur error","preflight_device",0xe9);
                    }
                  }
                  else {
                    imux_log(6,
                             "%s: ERROR: Could not start insecure_notification_proxy on %s, lockdown error %d"
                             ,"preflight_device",param_1,iVar2);
                  }
                }
                else {
                  imux_log(6,"%s: Device %s in unexpected pair state %d","preflight_device",param_1,
                           iVar2);
                }
              }
            }
          }
          else {
            imux_log(6,"[%s]line = %d occur error","preflight_device",0xca);
          }
        }
        else {
          local_88 = (code *)0x0;
          lVar4 = plist_dict_get_item(local_c8,"HostID");
          if (lVar4 == 0) {
            imux_log(6,"Failed to get HostID from pairing record");
          }
          else {
            plist_get_string_val(lVar4,&local_88);
            pcVar3 = local_88;
            if (local_88 != (code *)0x0) {
              ppcVar5 = &local_10;
              local_20 = ppcVar5;
              __n = (code *)strlen((char *)local_88);
              local_40[0] = __n;
              if (__n < (code *)0x10) {
                if (__n == (code *)0x1) {
                  local_10 = (code *)CONCAT71(local_10._1_7_,*pcVar3);
                }
                else if (__n != (code *)0x0) {
                  goto LAB_001b32bc;
                }
              }
              else {
                    /* try { // try from 001b32ac to 001b3373 has its CatchHandler @ 001b39d4 */
                ppcVar5 = (code **)std::__cxx11::string::_M_create
                                             ((ulong *)&local_20,(ulong)local_40);
                local_10 = local_40[0];
                local_20 = ppcVar5;
LAB_001b32bc:
                memcpy(ppcVar5,pcVar3,(size_t)__n);
                ppcVar5 = local_20;
              }
              pcVar3 = local_70[0];
              ppcVar1 = local_80;
              *(code *)((long)ppcVar5 + (long)local_40[0]) = (code)0x0;
              if (local_20 == &local_10) {
                pcVar3 = local_40[0];
                if (local_40[0] != (code *)0x0) {
                  local_18 = local_40[0];
                  if (local_40[0] == (code *)0x1) {
                    *(undefined1 *)local_80 = local_10._0_1_;
                    pcVar3 = local_18;
                  }
                  else {
                    memcpy(local_80,local_20,(size_t)local_40[0]);
                    pcVar3 = local_18;
                  }
                }
                *(code *)((long)local_80 + (long)pcVar3) = (code)0x0;
                local_78 = pcVar3;
              }
              else {
                if (local_80 != local_70) {
                  local_80 = local_20;
                  local_70[0] = local_10;
                  if (ppcVar1 != (code **)0x0) {
                    local_20 = ppcVar1;
                    local_10 = pcVar3;
                    local_78 = local_40[0];
                    goto LAB_001b317c;
                  }
                }
                local_70[0] = local_10;
                local_80 = local_20;
                local_20 = &local_10;
                local_78 = local_40[0];
              }
LAB_001b317c:
              local_18 = (code *)0x0;
              *(undefined1 *)local_20 = 0;
              if (local_20 != &local_10) {
                operator_delete(local_20);
              }
              if (local_88 != (code *)0x0) {
                free(local_88);
              }
              iVar2 = lockdownd_start_session(local_d8,local_80,0,0);
              if (iVar2 != 0) {
                imux_log(6,"%s: StartSession failed on device %s, lockdown error %d",
                         "preflight_device",param_1,iVar2);
                if (iVar2 == -5) {
                    /* try { // try from 001b346c to 001b35c7 has its CatchHandler @ 001b39d4 */
                  imux_log(6,"%s: The stored pair record for device %s is invalid. Removing.",
                           "preflight_device",param_1);
                  sysconf_remove_device_record(param_1);
                  local_78 = (code *)0x0;
                  *(undefined1 *)local_80 = 0;
                }
                goto LAB_001b3324;
              }
              imux_log(4,"%s: Finished preflight on device %s","preflight_device",param_1);
              std::call_once<void(&)()>
                        ((once_flag *)&CarbitECSDK::Muxer::sOnceFlag,
                         CarbitECSDK::Muxer::createInstance);
              std::function<void(int,std::__cxx11::string_const&)>::function
                        ((function<void(int,std::__cxx11::string_const&)> *)local_40,
                         (function *)(CarbitECSDK::Muxer::sInstance + 0xe0));
              ppcVar5 = &local_10;
              local_20 = ppcVar5;
              if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b39ec to 001b39ef has its CatchHandler @ 001b3930 */
                std::__throw_logic_error("basic_string::_M_construct null not valid");
              }
              pcVar3 = (code *)strlen(param_1);
              local_90 = pcVar3;
              if (pcVar3 < (code *)0x10) {
                if (pcVar3 == (code *)0x1) {
                  local_10 = (code *)CONCAT71(local_10._1_7_,*param_1);
                }
                else if (pcVar3 != (code *)0x0) {
                  goto LAB_001b343c;
                }
              }
              else {
                    /* try { // try from 001b342c to 001b342f has its CatchHandler @ 001b3930 */
                ppcVar5 = (code **)std::__cxx11::string::_M_create
                                             ((ulong *)&local_20,(ulong)&local_90);
                local_10 = local_90;
                local_20 = ppcVar5;
LAB_001b343c:
                memcpy(ppcVar5,param_1,(size_t)pcVar3);
                ppcVar5 = local_20;
              }
              *(code *)((long)ppcVar5 + (long)local_90) = (code)0x0;
              local_e8 = 1;
              local_18 = local_90;
              if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b39f0 to 001b39f3 has its CatchHandler @ 001b395c */
                std::__throw_bad_function_call();
              }
                    /* try { // try from 001b326c to 001b326f has its CatchHandler @ 001b395c */
              (*local_28)((function<void(int,std::__cxx11::string_const&)> *)local_40,&local_e8,
                          &local_20);
              if (local_20 != &local_10) {
                operator_delete(local_20);
              }
              if (local_30 != (code *)0x0) {
                (*local_30)((function<void(int,std::__cxx11::string_const&)> *)local_40,
                            (function<void(int,std::__cxx11::string_const&)> *)local_40,3);
              }
              goto LAB_001b2ef4;
            }
            imux_log(6,"Failed to get str ptr from HostID");
          }
        }
      }
      else {
        imux_log(6,"%s: ERROR: Could not get lockdownd type from device %s, lockdown error %d",
                 "preflight_device",param_1,iVar2);
      }
    }
    else {
                    /* try { // try from 001b309c to 001b320f has its CatchHandler @ 001b39d4 */
      imux_log(6,"%s: ERROR: Could not connect to lockdownd on device %s, lockdown error %d",
               "preflight_device",param_1,iVar2);
    }
  }
  else {
    imux_log(6,"failed to create device with iret=%d",iVar2);
  }
  uVar6 = 0xffffffff;
LAB_001b2ef4:
  if (local_50 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_48)(auStack_60);
  if (local_50 != (code *)0x0) {
    (*local_50)(auStack_60,auStack_60,3);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  return uVar6;
}

