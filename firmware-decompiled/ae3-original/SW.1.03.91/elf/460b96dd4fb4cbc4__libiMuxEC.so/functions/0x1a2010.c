// 功能：功能未能确认；可见对 imux_log、send_result 的调用。
// rea decompile_all
// name: CarbitECSDK::imuxClient::processData
// address: 0x1a2010
// body: available
// range: 0x1a2010-0x1a3047 inclusive
// range: 0x1a3064-0x1a3073 inclusive
// range: 0x1a309c-0x1a309f inclusive
// range: 0x1a30bc-0x1a30c7 inclusive
// range: 0x1a30f8-0x1a3153 inclusive
// range: 0x1a319c-0x1a31cb inclusive
// range: 0x1a31ec-0x1a31ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a2f60 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3070 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a309c to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3150 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a31ec to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build wit
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a2a54) */
/* WARNING: Removing unreachable block (ram,0x001a2a64) */
/* WARNING: Removing unreachable block (ram,0x001a255c) */
/* WARNING: Removing unreachable block (ram,0x001a256c) */
/* WARNING: Removing unreachable block (ram,0x001a252c) */
/* WARNING: Removing unreachable block (ram,0x001a253c) */
/* CarbitECSDK::imuxClient::processData(usbmuxd_header const*) */

ulong __thiscall CarbitECSDK::imuxClient::processData(imuxClient *this,usbmuxd_header *param_1)

{
  long *plVar1;
  int *piVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  uint uVar5;
  char cVar6;
  undefined1 auVar7 [16];
  void *pvVar8;
  long *plVar9;
  bool bVar10;
  int iVar11;
  Muxer *pMVar12;
  long lVar13;
  size_t sVar14;
  ulong uVar15;
  ulong *puVar16;
  undefined8 uVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  function *pfVar21;
  function *unaff_x22;
  function *unaff_x23;
  function<void()> *unaff_x24;
  function<void()> *this_00;
  char *pcVar22;
  function<void()> *unaff_x27;
  undefined1 auVar23 [16];
  void *local_f8;
  long local_f0;
  void *local_e8;
  ulong *local_e0;
  size_t local_d8;
  ulong local_d0 [2];
  function<void()> afStack_c0 [16];
  code *local_b0;
  code *local_a8;
  void *local_a0;
  long *local_98;
  ulong *local_80;
  size_t local_78;
  ulong local_70 [2];
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  char *local_40;
  undefined8 uStack_38;
  char local_30;
  undefined7 uStack_2f;
  code *local_28;
  function *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *local_8;
  
  local_e0 = local_d0;
  local_d8 = 0;
  local_d0[0] = local_d0[0] & 0xffffffffffffff00;
                    /* try { // try from 001a205c to 001a212b has its CatchHandler @ 001a2f40 */
  imux_log(3,"Client command in fd %d len %d ver %d msg %d tag %d",*(undefined4 *)(this + 0x50),
           *(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
           *(undefined4 *)(param_1 + 0xc));
  if (1 < *(uint *)(param_1 + 4)) {
    imux_log(4,"Client %d version mismatch: expected 0 or 1, got %d",*(undefined4 *)(this + 0x50));
    iVar11 = send_result(this,*(uint *)(param_1 + 0xc),6);
    if (iVar11 != 0) {
      imux_log(6,"[%s]line = %d occur error","processData",0x94);
      unaff_x22 = (function *)0xffffffff;
      goto LAB_001a20b0;
    }
LAB_001a20ac:
    unaff_x22 = (function *)0x0;
    goto LAB_001a20b0;
  }
  iVar11 = *(int *)(param_1 + 8);
  if (iVar11 == 3) {
LAB_001a2168:
                    /* try { // try from 001a2174 to 001a226b has its CatchHandler @ 001a2f40 */
    send_result(this,*(uint *)(param_1 + 0xc),0);
    imux_log(4,"Client %d now LISTENING",*(undefined4 *)(this + 0x50));
    this[0x74] = (imuxClient)0x1;
    local_98 = *(long **)(this + 0x40);
    if (local_98 == (long *)0x0) {
      std::__throw_bad_weak_ptr();
    }
    else {
      puVar18 = (uint *)(local_98 + 1);
      auVar7._8_8_ = puVar18;
      auVar7._0_8_ = *(undefined8 *)(this + 0x48);
      auVar23._8_8_ = puVar18;
      auVar23._0_8_ = *(undefined8 *)(this + 0x48);
      uVar20 = *puVar18;
      if (uVar20 != 0) {
        pfVar21 = (function *)(ulong)*puVar18;
        bVar10 = *puVar18 == uVar20;
        if (!bVar10) goto LAB_001a21c4;
        cVar6 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(puVar18,0x10);
        if (bVar10) {
          *puVar18 = uVar20 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
        bVar10 = cVar6 == '\0';
        auVar23 = auVar7;
        goto LAB_001a21c4;
      }
    }
LAB_001a2fe0:
    std::__throw_bad_weak_ptr();
    this_00 = unaff_x24;
LAB_001a2fe4:
                    /* try { // try from 001a2ff0 to 001a302f has its CatchHandler @ 001a3230 */
    imux_log(6,"Failed to get str ptr for PairRecordData");
    goto LAB_001a2ed8;
  }
  if (iVar11 != 8) {
    if (iVar11 != 2) {
      imux_log(6,"Client %d invalid command %d",*(undefined4 *)(this + 0x50));
      send_result(this,*(uint *)(param_1 + 0xc),1);
      goto LAB_001a20ac;
    }
    unaff_x22 = (function *)(ulong)*(ushort *)(param_1 + 0x14);
    pcVar22 = (char *)(ulong)*(uint *)(param_1 + 0x10);
LAB_001a2250:
    pfVar21 = unaff_x22;
    imux_log(4,"Client %d connection request to device %d port %d",*(undefined4 *)(this + 0x50),
             (ulong)pcVar22 & 0xffffffff);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x40);
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0xc);
    pMVar12 = *(Muxer **)(this + 0x48);
    if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                    /* try { // try from 001a2f3c to 001a2f3f has its CatchHandler @ 001a2f40 */
      param_1 = (usbmuxd_header *)std::__throw_bad_weak_ptr();
                    /* catch() { ... } // from try @ 001a205c with catch @ 001a2f40
                       catch() { ... } // from try @ 001a2174 with catch @ 001a2f40
                       catch() { ... } // from try @ 001a2348 with catch @ 001a2f40
                       catch() { ... } // from try @ 001a25c4 with catch @ 001a2f40
                       catch() { ... } // from try @ 001a2f3c with catch @ 001a2f40
                       catch() { ... } // from try @ 001a2fb4 with catch @ 001a2f40 */
LAB_001a2f48:
      if (local_e0 != local_d0) {
        operator_delete(local_e0);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(param_1);
    }
    p_Var3 = local_18 + 8;
    uVar20 = *(uint *)p_Var3;
    if (uVar20 == 0) {
LAB_001a2fb4:
                    /* try { // try from 001a2fb4 to 001a2fe3 has its CatchHandler @ 001a2f40 */
      auVar23 = std::__throw_bad_weak_ptr();
      do {
        puVar18 = auVar23._8_8_;
        uVar20 = (uint)pfVar21;
        if (uVar20 == 0) goto LAB_001a2fe0;
        uVar5 = *puVar18;
        bVar10 = false;
        if (uVar5 == uVar20) {
          cVar6 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(puVar18,0x10);
          if (bVar10) {
            *puVar18 = uVar20 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
          bVar10 = cVar6 == '\0';
        }
        pfVar21 = (function *)(ulong)uVar5;
LAB_001a21c4:
      } while (!bVar10);
      local_a0 = *(void **)(this + 0x38);
      Muxer::notify_alldevices(auVar23._0_8_);
      plVar9 = local_98;
      if (local_98 != (long *)0x0) {
        plVar1 = local_98 + 1;
        do {
          lVar13 = *plVar1;
          cVar6 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar10) {
            *(int *)plVar1 = (int)lVar13 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar13 == 1) {
          (**(code **)(*local_98 + 0x10))(local_98);
          piVar2 = (int *)((long)plVar9 + 0xc);
          do {
            iVar11 = *piVar2;
            cVar6 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar10) {
              *piVar2 = iVar11 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar11 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
    }
    else {
      pfVar21 = (function *)(ulong)*(uint *)p_Var3;
      bVar10 = false;
      if (*(uint *)p_Var3 == uVar20) {
        cVar6 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
        if (bVar10) {
          *(uint *)p_Var3 = uVar20 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
        bVar10 = cVar6 == '\0';
      }
      while (!bVar10) {
        uVar20 = (uint)pfVar21;
        if (uVar20 == 0) goto LAB_001a2fb4;
        uVar5 = *(uint *)p_Var3;
        bVar10 = false;
        if (uVar5 == uVar20) {
          cVar6 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
          if (bVar10) {
            *(uint *)p_Var3 = uVar20 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
          bVar10 = cVar6 == '\0';
        }
        pfVar21 = (function *)(ulong)uVar5;
      }
      local_20 = *(function **)(this + 0x38);
                    /* try { // try from 001a22c0 to 001a22c3 has its CatchHandler @ 001a30a0 */
      iVar11 = Muxer::start_connect(pMVar12,(ulong)pcVar22 & 0xffffffff,unaff_x22);
      p_Var3 = local_18;
      if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var4 = local_18 + 8;
        do {
          iVar19 = *(int *)p_Var4;
          cVar6 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
          if (bVar10) {
            *(int *)p_Var4 = iVar19 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar19 == 1) {
          (**(code **)(*(char **)local_18 + 0x10))(local_18);
          p_Var4 = p_Var3 + 0xc;
          do {
            iVar19 = *(int *)p_Var4;
            cVar6 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
            if (bVar10) {
              *(int *)p_Var4 = iVar19 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar19 == 1) {
            (**(code **)(*(char **)p_Var3 + 0x18))(p_Var3);
          }
        }
      }
      if (-1 < iVar11) {
                    /* try { // try from 001a2348 to 001a234b has its CatchHandler @ 001a2f40 */
        imux_log(4,"graceful kill");
        unaff_x22 = (function *)0xffffffff;
        goto LAB_001a20b0;
      }
                    /* try { // try from 001a25c4 to 001a25c7 has its CatchHandler @ 001a2f40 */
      send_result(this,*(uint *)(param_1 + 0xc),3);
    }
    goto LAB_001a20ac;
  }
  unaff_x23 = (function *)&local_20;
  local_f8 = (void *)0x0;
  this_00 = afStack_c0;
  local_10 = FUN_001a0e38;
  local_8 = (code *)&LAB_001a1238;
  local_20 = (function *)&local_f8;
                    /* try { // try from 001a2388 to 001a238b has its CatchHandler @ 001a31cc */
  std::function<void()>::function(this_00,unaff_x23);
  if (local_10 != (code *)0x0) {
    (*local_10)(unaff_x23,unaff_x23,3);
  }
  *(undefined4 *)(this + 0x70) = 1;
                    /* try { // try from 001a23bc to 001a24ef has its CatchHandler @ 001a31c4 */
  plist_from_xml(param_1 + 0x10,*(int *)param_1 + -0x10,&local_f8);
  local_20 = (function *)0x0;
  lVar13 = plist_dict_get_item(local_f8,"MessageType");
  if (lVar13 == 0) {
                    /* try { // try from 001a25d8 to 001a25f3 has its CatchHandler @ 001a31c4 */
    imux_log(6,"Failed to get MessageType from recieved plist");
    unaff_x22 = (function *)0xffffffff;
  }
  else {
    plist_get_string_val(lVar13,unaff_x23);
    unaff_x22 = local_20;
    if (local_20 == (function *)0x0) {
      imux_log(6,"Failed to get str ptr from MessageType");
      unaff_x22 = (function *)0xffffffff;
    }
    else {
      local_80 = local_70;
      sVar14 = strlen((char *)local_20);
      FUN_001a12f8((string *)&local_80,unaff_x22,unaff_x22 + sVar14);
      uVar15 = local_d0[0];
      puVar16 = local_e0;
      if (local_80 == local_70) {
        sVar14 = local_78;
        if (local_78 != 0) {
          if (local_78 == 1) {
            *(undefined1 *)local_e0 = (undefined1)local_70[0];
            sVar14 = local_78;
          }
          else {
            memcpy(local_e0,local_80,local_78);
            sVar14 = local_78;
          }
        }
        *(undefined1 *)((long)local_e0 + sVar14) = 0;
        local_d8 = sVar14;
      }
      else {
        if (local_e0 != local_d0) {
          local_e0 = local_80;
          local_d8 = local_78;
          local_d0[0] = local_70[0];
          if (puVar16 != (ulong *)0x0) {
            local_80 = puVar16;
            local_70[0] = uVar15;
            goto LAB_001a2448;
          }
        }
        local_d0[0] = local_70[0];
        local_d8 = local_78;
        local_e0 = local_80;
        local_80 = local_70;
      }
LAB_001a2448:
      local_78 = 0;
      *(undefined1 *)local_80 = 0;
      if (local_80 != local_70) {
        operator_delete(local_80);
      }
      if (local_20 != (function *)0x0) {
        free(local_20);
      }
      update_client_info(this,local_f8);
      iVar11 = std::__cxx11::string::compare((char *)&local_e0);
      if (iVar11 == 0) {
        if (local_b0 == (code *)0x0) {
LAB_001a3150:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (*local_a8)(this_00);
        if (local_b0 != (code *)0x0) {
          (*local_b0)(this_00,this_00,3);
        }
        goto LAB_001a2168;
      }
      uVar15 = std::__cxx11::string::compare((char *)&local_e0);
      unaff_x22 = (function *)(uVar15 & 0xffffffff);
      if ((int)uVar15 == 0) {
        local_40 = (char *)0x0;
        lVar13 = plist_dict_get_item(local_f8,"DeviceID");
        if (lVar13 == 0) {
                    /* try { // try from 001a2820 to 001a28a3 has its CatchHandler @ 001a31c4 */
          imux_log(6,"Received connect request without device_id!");
        }
        else {
          iVar11 = plist_get_node_type();
          if (iVar11 == 1) {
            plist_get_uint_val(lVar13,&local_40);
            pcVar22 = local_40;
            local_20 = (function *)0x0;
            lVar13 = plist_dict_get_item(local_f8,"PortNumber");
            if (lVar13 == 0) {
              imux_log(6,"Received connect request without port number!");
            }
            else {
              iVar11 = plist_get_node_type();
              if (iVar11 == 1) {
                plist_get_uint_val(lVar13,unaff_x23);
                unaff_x22 = (function *)
                            (ulong)((((uint)local_20 & 0xff00ff00) >> 8 |
                                    ((uint)local_20 & 0xff00ff) << 8) & 0xffff);
                if (local_b0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_function_call();
                }
                (*local_a8)(this_00);
                if (local_b0 != (code *)0x0) {
                  (*local_b0)(this_00,this_00,3);
                }
                goto LAB_001a2250;
              }
              imux_log(6,"Received connect request without port number! 2");
            }
            iVar11 = send_result(this,*(uint *)(param_1 + 0xc),2);
            if (iVar11 != 0) {
              imux_log(6,"[%s]line = %d occur error","processData",0xe6);
              unaff_x22 = (function *)0xffffffff;
            }
            goto LAB_001a24f8;
          }
          imux_log(6,"Received connect request without device_id! 2");
        }
        iVar11 = send_result(this,*(uint *)(param_1 + 0xc),2);
        if (iVar11 != 0) {
                    /* try { // try from 001a2aa0 to 001a2acb has its CatchHandler @ 001a31c4 */
          imux_log(6,"[%s]line = %d occur error","processData",0xce);
          unaff_x22 = (function *)0xffffffff;
        }
      }
      else {
        iVar11 = std::__cxx11::string::compare((char *)&local_e0);
        if (iVar11 == 0) {
          local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x40);
          pMVar12 = *(Muxer **)(this + 0x48);
          if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                    /* try { // try from 001a30bc to 001a30bf has its CatchHandler @ 001a31c4 */
            std::__throw_bad_weak_ptr();
            goto LAB_001a2f48;
          }
          p_Var3 = local_18 + 8;
          iVar11 = *(int *)p_Var3;
          if (iVar11 == 0) {
LAB_001a31c0:
                    /* try { // try from 001a31c0 to 001a31c3 has its CatchHandler @ 001a31c4 */
            param_1 = (usbmuxd_header *)std::__throw_bad_weak_ptr();
            guard::~guard((guard *)this_00);
                    /* catch() { ... } // from try @ 001a23bc with catch @ 001a31c4
                       catch() { ... } // from try @ 001a25d8 with catch @ 001a31c4
                       catch() { ... } // from try @ 001a26b4 with catch @ 001a31c4
                       catch() { ... } // from try @ 001a2820 with catch @ 001a31c4
                       catch() { ... } // from try @ 001a2aa0 with catch @ 001a31c4
                       catch() { ... } // from try @ 001a2f74 with catch @ 001a31c4
                       catch() { ... } // from try @ 001a30bc with catch @ 001a31c4
                       catch() { ... } // from try @ 001a3148 with catch @ 001a31c4
                       catch() { ... } // from try @ 001a31c0 with catch @ 001a31c4 */
            goto LAB_001a2f48;
          }
          iVar19 = *(int *)p_Var3;
          bVar10 = false;
          if (iVar19 == iVar11) {
            cVar6 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
            if (bVar10) {
              *(int *)p_Var3 = iVar11 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
            bVar10 = cVar6 == '\0';
          }
          while (!bVar10) {
            if (iVar19 == 0) goto LAB_001a31c0;
            iVar11 = *(int *)p_Var3;
            bVar10 = false;
            if (iVar11 == iVar19) {
              cVar6 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
              if (bVar10) {
                *(int *)p_Var3 = iVar19 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
              bVar10 = cVar6 == '\0';
            }
            iVar19 = iVar11;
          }
          local_20 = *(function **)(this + 0x38);
                    /* try { // try from 001a2654 to 001a2657 has its CatchHandler @ 001a3084 */
          iVar11 = Muxer::send_deviceList(pMVar12,unaff_x23,*(undefined4 *)(param_1 + 0xc));
          p_Var3 = local_18;
          if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            p_Var4 = local_18 + 8;
            do {
              iVar19 = *(int *)p_Var4;
              cVar6 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
              if (bVar10) {
                *(int *)p_Var4 = iVar19 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar19 == 1) {
              (**(code **)(*(char **)local_18 + 0x10))(local_18);
              p_Var4 = p_Var3 + 0xc;
              do {
                iVar19 = *(int *)p_Var4;
                cVar6 = '\x01';
                bVar10 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
                if (bVar10) {
                  *(int *)p_Var4 = iVar19 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar19 == 1) {
                (**(code **)(*(char **)p_Var3 + 0x18))(p_Var3);
              }
            }
          }
          if (iVar11 == 0) {
            unaff_x22 = (function *)0x0;
          }
          else {
                    /* try { // try from 001a26b4 to 001a26b7 has its CatchHandler @ 001a31c4 */
            imux_log(6,"[%s]line = %d occur error","processData",0xec);
            unaff_x22 = (function *)0xffffffff;
          }
        }
        else {
          uVar15 = std::__cxx11::string::compare((char *)&local_e0);
          unaff_x22 = (function *)(uVar15 & 0xffffffff);
          if ((int)uVar15 == 0) {
            local_80 = (ulong *)0x0;
            local_60[0] = (undefined1 *)0x0;
            local_10 = FUN_001a0e70;
            local_8 = FUN_001a1194 + 4;
            local_20 = (function *)&local_80;
            local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_60;
                    /* try { // try from 001a2774 to 001a2777 has its CatchHandler @ 001a3154 */
            std::function<void()>::function((function<void()> *)&local_40,unaff_x23);
            if (local_10 != (code *)0x0) {
              (*local_10)(unaff_x23,unaff_x23,3);
            }
                    /* try { // try from 001a2794 to 001a27d7 has its CatchHandler @ 001a3074 */
            sysconf_get_system_buid((char **)local_60);
            if (local_60[0] != (undefined1 *)0x0) {
              puVar16 = (ulong *)plist_new_dict();
              local_80 = puVar16;
              uVar17 = plist_new_string(local_60[0]);
              plist_dict_set_item(puVar16,&DAT_002e6718,uVar17);
              iVar11 = send_plist_pkt(this,*(uint *)(param_1 + 0xc),local_80);
              if (iVar11 != 0) {
                    /* try { // try from 001a2d70 to 001a2d73 has its CatchHandler @ 001a3074 */
                imux_log(6,"[%s]line = %d occur error","processData",0xf9);
                unaff_x22 = (function *)0xffffffff;
              }
            }
            if (CONCAT71(uStack_2f,local_30) == 0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            (*local_28)((function<void()> *)&local_40);
            if ((code *)CONCAT71(uStack_2f,local_30) != (code *)0x0) {
              (*(code *)CONCAT71(uStack_2f,local_30))
                        ((function<void()> *)&local_40,(function<void()> *)&local_40,3);
            }
          }
          else {
            uVar15 = std::__cxx11::string::compare((char *)&local_e0);
            unaff_x22 = (function *)(uVar15 & 0xffffffff);
            if ((int)uVar15 == 0) {
              local_20 = (function *)&local_f0;
              local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&local_e8;
              local_f0 = 0;
              local_e8 = (void *)0x0;
              local_10 = FUN_001a0eb8;
              local_8 = FUN_001a11e4 + 4;
                    /* try { // try from 001a28f4 to 001a28f7 has its CatchHandler @ 001a317c */
              std::function<void()>::function((function<void()> *)&local_a0,unaff_x23);
              if (local_10 != (code *)0x0) {
                (*local_10)(unaff_x23,unaff_x23,3);
              }
              local_80 = local_70;
              local_78 = 0;
              local_70[0] = local_70[0] & 0xffffffffffffff00;
              local_20 = (function *)0x0;
                    /* try { // try from 001a292c to 001a2993 has its CatchHandler @ 001a3174 */
              uVar17 = plist_dict_get_item(local_f8,"PairRecordID");
              if (local_f8 == (void *)0x0) {
                    /* try { // try from 001a2d88 to 001a2dd7 has its CatchHandler @ 001a3174 */
                imux_log(6,"Reading record id failed!");
LAB_001a2d8c:
                iVar11 = send_result(this,*(uint *)(param_1 + 0xc),0x16);
                if (iVar11 != 0) {
                  imux_log(6,"[%s]line = %d occur error","processData",0x11a);
                  unaff_x22 = (function *)0xffffffff;
                }
              }
              else {
                plist_get_string_val(uVar17,unaff_x23);
                if (local_20 == (function *)0x0) {
                  imux_log(6,"Reading record id failed 2");
                  goto LAB_001a2d8c;
                }
                entry((string *)local_60);
                std::__cxx11::string::operator=((string *)&local_80,(string *)local_60);
                if (local_60[0] != auStack_50) {
                  operator_delete(local_60[0]);
                }
                if (local_20 != (function *)0x0) {
                  free(local_20);
                }
                local_f0 = sysconf_get_device_record((char *)local_80);
                if (local_f0 == 0) {
                  imux_log(6,"no record data found for device %s",local_80);
                  iVar11 = send_result(this,*(uint *)(param_1 + 0xc),2);
                  if (iVar11 != 0) {
                    imux_log(6,"[%s]line = %d occur error","processData",0x121);
                    unaff_x22 = (function *)0xffffffff;
                  }
                }
                else {
                  local_e8 = (void *)plist_new_dict();
                  local_60[0] = (undefined1 *)0x0;
                  local_10 = FUN_001a0f00;
                  local_8 = (code *)&LAB_001a1000;
                  local_20 = (function *)local_60;
                    /* try { // try from 001a29c4 to 001a29c7 has its CatchHandler @ 001a3210 */
                  std::function<void()>::function((function<void()> *)&local_40,unaff_x23);
                  if (local_10 != (code *)0x0) {
                    (*local_10)(unaff_x23,unaff_x23,3);
                  }
                  local_20 = (function *)((ulong)local_20 & 0xffffffff00000000);
                    /* try { // try from 001a29f0 to 001a2a17 has its CatchHandler @ 001a30c8 */
                  plist_to_bin(local_f0,(string *)local_60,unaff_x23);
                  pvVar8 = local_e8;
                  uVar17 = plist_new_data(local_60[0],(ulong)local_20 & 0xffffffff);
                  plist_dict_set_item(pvVar8,"PairRecordData",uVar17);
                  guard::~guard((guard *)&local_40);
                    /* try { // try from 001a2a2c to 001a2a2f has its CatchHandler @ 001a3174 */
                  iVar11 = send_plist_pkt(this,*(uint *)(param_1 + 0xc),local_e8);
                  if (iVar11 != 0) {
                    /* try { // try from 001a2e6c to 001a2ebf has its CatchHandler @ 001a3174 */
                    imux_log(6,"[%s]line = %d occur error","processData",0x12f);
                    unaff_x22 = (function *)0xffffffff;
                  }
                }
              }
              if (local_80 != local_70) {
                operator_delete(local_80);
              }
              guard::~guard((guard *)&local_a0);
            }
            else {
              uVar15 = std::__cxx11::string::compare((char *)&local_e0);
              unaff_x22 = (function *)(uVar15 & 0xffffffff);
              if ((int)uVar15 != 0) {
                uVar15 = std::__cxx11::string::compare((char *)&local_e0);
                unaff_x22 = (function *)(uVar15 & 0xffffffff);
                if ((int)uVar15 != 0) {
                  uVar15 = std::__cxx11::string::compare((char *)&local_e0);
                  unaff_x22 = (function *)(uVar15 & 0xffffffff);
                  if ((int)uVar15 == 0) {
                    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x40);
                    pMVar12 = *(Muxer **)(this + 0x48);
                    if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_001a314c:
                      std::__throw_bad_weak_ptr();
                      goto LAB_001a3150;
                    }
                    p_Var3 = local_18 + 8;
                    iVar11 = *(int *)p_Var3;
                    do {
                      if (iVar11 == 0) {
                    /* try { // try from 001a3148 to 001a314f has its CatchHandler @ 001a31c4 */
                        std::__throw_bad_weak_ptr();
                        goto LAB_001a314c;
                      }
                      iVar19 = *(int *)p_Var3;
                      bVar10 = false;
                      if (iVar19 == iVar11) {
                        cVar6 = '\x01';
                        bVar10 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
                        if (bVar10) {
                          *(int *)p_Var3 = iVar11 + 1;
                          cVar6 = ExclusiveMonitorsStatus();
                        }
                        bVar10 = cVar6 == '\0';
                      }
                      iVar11 = iVar19;
                    } while (!bVar10);
                    local_20 = *(function **)(this + 0x38);
                    /* try { // try from 001a2e3c to 001a2e3f has its CatchHandler @ 001a30f4 */
                    Muxer::send_listenerList(pMVar12,unaff_x23,*(undefined4 *)(param_1 + 0xc));
                    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
                    }
                  }
                  else {
                    /* try { // try from 001a2f74 to 001a2f87 has its CatchHandler @ 001a31c4 */
                    imux_log(6,"Unexpected command \'%s\' received!",local_e0);
                    send_result(this,*(uint *)(param_1 + 0xc),1);
                    unaff_x22 = (function *)0x0;
                  }
                  goto LAB_001a24f8;
                }
                local_40 = &local_30;
                local_60[0] = (undefined1 *)0x0;
                uStack_38 = 0;
                local_30 = '\0';
                    /* try { // try from 001a2ce4 to 001a2d3b has its CatchHandler @ 001a3048 */
                lVar13 = plist_dict_get_item(local_f8,"PairRecordID");
                if (lVar13 == 0) {
                    /* try { // try from 001a3040 to 001a3043 has its CatchHandler @ 001a3048 */
                  imux_log(6,"Reading record id failed!");
LAB_001a2f28:
                  send_result(this,*(uint *)(param_1 + 0xc),0x16);
                }
                else {
                  plist_get_string_val(lVar13,local_60);
                  if (local_60[0] == (undefined1 *)0x0) {
                    /* try { // try from 001a2f24 to 001a2f37 has its CatchHandler @ 001a3048 */
                    imux_log(6,"Failed to get str ptr for PairRecordID");
                    goto LAB_001a2f28;
                  }
                  entry(unaff_x23);
                  std::__cxx11::string::operator=((string *)&local_40,(string *)unaff_x23);
                  if (local_20 != (function *)&local_10) {
                    operator_delete(local_20);
                  }
                  sysconf_remove_device_record(local_40);
                  send_result(this,*(uint *)(param_1 + 0xc),0);
                }
                if (local_40 != &local_30) {
                  operator_delete(local_40);
                }
                goto LAB_001a24f8;
              }
              unaff_x27 = (function<void()> *)local_60;
              local_a0 = (void *)0x0;
              local_10 = FUN_001a0f40;
              local_8 = (code *)&LAB_001a1278;
              local_20 = (function *)&local_a0;
                    /* try { // try from 001a2b58 to 001a2b5b has its CatchHandler @ 001a31f0 */
              std::function<void()>::function(unaff_x27,unaff_x23);
              if (local_10 != (code *)0x0) {
                (*local_10)(unaff_x23,unaff_x23,3);
              }
              local_20 = (function *)&local_10;
              local_80 = (ulong *)0x0;
              local_10 = (code *)((ulong)local_10 & 0xffffffffffffff00);
              local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 001a2b90 to 001a2c87 has its CatchHandler @ 001a3230 */
              uVar17 = plist_dict_get_item(local_f8,"PairRecordID");
              if (local_f8 == (void *)0x0) {
                    /* try { // try from 001a2ed4 to 001a2f0b has its CatchHandler @ 001a3230 */
                imux_log(6,"Reading record id or record data failed!");
LAB_001a2ed8:
                iVar11 = send_result(this,*(uint *)(param_1 + 0xc),0x16);
                if (iVar11 != 0) {
                  imux_log(6,"[%s]line = %d occur error","processData",0x153);
LAB_001a2c88:
                  unaff_x22 = (function *)0xffffffff;
                }
              }
              else {
                plist_get_string_val(uVar17,(string *)&local_80);
                if (local_80 == (ulong *)0x0) {
                  imux_log(6,"Failed to get str ptr for PairRecordID");
                  goto LAB_001a2ed8;
                }
                entry((string *)&local_40);
                std::__cxx11::string::operator=((string *)unaff_x23,(string *)&local_40);
                if (local_40 != &local_30) {
                  operator_delete(local_40);
                }
                if (local_80 != (ulong *)0x0) {
                  free(local_80);
                  local_80 = (ulong *)0x0;
                }
                lVar13 = plist_dict_get_item(local_f8,"PairRecordData");
                if (lVar13 == 0) goto LAB_001a2fe4;
                local_80 = (ulong *)0x0;
                local_40 = (char *)0x0;
                plist_get_data_val(lVar13,(string *)&local_80,(string *)&local_40);
                if (local_80 == (ulong *)0x0) {
                  imux_log(6,"Failed to get data ptr for PairRecordData");
                  goto LAB_001a2c88;
                }
                plist_from_memory(local_80,(ulong)local_40 & 0xffffffff,&local_a0);
                if (local_80 != (ulong *)0x0) {
                  free(local_80);
                }
                if (local_a0 == (void *)0x0) {
                  imux_log(6,"Failed to plist-parse received PairRecordData");
                  goto LAB_001a2c88;
                }
                sysconf_set_device_record((char *)local_20,local_a0);
                local_40 = (char *)0x0;
                lVar13 = plist_dict_get_item(local_f8,"DeviceID");
                if (lVar13 == 0) {
                  imux_log(6,"[%s]line = %d occur error","processData",0x16a);
                  goto LAB_001a2c88;
                }
                iVar11 = plist_get_node_type();
                if (iVar11 != 1) {
                  imux_log(6,"[%s]line = %d occur error","processData",0x16b);
                  goto LAB_001a2c88;
                }
                    /* try { // try from 001a3100 to 001a3143 has its CatchHandler @ 001a3230 */
                plist_get_uint_val(lVar13,(string *)&local_40);
                Muxer::notify_device_paired(*(Muxer **)(this + 0x48),(int)local_40);
                send_result(this,*(uint *)(param_1 + 0xc),0);
              }
              if (local_20 != unaff_x23 + 0x10) {
                operator_delete(local_20);
              }
              guard::~guard((guard *)unaff_x27);
            }
          }
        }
      }
    }
  }
LAB_001a24f8:
  if (local_b0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_a8)(this_00);
  if (local_b0 != (code *)0x0) {
    (*local_b0)(this_00,this_00,3);
  }
LAB_001a20b0:
  if (local_e0 != local_d0) {
    operator_delete(local_e0);
  }
  return (ulong)unaff_x22 & 0xffffffff;
}

