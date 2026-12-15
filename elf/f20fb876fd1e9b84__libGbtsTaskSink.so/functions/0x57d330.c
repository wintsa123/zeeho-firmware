// 功能：功能未能确认；可见对 SUB81、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtGattDispatchCm
// address: 0x57d330
// body: available
// range: 0x57d330-0x57e2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattDispatchCm(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  char cVar11;
  short sVar12;
  uint uVar13;
  long lVar14;
  short *psVar15;
  long lVar16;
  undefined4 uVar17;
  long lVar18;
  uint uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  undefined8 uVar23;
  ushort uVar24;
  bool bVar25;
  ushort *puVar26;
  long *plVar27;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  int iStack_1c;
  ushort local_18;
  ushort uStack_16;
  undefined4 uStack_14;
  undefined4 local_10;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  
  uVar5 = uStack_1e;
  uVar8 = uStack_1f;
  uVar6 = local_20;
  puVar26 = *(ushort **)(param_1 + 6);
  uVar20 = *puVar26;
  local_20 = SUB81(param_1,0);
  uVar7 = local_20;
  uStack_1f = (undefined1)((ulong)param_1 >> 8);
  uVar9 = uStack_1f;
  uStack_1e = (undefined2)((ulong)param_1 >> 0x10);
  uVar10 = uStack_1e;
  iStack_1c = (int)((ulong)param_1 >> 0x20);
  iVar1 = iStack_1c;
  if (uVar20 != 0x873c) {
    if (0x873c < uVar20) {
      if (uVar20 == 0x8743) {
        local_20 = 0;
        uStack_1f = 0;
        uStack_1e = 1;
        iStack_1c = *param_1;
        lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindBtConnGattId,&local_20);
        if (lVar14 == 0) {
          return;
        }
        local_18 = puVar26[1];
        uVar17 = 0xd;
        if (local_18 != 0) {
          uVar17 = 0x11;
        }
        uStack_16 = puVar26[2];
        local_20 = uVar7;
        uStack_1f = uVar9;
        uStack_1e = uVar10;
        iStack_1c = iVar1;
        cVar11 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar14 + 0x10,uVar17,&local_20,lVar14,1);
        if (cVar11 != '\0') {
          return;
        }
        uVar5 = *(undefined2 *)(lVar14 + 0x10);
        uVar23 = 0x3f6;
LAB_0057dc58:
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,uVar17,uVar5,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                   ,uVar23);
        return;
      }
      if (uVar20 < 0x8744) {
        if (uVar20 < 0x8741) {
          if (0x873e < uVar20) {
            return;
          }
          if (uVar20 == 0x873d) {
            bVar4 = (byte)puVar26[0xe];
            lVar14 = *(long *)(param_1 + 2);
            if (2 < bVar4) {
              uVar19 = 0;
              do {
                uVar13 = uVar19;
                if (*(char *)((long)puVar26 + (long)(int)uVar19 + 0x1d) == '\0') {
                  do {
                    if ((uint)bVar4 <= (uVar13 + 1 & 0xffff)) {
                      *(char *)(puVar26 + 0xe) = (char)uVar19;
                      uVar20 = *(ushort *)(lVar14 + 0x90);
                      goto joined_r0x0057d964;
                    }
                    uVar13 = uVar13 + 1 & 0xffff;
                  } while (*(char *)((long)puVar26 + (long)(int)uVar13 + 0x1d) == '\0');
                }
                uVar19 = (uint)*(byte *)((long)puVar26 + (long)(int)uVar13 + 0x1d) +
                         (uVar13 + 1 & 0xffff) & 0xffff;
              } while (uVar19 + 2 < (uint)bVar4);
            }
            uVar20 = *(ushort *)(lVar14 + 0x90);
joined_r0x0057d964:
            local_18 = 2;
            if ((uVar20 & 0x2001) == 1) {
              local_18 = 0;
            }
            CsrCmnListIterate(param_1 + 0x12,csrBtGattLeReportHandle,&local_20);
            if (local_18 == 1) {
              iVar1 = *param_1;
              *(ushort *)(lVar14 + 0x90) = *(ushort *)(lVar14 + 0x90) | 0x2000;
              uVar23 = CsrBtGattDisconnectReq_struct(iVar1,0x10000);
              CsrBtGattNewReqHandler(param_1,uVar23,0x10000,*param_1,FUN_0057ca74,0,0);
              return;
            }
            return;
          }
          if (uVar20 == 0x873e) {
            FUN_0057d1a0(param_1 + 4,puVar26);
            return;
          }
        }
        else if (uVar20 == 0x8741) {
          uVar23 = *(undefined8 *)(puVar26 + 2);
          local_18 = (ushort)uVar23;
          uStack_16 = (ushort)((ulong)uVar23 >> 0x10);
          uStack_14 = (undefined4)((ulong)uVar23 >> 0x20);
          local_10 = *(undefined4 *)(puVar26 + 6);
          local_c = puVar26[9];
          local_a = puVar26[10];
          local_8 = puVar26[0xb];
          CsrCmnListIterate(param_1 + 0x1c,CsrBtGattConnInstUpdateParamChanged);
          return;
        }
      }
      else {
        if (uVar20 == 0x874b) {
          lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattFindConnectedConnInstFromAddress,
                                    puVar26 + 2);
          if (lVar14 == 0) {
            uVar20 = puVar26[9];
            bVar25 = false;
            uVar21 = puVar26[10];
            uVar22 = puVar26[0xb];
            uVar24 = puVar26[0xc];
          }
          else {
            uVar20 = puVar26[9];
            uVar21 = puVar26[10];
            if (((((*(ushort *)(lVar14 + 0x20) & 0x18) == 0) || (uVar20 < 6)) || (uVar21 < uVar20))
               || (0xc80 < uVar21)) {
              uVar22 = puVar26[0xb];
              bVar25 = false;
              uVar24 = puVar26[0xc];
            }
            else {
              uVar24 = puVar26[0xc];
              bVar25 = false;
              uVar22 = puVar26[0xb];
              if (((ushort)(uVar24 - 10) < 0xc77) && (uVar22 < 500)) {
                uVar19 = 0;
                if (uVar21 != 0) {
                  uVar19 = ((uint)uVar24 << 3) / ((uint)uVar21 << 1);
                }
                bVar25 = uVar22 + 1 < uVar19;
              }
            }
          }
          CsrBtCmLeAcceptConnparamUpdateRes_struct
                    (*(undefined8 *)(puVar26 + 2),*(undefined4 *)(puVar26 + 6),(char)puVar26[8],
                     uVar20,uVar21,uVar22,uVar24,bVar25);
          CsrBtCmPutMessageDownstream();
          return;
        }
        if (uVar20 < 0x874c) {
          if (uVar20 == 0x8744) {
            local_20 = 0;
            uStack_1f = 0;
            uStack_1e = 1;
            iStack_1c = *param_1;
            lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindBtConnGattId,&local_20);
            if (lVar14 == 0) {
              CsrStateEventExceptionWithInfo
                        ("CSR_BT_CM_LE_CONNPARAM_CFM no conn",0x104,*puVar26,0,
                         "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                         ,0x411);
              return;
            }
            local_18 = puVar26[1];
            uVar17 = 0xe;
            if (local_18 != 0) {
              uVar17 = 9;
            }
            uStack_16 = puVar26[2];
            local_20 = uVar7;
            uStack_1f = uVar9;
            uStack_1e = uVar10;
            iStack_1c = iVar1;
            cVar11 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar14 + 0x10,uVar17,&local_20,lVar14,1);
            if (cVar11 != '\0') {
              return;
            }
            uVar5 = *(undefined2 *)(lVar14 + 0x10);
            uVar23 = 0x40c;
            goto LAB_0057dc58;
          }
          if (uVar20 == 0x8745) {
            local_20 = uVar6;
            uStack_1f = uVar8;
            uStack_1e = uVar5;
            lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattFindConnInstFromAddress,puVar26 + 2);
            if (lVar14 == 0) {
              return;
            }
            lVar14 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindCid,lVar14 + 0x50);
            if (lVar14 == 0) {
              return;
            }
            psVar15 = *(short **)(lVar14 + 0x18);
            if (psVar15 == (short *)0x0) {
              return;
            }
            if (*psVar15 != 0x1f) {
              return;
            }
            if (*(int *)(puVar26 + 8) == 0xc0000) {
              CsrBtGattStdBtConnIdCfmSend
                        (0xffff802e,*(undefined4 *)(psVar15 + 2),0,0x2e,*(undefined4 *)(psVar15 + 4)
                        );
            }
            else {
              CsrBtGattStdBtConnIdCfmSend
                        (0xffff802e,*(undefined4 *)(psVar15 + 2),puVar26[8],puVar26[9],
                         *(undefined4 *)(psVar15 + 4));
            }
            goto LAB_0057d590;
          }
        }
        else {
          if (uVar20 == 0x874d) {
            local_24._0_1_ = 0x11;
            lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindFromState,&local_24);
            if (lVar14 == 0) {
              local_24._0_1_ = 0x13;
              lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindFromState,&local_24);
              if (lVar14 == 0) {
                CsrBtCmLeUnlockSmQueueReq_struct
                          (*(undefined8 *)(puVar26 + 2),*(undefined4 *)(puVar26 + 6));
                CsrBtCmPutMessageDownstream();
                CsrStateEventExceptionWithInfo
                          ("CSR_BT_CM_LE_LOCK_SM_QUEUE_IND received with no owner",0x104,0xffff874d,
                           0,
                           "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                           ,0x4b1);
                return;
              }
            }
            local_18 = 0;
            uStack_16 = 0x2e;
            cVar11 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar14 + 0x10,0x1b,&local_20,lVar14,1);
            if (cVar11 == '\0') {
              CsrStateEventExceptionWithInfo
                        ("GATT FSM invalid state",0,0x1b,*(undefined2 *)(lVar14 + 0x10),
                         "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                         ,0x4ab);
              return;
            }
            return;
          }
          if (uVar20 == 0x874e) {
            local_20 = 0;
            uStack_1f = 0;
            uStack_1e = 1;
            lVar14 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindBtConnId);
            if (lVar14 == 0) {
              CsrStateEventExceptionWithInfo
                        ("No qElem",0x104,*puVar26,0,
                         "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                         ,0x474);
              return;
            }
            lVar16 = CsrCmnListElementAddLast(param_1 + 0x26,0x30);
            *(undefined2 *)(lVar16 + 0x12) = 0xb;
            *(undefined2 *)(lVar16 + 0x10) = 8;
            *(undefined1 *)(lVar16 + 0x19) = 2;
            *(undefined1 *)(lVar16 + 0x1b) = 1;
            *(undefined1 *)(lVar16 + 0x18) = 1;
            *(undefined1 *)(lVar16 + 0x1a) = 0x18;
            CsrBtGattSdsRequestHandler(param_1,0x12);
            *(ushort *)(param_1 + 0x49) = (ushort)(byte)puVar26[1];
LAB_0057d590:
            CsrBtGattQueueRestoreHandler(param_1,lVar14);
            return;
          }
        }
      }
LAB_0057d978:
      CsrStateEventExceptionWithInfo
                ("GATT handler - unknown CM primitive",0x104,uVar20,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,0x52f);
      return;
    }
    if (uVar20 == 0x871d) {
      return;
    }
    if (uVar20 < 0x871e) {
      if (uVar20 == 0x8108) {
        FUN_0057c828(param_1,puVar26[4],puVar26[5],*(undefined4 *)(puVar26 + 2),0xffff8108);
        return;
      }
      if (uVar20 < 0x8109) {
        if (uVar20 == 0x8107) {
          FUN_0057c828(param_1,puVar26[4],puVar26[5],*(undefined4 *)(puVar26 + 2),0xffff8107);
          return;
        }
      }
      else {
        if (uVar20 == 0x8202) {
          if ((puVar26[0xc] == 0) || (puVar26[0xd] == 0xc)) {
            CsrStateEventExceptionWithInfo
                      ("successful CSR_BT_CM_L2CA_CONNECT_ACCEPT_CFM",0x104,0,0,
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                       ,0x105);
            return;
          }
          local_24 = CONCAT31(local_24._1_3_,0x14);
          lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindFromState);
          if (lVar14 == 0) {
            return;
          }
          local_18 = puVar26[0xc];
          uStack_16 = puVar26[0xd];
          cVar11 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar14 + 0x10,10,&local_20,lVar14,1);
          if (cVar11 == '\0') {
            CsrStateEventExceptionWithInfo
                      ("GATT FSM invalid state",0,10,*(undefined2 *)(lVar14 + 0x10),
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                       ,0xfe);
            return;
          }
          return;
        }
        if (uVar20 == 0x8203) {
          return;
        }
      }
      goto LAB_0057d978;
    }
    if (uVar20 == 0x8727) {
      uVar23 = FUN_0057cfe4();
      attlib_add_req(CSR_BT_GATT_IFACEQUEUE,uVar23,0);
      local_20 = 0;
      uStack_1f = 0;
      local_24 = (uint)local_24._2_2_ << 0x10;
      CsrBtScMapSecInLevel(0x60,&local_20);
      CsrBtScMapSecOutLevel(0x60,&local_24);
      dm_sm_register_req(CSR_BT_GATT_IFACEQUEUE,0,2,0x1f,1,
                         (ushort)local_24 | CONCAT11(uStack_1f,local_20),0,0);
      return;
    }
    if (uVar20 < 0x8728) {
      if (uVar20 == 0x8721) {
        return;
      }
      if (uVar20 == 0x8722) {
        CsrBtGattSdsRequestHandler(param_1,0x104);
        return;
      }
      goto LAB_0057d978;
    }
    if (uVar20 == 0x8737) {
      if (*(int *)(puVar26 + 8) == 1) {
        uStack_14 = CONCAT31(uStack_14._1_3_,puVar26[10] != 0);
        uVar23 = *(undefined8 *)(puVar26 + 2);
        iStack_1c = (int)uVar23;
        local_18 = (ushort)((ulong)uVar23 >> 0x20);
        uStack_16 = (ushort)((ulong)uVar23 >> 0x30);
        local_20 = (undefined1)puVar26[6];
        CsrCmnListIterate(param_1 + 0x1c,FUN_0057ccd0);
        return;
      }
      return;
    }
    if (uVar20 != 0x873b) goto LAB_0057d978;
    uVar21 = 0x2e;
    local_24 = 0x10000;
    local_20 = uVar6;
    lVar14 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindBtConnId);
    uVar20 = puVar26[3];
    lVar16 = *(long *)(param_1 + 2);
    if (uVar20 != 0) {
      uVar21 = puVar26[4];
    }
    if ((lVar14 == 0) || (*(long *)(lVar14 + 0x18) == 0)) {
      uVar20 = *puVar26;
      uVar23 = 0x245;
      goto LAB_0057dce8;
    }
    uVar24 = *(ushort *)(lVar16 + 0x90) & 0xddfd;
    *(ushort *)(lVar16 + 0x90) = uVar24;
    if ((char)puVar26[2] == '\x01') {
      if (*(char *)((long)puVar26 + 5) == '\0') {
        *(ushort *)(lVar16 + 0x90) = uVar24 | 2;
      }
      else {
        *(ushort *)(lVar16 + 0x90) = uVar24 | 0x202;
      }
    }
    else {
      CsrBtGattResetPrivateCentralTimer(param_1);
      if (uVar20 == 0) {
LAB_0057ddc8:
        uVar24 = puVar26[1];
      }
      else {
        plVar27 = *(long **)(param_1 + 0x12);
        iVar2 = *(int *)(lVar14 + 0x14);
        uVar24 = puVar26[1];
        if (plVar27 != (long *)0x0) {
          do {
            iVar3 = (int)plVar27[2];
            if (((iVar3 != *param_1) &&
                (*(ushort *)(plVar27 + 0x12) = *(ushort *)(plVar27 + 0x12) & 0xfdfd,
                (*(uint *)(plVar27 + 0xe) >> 3 & 1) != 0)) && ((iVar2 != iVar3 || (uVar24 == 2)))) {
              CsrBtGattStdCfmSend(0xffff8038,iVar3,uVar20,uVar21);
            }
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
          goto LAB_0057ddc8;
        }
      }
      if (uVar24 == 4) {
switchD_0057e06c_caseD_4:
        if (**(short **)(lVar14 + 0x18) == 0xb) {
          CsrBtGattStdCfmSend(0xffff800d,*(undefined4 *)(lVar14 + 0x14),uVar20,uVar21);
        }
        else if (**(short **)(lVar14 + 0x18) == 0x19) {
          CsrStateEventExceptionWithInfo
                    ("Unexpected owner in scan cfm handler",0x104,*puVar26,0,
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                     ,0x2b3);
        }
        local_20 = 0;
        uStack_1f = 0;
        uStack_1e = 1;
        iStack_1c = *param_1;
        lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindBtConnGattId,&local_20);
        if (lVar14 == 0) {
          uVar20 = *puVar26;
          uVar23 = 0x2cb;
LAB_0057e278:
          CsrStateEventExceptionWithInfo
                    ("No conn",0x104,uVar20,0,
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                     ,uVar23);
          return;
        }
        uVar17 = 0x16;
        if ((char)puVar26[2] != '\x01') {
          uVar17 = 0x17;
        }
        local_20 = uVar7;
        uStack_1f = uVar9;
        uStack_1e = uVar10;
        iStack_1c = iVar1;
        local_18 = uVar20;
        uStack_16 = uVar21;
        cVar11 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar14 + 0x10,uVar17,&local_20,lVar14,1);
        if (cVar11 != '\0') {
          return;
        }
        uVar5 = *(undefined2 *)(lVar14 + 0x10);
        uVar23 = 0x2c7;
LAB_0057de98:
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,uVar17,uVar5,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                   ,uVar23);
        return;
      }
      local_20 = 9;
      lVar16 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindFromState);
      if (lVar16 != 0) {
        uVar23 = CsrBtGattDisconnectReq_struct(*param_1,0x10000);
        CsrBtGattNewReqHandler(param_1,uVar23,0x10000,*param_1,FUN_0057c9a4,0,0);
      }
    }
    switch(puVar26[1]) {
    case 1:
      CsrBtGattStdCfmSend(0xffff800d,*(undefined4 *)(lVar14 + 0x14),uVar20,uVar21);
      CsrBtGattQueueRestoreHandler(param_1,lVar14);
      return;
    case 2:
      CsrBtGattStdCfmSend(0xffff8028,*(undefined4 *)(lVar14 + 0x14),uVar20,uVar21);
      CsrBtGattQueueRestoreHandler(param_1,lVar14);
      return;
    case 3:
      CsrBtGattUnregisterCfmHandler(param_1,lVar14,1);
      return;
    case 4:
      goto switchD_0057e06c_caseD_4;
    case 5:
      CsrBtGattModifyAdvertiseProcedure(param_1,0,0,1,0);
      return;
    case 6:
      CsrBtGattQueueRestoreHandler(param_1,lVar14);
      return;
    default:
      uVar20 = *puVar26;
      uVar23 = 0x2e4;
LAB_0057d4d4:
      CsrStateEventExceptionWithInfo
                ("Invalid caller",0x104,uVar20,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,uVar23);
      return;
    }
  }
  uVar21 = 0x2e;
  local_24 = 0x10000;
  local_20 = uVar6;
  lVar14 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindBtConnId);
  uVar20 = puVar26[4];
  lVar16 = *(long *)(param_1 + 2);
  if (uVar20 != 0) {
    uVar21 = puVar26[5];
  }
  if ((lVar14 == 0) || (*(long *)(lVar14 + 0x18) == 0)) {
    uVar20 = *puVar26;
    uVar23 = 0x163;
LAB_0057dce8:
    CsrStateEventExceptionWithInfo
              ("No qelm",0x104,uVar20,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
               ,uVar23);
    return;
  }
  uVar24 = *(ushort *)(lVar16 + 0x90) & 0xfbfb;
  *(ushort *)(lVar16 + 0x90) = uVar24;
  if ((char)puVar26[2] == '\x01') {
    if ((byte)(*(char *)((long)puVar26 + 5) - 2U) < 2) {
      if ((char)puVar26[3] == '\0') {
        *(ushort *)(lVar16 + 0x90) = uVar24 | 4;
      }
      else {
        *(ushort *)(lVar16 + 0x90) = uVar24 | 0x404;
      }
    }
  }
  else {
    if (uVar20 != 0) {
      plVar27 = *(long **)(param_1 + 0x12);
      iVar2 = *(int *)(lVar14 + 0x14);
      if (plVar27 != (long *)0x0) {
        do {
          iVar3 = (int)plVar27[2];
          if (((iVar3 != *param_1) &&
              (*(ushort *)(plVar27 + 0x12) = *(ushort *)(plVar27 + 0x12) & 0xfbfb,
              (*(uint *)(plVar27 + 0xe) >> 3 & 1) != 0)) && (iVar2 != iVar3)) {
            CsrBtGattStdCfmSend(0xffff8039,iVar3,uVar20,uVar21);
          }
          plVar27 = (long *)*plVar27;
        } while (plVar27 != (long *)0x0);
        uVar24 = *(ushort *)(lVar16 + 0x90);
      }
    }
    if (((uVar24 & 0xc) == 0) && (*(long *)(lVar16 + 0x88) != 0)) {
      CsrPmemFree(*(undefined8 *)(*(long *)(lVar16 + 0x88) + 0x20));
      lVar18 = *(long *)(lVar16 + 0x88);
      *(undefined8 *)(lVar18 + 0x20) = 0;
      CsrPmemFree(*(undefined8 *)(lVar18 + 0x10));
      lVar18 = *(long *)(lVar16 + 0x88);
      *(undefined8 *)(lVar18 + 0x10) = 0;
      CsrPmemFree(lVar18);
      *(undefined8 *)(lVar16 + 0x88) = 0;
    }
  }
  switch(puVar26[1]) {
  case 1:
    if (uVar21 == 0x2e) {
      CsrBtGattAppScanRspWhitelistStatusHandler(param_1,*(undefined4 *)(lVar14 + 0x14));
    }
    uVar17 = *(undefined4 *)(lVar14 + 0x14);
    uVar23 = 0xffff800f;
    break;
  case 2:
  case 3:
    local_20 = 0;
    uStack_1f = 0;
    uStack_1e = 1;
    iStack_1c = *param_1;
    lVar14 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindBtConnGattId,&local_20);
    if (lVar14 == 0) {
      uVar20 = *puVar26;
      uVar23 = 0x1b3;
      goto LAB_0057e278;
    }
    uVar17 = 0xf;
    if (uVar20 != 0) {
      uVar17 = 0x10;
    }
    local_20 = uVar7;
    uStack_1f = uVar9;
    uStack_1e = uVar10;
    iStack_1c = iVar1;
    local_18 = uVar20;
    uStack_16 = uVar21;
    cVar11 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar14 + 0x10,uVar17,&local_20,lVar14,1);
    if (cVar11 != '\0') {
      return;
    }
    uVar5 = *(undefined2 *)(lVar14 + 0x10);
    uVar23 = 0x1af;
    goto LAB_0057de98;
  case 4:
    lVar16 = CsrCmnListSearch(param_1 + 0x12,CsrBtGattAppInstFindGattId,lVar14 + 0x14);
    if (lVar16 == 0) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_PARAM_ADVERTISE_CFM no app",0x104,*puVar26,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,0x1e3);
      return;
    }
    cVar11 = CsrBtGattStopScanProcedure(param_1,lVar16,3);
    if (cVar11 != '\0') {
      return;
    }
    sVar12 = FUN_0057cb38(param_1,3);
    if (sVar12 == 0) {
      CsrBtGattUnregisterCfmHandler(param_1,lVar14,1);
      return;
    }
    if (sVar12 == 3) {
      return;
    }
    CsrBtGattUnregisterCfmHandler(param_1,lVar14,0);
    return;
  default:
    uVar20 = *puVar26;
    uVar23 = 0x201;
    goto LAB_0057d4d4;
  case 6:
    goto switchD_0057df18_caseD_6;
  case 7:
    uVar17 = *(undefined4 *)(lVar14 + 0x14);
    uVar23 = 0xffff8029;
  }
  CsrBtGattStdCfmSend(uVar23,uVar17,uVar20,uVar21);
  sVar12 = FUN_0057cb38(param_1,6);
  if (sVar12 == 0) {
switchD_0057df18_caseD_6:
    CsrBtGattQueueRestoreHandler(param_1,lVar14);
  }
  return;
}

