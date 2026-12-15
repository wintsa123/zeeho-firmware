// 功能：功能未能确认；可见对 imux_log、CarbitECSDK::imuxClient::send_result 的调用。
// rea decompile_all
// name: FUN_001a200c
// address: 0x1a200c
// body: available
// range: 0x1a200c-0x1a200f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a2a54) */
/* WARNING: Removing unreachable block (ram,0x001a2a64) */
/* WARNING: Removing unreachable block (ram,0x001a255c) */
/* WARNING: Removing unreachable block (ram,0x001a256c) */
/* WARNING: Removing unreachable block (ram,0x001a252c) */
/* WARNING: Removing unreachable block (ram,0x001a253c) */

ulong FUN_001a200c(imuxClient *param_1,int *param_2)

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
  function<void()> *this;
  char *pcVar22;
  function<void()> *unaff_x27;
  undefined1 auVar23 [16];
  void *pvStack_f8;
  long lStack_f0;
  void *pvStack_e8;
  ulong *puStack_e0;
  size_t sStack_d8;
  ulong auStack_d0 [2];
  function<void()> afStack_c0 [16];
  code *pcStack_b0;
  code *pcStack_a8;
  void *pvStack_a0;
  long *plStack_98;
  ulong *puStack_80;
  size_t sStack_78;
  ulong auStack_70 [2];
  undefined1 *apuStack_60 [2];
  undefined1 auStack_50 [16];
  char *pcStack_40;
  undefined8 uStack_38;
  char cStack_30;
  undefined7 uStack_2f;
  code *pcStack_28;
  function *pfStack_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  puStack_e0 = auStack_d0;
  sStack_d8 = 0;
  auStack_d0[0] = auStack_d0[0] & 0xffffffffffffff00;
  imux_log(3,"Client command in fd %d len %d ver %d msg %d tag %d",*(undefined4 *)(param_1 + 0x50),
           *param_2,param_2[1],param_2[2],param_2[3]);
  if (1 < (uint)param_2[1]) {
    imux_log(4,"Client %d version mismatch: expected 0 or 1, got %d",*(undefined4 *)(param_1 + 0x50)
            );
    iVar11 = CarbitECSDK::imuxClient::send_result(param_1,param_2[3],6);
    if (iVar11 != 0) {
      imux_log(6,"[%s]line = %d occur error","processData",0x94);
      unaff_x22 = (function *)0xffffffff;
      goto LAB_001a20b0;
    }
LAB_001a20ac:
    unaff_x22 = (function *)0x0;
    goto LAB_001a20b0;
  }
  iVar11 = param_2[2];
  if (iVar11 == 3) {
LAB_001a2168:
    CarbitECSDK::imuxClient::send_result(param_1,param_2[3],0);
    imux_log(4,"Client %d now LISTENING",*(undefined4 *)(param_1 + 0x50));
    param_1[0x74] = (imuxClient)0x1;
    plStack_98 = *(long **)(param_1 + 0x40);
    if (plStack_98 == (long *)0x0) {
      std::__throw_bad_weak_ptr();
    }
    else {
      puVar18 = (uint *)(plStack_98 + 1);
      auVar7._8_8_ = puVar18;
      auVar7._0_8_ = *(undefined8 *)(param_1 + 0x48);
      auVar23._8_8_ = puVar18;
      auVar23._0_8_ = *(undefined8 *)(param_1 + 0x48);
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
    this = unaff_x24;
LAB_001a2fe4:
    imux_log(6,"Failed to get str ptr for PairRecordData");
    goto LAB_001a2ed8;
  }
  if (iVar11 != 8) {
    if (iVar11 != 2) {
      imux_log(6,"Client %d invalid command %d",*(undefined4 *)(param_1 + 0x50));
      CarbitECSDK::imuxClient::send_result(param_1,param_2[3],1);
      goto LAB_001a20ac;
    }
    unaff_x22 = (function *)(ulong)*(ushort *)(param_2 + 5);
    pcVar22 = (char *)(ulong)(uint)param_2[4];
LAB_001a2250:
    pfVar21 = unaff_x22;
    imux_log(4,"Client %d connection request to device %d port %d",*(undefined4 *)(param_1 + 0x50),
             (ulong)pcVar22 & 0xffffffff);
    p_Stack_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x40);
    *(int *)(param_1 + 0x78) = param_2[3];
    pMVar12 = *(Muxer **)(param_1 + 0x48);
    if (p_Stack_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      param_2 = (int *)std::__throw_bad_weak_ptr();
LAB_001a2f48:
      if (puStack_e0 != auStack_d0) {
        operator_delete(puStack_e0);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(param_2);
    }
    p_Var3 = p_Stack_18 + 8;
    uVar20 = *(uint *)p_Var3;
    if (uVar20 == 0) {
LAB_001a2fb4:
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
      pvStack_a0 = *(void **)(param_1 + 0x38);
      CarbitECSDK::Muxer::notify_alldevices(auVar23._0_8_);
      plVar9 = plStack_98;
      if (plStack_98 != (long *)0x0) {
        plVar1 = plStack_98 + 1;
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
          (**(code **)(*plStack_98 + 0x10))(plStack_98);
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
      pfStack_20 = *(function **)(param_1 + 0x38);
      iVar11 = CarbitECSDK::Muxer::start_connect(pMVar12,(ulong)pcVar22 & 0xffffffff,unaff_x22);
      p_Var3 = p_Stack_18;
      if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var4 = p_Stack_18 + 8;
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
          (**(code **)(*(char **)p_Stack_18 + 0x10))(p_Stack_18);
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
        imux_log(4,"graceful kill");
        unaff_x22 = (function *)0xffffffff;
        goto LAB_001a20b0;
      }
      CarbitECSDK::imuxClient::send_result(param_1,param_2[3],3);
    }
    goto LAB_001a20ac;
  }
  unaff_x23 = (function *)&pfStack_20;
  pvStack_f8 = (void *)0x0;
  this = afStack_c0;
  pcStack_10 = FUN_001a0e38;
  pcStack_8 = (code *)&LAB_001a1238;
  pfStack_20 = (function *)&pvStack_f8;
  std::function<void()>::function(this,unaff_x23);
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)(unaff_x23,unaff_x23,3);
  }
  *(undefined4 *)(param_1 + 0x70) = 1;
  plist_from_xml(param_2 + 4,*param_2 + -0x10,&pvStack_f8);
  pfStack_20 = (function *)0x0;
  lVar13 = plist_dict_get_item(pvStack_f8,"MessageType");
  if (lVar13 == 0) {
    imux_log(6,"Failed to get MessageType from recieved plist");
    unaff_x22 = (function *)0xffffffff;
  }
  else {
    plist_get_string_val(lVar13,unaff_x23);
    unaff_x22 = pfStack_20;
    if (pfStack_20 == (function *)0x0) {
      imux_log(6,"Failed to get str ptr from MessageType");
      unaff_x22 = (function *)0xffffffff;
    }
    else {
      puStack_80 = auStack_70;
      sVar14 = strlen((char *)pfStack_20);
      FUN_001a12f8((string *)&puStack_80,unaff_x22,unaff_x22 + sVar14);
      uVar15 = auStack_d0[0];
      puVar16 = puStack_e0;
      if (puStack_80 == auStack_70) {
        sVar14 = sStack_78;
        if (sStack_78 != 0) {
          if (sStack_78 == 1) {
            *(undefined1 *)puStack_e0 = (undefined1)auStack_70[0];
            sVar14 = sStack_78;
          }
          else {
            memcpy(puStack_e0,puStack_80,sStack_78);
            sVar14 = sStack_78;
          }
        }
        *(undefined1 *)((long)puStack_e0 + sVar14) = 0;
        sStack_d8 = sVar14;
      }
      else {
        if (puStack_e0 != auStack_d0) {
          puStack_e0 = puStack_80;
          sStack_d8 = sStack_78;
          auStack_d0[0] = auStack_70[0];
          if (puVar16 != (ulong *)0x0) {
            puStack_80 = puVar16;
            auStack_70[0] = uVar15;
            goto LAB_001a2448;
          }
        }
        auStack_d0[0] = auStack_70[0];
        sStack_d8 = sStack_78;
        puStack_e0 = puStack_80;
        puStack_80 = auStack_70;
      }
LAB_001a2448:
      sStack_78 = 0;
      *(undefined1 *)puStack_80 = 0;
      if (puStack_80 != auStack_70) {
        operator_delete(puStack_80);
      }
      if (pfStack_20 != (function *)0x0) {
        free(pfStack_20);
      }
      CarbitECSDK::imuxClient::update_client_info(param_1,pvStack_f8);
      iVar11 = std::__cxx11::string::compare((char *)&puStack_e0);
      if (iVar11 == 0) {
        if (pcStack_b0 == (code *)0x0) {
LAB_001a3150:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (*pcStack_a8)(this);
        if (pcStack_b0 != (code *)0x0) {
          (*pcStack_b0)(this,this,3);
        }
        goto LAB_001a2168;
      }
      uVar15 = std::__cxx11::string::compare((char *)&puStack_e0);
      unaff_x22 = (function *)(uVar15 & 0xffffffff);
      if ((int)uVar15 == 0) {
        pcStack_40 = (char *)0x0;
        lVar13 = plist_dict_get_item(pvStack_f8,"DeviceID");
        if (lVar13 == 0) {
          imux_log(6,"Received connect request without device_id!");
        }
        else {
          iVar11 = plist_get_node_type();
          if (iVar11 == 1) {
            plist_get_uint_val(lVar13,&pcStack_40);
            pcVar22 = pcStack_40;
            pfStack_20 = (function *)0x0;
            lVar13 = plist_dict_get_item(pvStack_f8,"PortNumber");
            if (lVar13 == 0) {
              imux_log(6,"Received connect request without port number!");
            }
            else {
              iVar11 = plist_get_node_type();
              if (iVar11 == 1) {
                plist_get_uint_val(lVar13,unaff_x23);
                unaff_x22 = (function *)
                            (ulong)((((uint)pfStack_20 & 0xff00ff00) >> 8 |
                                    ((uint)pfStack_20 & 0xff00ff) << 8) & 0xffff);
                if (pcStack_b0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_function_call();
                }
                (*pcStack_a8)(this);
                if (pcStack_b0 != (code *)0x0) {
                  (*pcStack_b0)(this,this,3);
                }
                goto LAB_001a2250;
              }
              imux_log(6,"Received connect request without port number! 2");
            }
            iVar11 = CarbitECSDK::imuxClient::send_result(param_1,param_2[3],2);
            if (iVar11 != 0) {
              imux_log(6,"[%s]line = %d occur error","processData",0xe6);
              unaff_x22 = (function *)0xffffffff;
            }
            goto LAB_001a24f8;
          }
          imux_log(6,"Received connect request without device_id! 2");
        }
        iVar11 = CarbitECSDK::imuxClient::send_result(param_1,param_2[3],2);
        if (iVar11 != 0) {
          imux_log(6,"[%s]line = %d occur error","processData",0xce);
          unaff_x22 = (function *)0xffffffff;
        }
      }
      else {
        iVar11 = std::__cxx11::string::compare((char *)&puStack_e0);
        if (iVar11 == 0) {
          p_Stack_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x40);
          pMVar12 = *(Muxer **)(param_1 + 0x48);
          if (p_Stack_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::__throw_bad_weak_ptr();
            goto LAB_001a2f48;
          }
          p_Var3 = p_Stack_18 + 8;
          iVar11 = *(int *)p_Var3;
          if (iVar11 == 0) {
LAB_001a31c0:
            param_2 = (int *)std::__throw_bad_weak_ptr();
            guard::~guard((guard *)this);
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
          pfStack_20 = *(function **)(param_1 + 0x38);
          iVar11 = CarbitECSDK::Muxer::send_deviceList(pMVar12,unaff_x23,param_2[3]);
          p_Var3 = p_Stack_18;
          if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            p_Var4 = p_Stack_18 + 8;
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
              (**(code **)(*(char **)p_Stack_18 + 0x10))(p_Stack_18);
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
            imux_log(6,"[%s]line = %d occur error","processData",0xec);
            unaff_x22 = (function *)0xffffffff;
          }
        }
        else {
          uVar15 = std::__cxx11::string::compare((char *)&puStack_e0);
          unaff_x22 = (function *)(uVar15 & 0xffffffff);
          if ((int)uVar15 == 0) {
            puStack_80 = (ulong *)0x0;
            apuStack_60[0] = (undefined1 *)0x0;
            pcStack_10 = FUN_001a0e70;
            pcStack_8 = FUN_001a1194 + 4;
            pfStack_20 = (function *)&puStack_80;
            p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)apuStack_60;
            std::function<void()>::function((function<void()> *)&pcStack_40,unaff_x23);
            if (pcStack_10 != (code *)0x0) {
              (*pcStack_10)(unaff_x23,unaff_x23,3);
            }
            sysconf_get_system_buid((char **)apuStack_60);
            if (apuStack_60[0] != (undefined1 *)0x0) {
              puVar16 = (ulong *)plist_new_dict();
              puStack_80 = puVar16;
              uVar17 = plist_new_string(apuStack_60[0]);
              plist_dict_set_item(puVar16,&DAT_002e6718,uVar17);
              iVar11 = CarbitECSDK::imuxClient::send_plist_pkt(param_1,param_2[3],puStack_80);
              if (iVar11 != 0) {
                imux_log(6,"[%s]line = %d occur error","processData",0xf9);
                unaff_x22 = (function *)0xffffffff;
              }
            }
            if (CONCAT71(uStack_2f,cStack_30) == 0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            (*pcStack_28)((function<void()> *)&pcStack_40);
            if ((code *)CONCAT71(uStack_2f,cStack_30) != (code *)0x0) {
              (*(code *)CONCAT71(uStack_2f,cStack_30))
                        ((function<void()> *)&pcStack_40,(function<void()> *)&pcStack_40,3);
            }
          }
          else {
            uVar15 = std::__cxx11::string::compare((char *)&puStack_e0);
            unaff_x22 = (function *)(uVar15 & 0xffffffff);
            if ((int)uVar15 == 0) {
              pfStack_20 = (function *)&lStack_f0;
              p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&pvStack_e8;
              lStack_f0 = 0;
              pvStack_e8 = (void *)0x0;
              pcStack_10 = FUN_001a0eb8;
              pcStack_8 = FUN_001a11e4 + 4;
              std::function<void()>::function((function<void()> *)&pvStack_a0,unaff_x23);
              if (pcStack_10 != (code *)0x0) {
                (*pcStack_10)(unaff_x23,unaff_x23,3);
              }
              puStack_80 = auStack_70;
              sStack_78 = 0;
              auStack_70[0] = auStack_70[0] & 0xffffffffffffff00;
              pfStack_20 = (function *)0x0;
              uVar17 = plist_dict_get_item(pvStack_f8,"PairRecordID");
              if (pvStack_f8 == (void *)0x0) {
                imux_log(6,"Reading record id failed!");
LAB_001a2d8c:
                iVar11 = CarbitECSDK::imuxClient::send_result(param_1,param_2[3],0x16);
                if (iVar11 != 0) {
                  imux_log(6,"[%s]line = %d occur error","processData",0x11a);
                  unaff_x22 = (function *)0xffffffff;
                }
              }
              else {
                plist_get_string_val(uVar17,unaff_x23);
                if (pfStack_20 == (function *)0x0) {
                  imux_log(6,"Reading record id failed 2");
                  goto LAB_001a2d8c;
                }
                entry((string *)apuStack_60);
                std::__cxx11::string::operator=((string *)&puStack_80,(string *)apuStack_60);
                if (apuStack_60[0] != auStack_50) {
                  operator_delete(apuStack_60[0]);
                }
                if (pfStack_20 != (function *)0x0) {
                  free(pfStack_20);
                }
                lStack_f0 = sysconf_get_device_record((char *)puStack_80);
                if (lStack_f0 == 0) {
                  imux_log(6,"no record data found for device %s",puStack_80);
                  iVar11 = CarbitECSDK::imuxClient::send_result(param_1,param_2[3],2);
                  if (iVar11 != 0) {
                    imux_log(6,"[%s]line = %d occur error","processData",0x121);
                    unaff_x22 = (function *)0xffffffff;
                  }
                }
                else {
                  pvStack_e8 = (void *)plist_new_dict();
                  apuStack_60[0] = (undefined1 *)0x0;
                  pcStack_10 = FUN_001a0f00;
                  pcStack_8 = (code *)&LAB_001a1000;
                  pfStack_20 = (function *)apuStack_60;
                  std::function<void()>::function((function<void()> *)&pcStack_40,unaff_x23);
                  if (pcStack_10 != (code *)0x0) {
                    (*pcStack_10)(unaff_x23,unaff_x23,3);
                  }
                  pfStack_20 = (function *)((ulong)pfStack_20 & 0xffffffff00000000);
                  plist_to_bin(lStack_f0,(string *)apuStack_60,unaff_x23);
                  pvVar8 = pvStack_e8;
                  uVar17 = plist_new_data(apuStack_60[0],(ulong)pfStack_20 & 0xffffffff);
                  plist_dict_set_item(pvVar8,"PairRecordData",uVar17);
                  guard::~guard((guard *)&pcStack_40);
                  iVar11 = CarbitECSDK::imuxClient::send_plist_pkt(param_1,param_2[3],pvStack_e8);
                  if (iVar11 != 0) {
                    imux_log(6,"[%s]line = %d occur error","processData",0x12f);
                    unaff_x22 = (function *)0xffffffff;
                  }
                }
              }
              if (puStack_80 != auStack_70) {
                operator_delete(puStack_80);
              }
              guard::~guard((guard *)&pvStack_a0);
            }
            else {
              uVar15 = std::__cxx11::string::compare((char *)&puStack_e0);
              unaff_x22 = (function *)(uVar15 & 0xffffffff);
              if ((int)uVar15 != 0) {
                uVar15 = std::__cxx11::string::compare((char *)&puStack_e0);
                unaff_x22 = (function *)(uVar15 & 0xffffffff);
                if ((int)uVar15 != 0) {
                  uVar15 = std::__cxx11::string::compare((char *)&puStack_e0);
                  unaff_x22 = (function *)(uVar15 & 0xffffffff);
                  if ((int)uVar15 == 0) {
                    p_Stack_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x40);
                    pMVar12 = *(Muxer **)(param_1 + 0x48);
                    if (p_Stack_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_001a314c:
                      std::__throw_bad_weak_ptr();
                      goto LAB_001a3150;
                    }
                    p_Var3 = p_Stack_18 + 8;
                    iVar11 = *(int *)p_Var3;
                    do {
                      if (iVar11 == 0) {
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
                    pfStack_20 = *(function **)(param_1 + 0x38);
                    CarbitECSDK::Muxer::send_listenerList(pMVar12,unaff_x23,param_2[3]);
                    if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
                    }
                  }
                  else {
                    imux_log(6,"Unexpected command \'%s\' received!",puStack_e0);
                    CarbitECSDK::imuxClient::send_result(param_1,param_2[3],1);
                    unaff_x22 = (function *)0x0;
                  }
                  goto LAB_001a24f8;
                }
                pcStack_40 = &cStack_30;
                apuStack_60[0] = (undefined1 *)0x0;
                uStack_38 = 0;
                cStack_30 = '\0';
                lVar13 = plist_dict_get_item(pvStack_f8,"PairRecordID");
                if (lVar13 == 0) {
                  imux_log(6,"Reading record id failed!");
LAB_001a2f28:
                  CarbitECSDK::imuxClient::send_result(param_1,param_2[3],0x16);
                }
                else {
                  plist_get_string_val(lVar13,apuStack_60);
                  if (apuStack_60[0] == (undefined1 *)0x0) {
                    imux_log(6,"Failed to get str ptr for PairRecordID");
                    goto LAB_001a2f28;
                  }
                  entry(unaff_x23);
                  std::__cxx11::string::operator=((string *)&pcStack_40,(string *)unaff_x23);
                  if (pfStack_20 != (function *)&pcStack_10) {
                    operator_delete(pfStack_20);
                  }
                  sysconf_remove_device_record(pcStack_40);
                  CarbitECSDK::imuxClient::send_result(param_1,param_2[3],0);
                }
                if (pcStack_40 != &cStack_30) {
                  operator_delete(pcStack_40);
                }
                goto LAB_001a24f8;
              }
              unaff_x27 = (function<void()> *)apuStack_60;
              pvStack_a0 = (void *)0x0;
              pcStack_10 = FUN_001a0f40;
              pcStack_8 = (code *)&LAB_001a1278;
              pfStack_20 = (function *)&pvStack_a0;
              std::function<void()>::function(unaff_x27,unaff_x23);
              if (pcStack_10 != (code *)0x0) {
                (*pcStack_10)(unaff_x23,unaff_x23,3);
              }
              pfStack_20 = (function *)&pcStack_10;
              puStack_80 = (ulong *)0x0;
              pcStack_10 = (code *)((ulong)pcStack_10 & 0xffffffffffffff00);
              p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              uVar17 = plist_dict_get_item(pvStack_f8,"PairRecordID");
              if (pvStack_f8 == (void *)0x0) {
                imux_log(6,"Reading record id or record data failed!");
LAB_001a2ed8:
                iVar11 = CarbitECSDK::imuxClient::send_result(param_1,param_2[3],0x16);
                if (iVar11 != 0) {
                  imux_log(6,"[%s]line = %d occur error","processData",0x153);
LAB_001a2c88:
                  unaff_x22 = (function *)0xffffffff;
                }
              }
              else {
                plist_get_string_val(uVar17,(string *)&puStack_80);
                if (puStack_80 == (ulong *)0x0) {
                  imux_log(6,"Failed to get str ptr for PairRecordID");
                  goto LAB_001a2ed8;
                }
                entry((string *)&pcStack_40);
                std::__cxx11::string::operator=((string *)unaff_x23,(string *)&pcStack_40);
                if (pcStack_40 != &cStack_30) {
                  operator_delete(pcStack_40);
                }
                if (puStack_80 != (ulong *)0x0) {
                  free(puStack_80);
                  puStack_80 = (ulong *)0x0;
                }
                lVar13 = plist_dict_get_item(pvStack_f8,"PairRecordData");
                if (lVar13 == 0) goto LAB_001a2fe4;
                puStack_80 = (ulong *)0x0;
                pcStack_40 = (char *)0x0;
                plist_get_data_val(lVar13,(string *)&puStack_80,(string *)&pcStack_40);
                if (puStack_80 == (ulong *)0x0) {
                  imux_log(6,"Failed to get data ptr for PairRecordData");
                  goto LAB_001a2c88;
                }
                plist_from_memory(puStack_80,(ulong)pcStack_40 & 0xffffffff,&pvStack_a0);
                if (puStack_80 != (ulong *)0x0) {
                  free(puStack_80);
                }
                if (pvStack_a0 == (void *)0x0) {
                  imux_log(6,"Failed to plist-parse received PairRecordData");
                  goto LAB_001a2c88;
                }
                sysconf_set_device_record((char *)pfStack_20,pvStack_a0);
                pcStack_40 = (char *)0x0;
                lVar13 = plist_dict_get_item(pvStack_f8,"DeviceID");
                if (lVar13 == 0) {
                  imux_log(6,"[%s]line = %d occur error","processData",0x16a);
                  goto LAB_001a2c88;
                }
                iVar11 = plist_get_node_type();
                if (iVar11 != 1) {
                  imux_log(6,"[%s]line = %d occur error","processData",0x16b);
                  goto LAB_001a2c88;
                }
                plist_get_uint_val(lVar13,(string *)&pcStack_40);
                CarbitECSDK::Muxer::notify_device_paired
                          (*(Muxer **)(param_1 + 0x48),(int)pcStack_40);
                CarbitECSDK::imuxClient::send_result(param_1,param_2[3],0);
              }
              if (pfStack_20 != unaff_x23 + 0x10) {
                operator_delete(pfStack_20);
              }
              guard::~guard((guard *)unaff_x27);
            }
          }
        }
      }
    }
  }
LAB_001a24f8:
  if (pcStack_b0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*pcStack_a8)(this);
  if (pcStack_b0 != (code *)0x0) {
    (*pcStack_b0)(this,this,3);
  }
LAB_001a20b0:
  if (puStack_e0 != auStack_d0) {
    operator_delete(puStack_e0);
  }
  return (ulong)unaff_x22 & 0xffffffff;
}

