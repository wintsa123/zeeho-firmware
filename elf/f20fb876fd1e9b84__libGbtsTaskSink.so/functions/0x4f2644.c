// 功能：功能未能确认；可见对 CsrMblkReadTail、CsrMblkReadHead 的调用。
// rea decompile_all
// name: rfc_parse_frame
// address: 0x4f2644
// body: available
// range: 0x4f2644-0x4f332b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_parse_frame(long param_1,ushort param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  byte local_f;
  undefined1 local_e;
  byte local_d;
  byte local_c;
  undefined1 local_b;
  undefined2 local_a;
  byte local_8;
  byte local_7;
  byte local_6;
  
  lVar11 = param_1 + 0x18;
  CsrMblkReadTail(lVar11,&local_f,1);
  CsrMblkReadHead(lVar11,&local_8,3);
  if ((local_6 & 1) == 0) {
    CsrBtMblkReadHead8(lVar11,&local_e);
    iVar13 = 5;
    uVar15 = (ulong)CONCAT11(local_e,local_6);
  }
  else {
    uVar15 = (ulong)local_6;
    iVar13 = 4;
  }
  if ((local_8 & 1) == 0) goto LAB_004f2950;
  uVar15 = uVar15 >> 1;
  uVar9 = (uint)uVar15;
  uVar14 = uVar9 + iVar13;
  bVar2 = local_8 >> 1 & 1;
  bVar5 = local_8 >> 2;
  uVar7 = *(ushort *)(*(long *)(param_1 + 8) + 0x60) >> 7 & 1;
  uVar16 = (uint)param_2;
  if (local_7 == 0x53) {
    bVar3 = rfc_calc_crbit(uVar7,0,0);
    bVar4 = rfc_frame_crc(&local_8,3);
    if ((((bVar2 != bVar3) || (uVar14 != uVar16)) || (uVar14 != 4)) || (local_f != bVar4))
    goto LAB_004f2950;
    rfc_find_chan_by_dlci(param_1,bVar5);
    if (*(long *)(param_1 + 0x10) != 0) {
      crank_channel_fsm(param_1,0,8);
      goto LAB_004f2950;
    }
LAB_004f2c88:
    rfc_send_dm_frame(*(undefined2 *)(*(long *)(param_1 + 8) + 0x60),bVar5,
                      *(undefined2 *)(*(long *)(param_1 + 8) + 0x70));
    goto LAB_004f2950;
  }
  if (local_7 < 0x54) {
    if (local_7 != 0x1f) {
      if (local_7 == 0x3f) {
        bVar3 = rfc_calc_crbit(uVar7,0,0);
        bVar4 = rfc_frame_crc(&local_8,3);
        if (((bVar2 == bVar3) && (uVar14 == uVar16)) && ((uVar14 == 4 && (local_f == bVar4)))) {
          if (bVar5 == 0) {
            *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
            _local_b = CONCAT11(1,local_b);
            crank_channel_fsm(param_1,&local_a,1);
          }
          else {
            rfc_find_chan_by_dlci(param_1,bVar5);
            if (*(long *)(param_1 + 0x10) == 0) {
              cVar6 = rfc_validate_server_connect_req(param_1,bVar5);
              if (cVar6 == '\0') {
                rfc_send_dm_frame(*(undefined2 *)(*(long *)(param_1 + 8) + 0x60),bVar5,
                                  *(undefined2 *)(*(long *)(param_1 + 8) + 0x70));
                return;
              }
              rfc_timer_cancel(*(long *)(param_1 + 8) + 0x18);
              *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x88) = 0;
              crank_channel_fsm(param_1,0,3);
            }
            else {
              crank_channel_fsm(param_1,0,0xb);
            }
          }
        }
        goto LAB_004f2950;
      }
      if (local_7 != 0xf) goto LAB_004f2950;
    }
    bVar3 = rfc_calc_crbit(uVar7,1,0);
    bVar4 = rfc_frame_crc(&local_8,3);
    if (((bVar2 == bVar3) && (uVar14 == uVar16)) &&
       ((uVar14 == 4 &&
        ((local_f == bVar4 && (rfc_find_chan_by_dlci(param_1,bVar5), *(long *)(param_1 + 0x10) != 0)
         ))))) {
      crank_channel_fsm(param_1,0,7);
    }
    goto LAB_004f2950;
  }
  if (local_7 == 0xef) {
    if (bVar5 == 0) {
      bVar5 = rfc_calc_crbit(uVar7,2,0);
      if ((uVar14 != param_2) ||
         ((((bVar2 != bVar5 ||
            ((ushort)local_f != (*(ushort *)(*(long *)(param_1 + 8) + 100) & 0xff))) &&
           (uVar7 = rfc_frame_crc(&local_8,2), (ushort)local_f != (uVar7 & 0xff))) ||
          ((cVar6 = CsrBtMblkReadHead8(lVar11,&local_d), cVar6 == '\0' || ((local_d & 1) == 0))))))
      goto LAB_004f2950;
      cVar6 = CsrBtMblkReadHead8(lVar11,&local_a);
      if (cVar6 == '\0') goto LAB_004f2950;
      bVar5 = (byte)local_a;
      if ((_local_b & 0x100) == 0) {
        cVar6 = CsrBtMblkReadHead8(lVar11,&local_a);
        if (cVar6 == '\0') goto LAB_004f2950;
        uVar14 = (uint)CONCAT11((byte)local_a,bVar5);
      }
      else {
        uVar14 = (uint)(byte)local_a;
      }
      uVar9 = CsrMblkGetLength(*(undefined8 *)(param_1 + 0x18));
      if ((uVar9 & 0xffff) != uVar14 >> 1) goto LAB_004f2950;
      bVar5 = local_d & 0xfd;
      if (bVar5 == 0x61) {
        if ((uVar9 & 0xffff) == 0) {
          lVar11 = *(long *)(param_1 + 8);
          uVar7 = *(ushort *)(lVar11 + 0x60);
          if ((uVar7 >> 0xb & 1) != 0) {
            if ((local_d >> 1 & 1) == 0) {
              rfc_timer_cancel(lVar11 + 0x58);
            }
            else {
              if ((short)uVar7 < 0) {
                *(ushort *)(lVar11 + 0x60) = uVar7 ^ 0x8000;
                rfc_send_fc_ind(param_1);
              }
              rfc_send_fc_cmdrsp(param_1,1,0x61);
            }
            goto LAB_004f2950;
          }
        }
        rfc_send_nsc_rsp(param_1,0x61,local_d >> 1 & 1);
        goto LAB_004f2950;
      }
      uVar14 = uVar9 & 0xffff;
      if (bVar5 < 0x62) {
        if (bVar5 == 0x21) {
          if ((local_d >> 1 & 1) == 0) {
            rfc_send_test_cfm(*(undefined2 *)(*(long *)(param_1 + 8) + 8),
                              *(long *)(param_1 + 8) + 0x68,*(undefined8 *)(param_1 + 0x18),0);
            *(undefined8 *)(param_1 + 0x18) = 0;
            rfc_timer_cancel(*(long *)(param_1 + 8) + 0x20);
          }
          else {
            lVar11 = rfc_create_test_cmdrsp(param_1,1,*(undefined8 *)(param_1 + 0x18));
            if (lVar11 != 0) {
              *(undefined8 *)(param_1 + 0x18) = 0;
              L2CA_DataWriteReqEx(*(undefined2 *)(*(long *)(param_1 + 8) + 0x70),0,lVar11,0);
            }
          }
          goto LAB_004f2950;
        }
        if (bVar5 == 0x51) {
          if (uVar14 != 2) goto LAB_004f2950;
          CsrBtMblkReadHead8(lVar11,&local_a);
          bVar5 = (byte)local_a >> 2;
          if ((local_d >> 1 & 1) == 0) {
            rfc_find_chan_by_dlci(param_1,bVar5);
            if (*(long *)(param_1 + 0x10) != 0) {
              rfc_timer_cancel(*(long *)(param_1 + 0x10) + 0x40);
              goto LAB_004f2950;
            }
          }
          else {
            rfc_find_chan_by_dlci(param_1,bVar5);
            if (*(long *)(param_1 + 0x10) != 0) {
              CsrBtMblkReadHead8(lVar11,&local_b);
              bVar5 = local_b & 1;
              bVar2 = local_b >> 1;
              cVar6 = rfc_validate_line_status(bVar5,bVar2);
              if (cVar6 != '\0') {
                rfc_send_line_status_ind(param_1,bVar5,bVar2);
                uVar10 = rfc_create_linestatus_cmdrsp(param_1,1,local_b,(byte)local_a);
                L2CA_DataWriteReqEx(*(undefined2 *)(*(long *)(param_1 + 8) + 0x70),0,uVar10,0);
              }
              goto LAB_004f2950;
            }
          }
LAB_004f3264:
          rfc_send_dm_frame(*(undefined2 *)(*(long *)(param_1 + 8) + 0x60),bVar5,
                            *(undefined2 *)(*(long *)(param_1 + 8) + 0x70));
          goto LAB_004f2950;
        }
        if (bVar5 == 0x11) {
          if (uVar14 == 1) {
            CsrBtMblkReadHead8(lVar11,&local_a);
            bVar5 = (byte)local_a >> 1;
            bVar2 = (byte)local_a >> 2;
            _local_b = CONCAT11(bVar2,local_b);
            rfc_send_nsc_ind(*(undefined2 *)(*(long *)(param_1 + 8) + 8),
                             *(long *)(param_1 + 8) + 0x68,bVar2,bVar5 & 1);
          }
          goto LAB_004f2950;
        }
      }
      else {
        if (bVar5 == 0x91) {
          if ((uVar14 != 1) && (uVar14 != 8)) goto LAB_004f2950;
          pbVar12 = (byte *)CsrPmemAlloc(0xc);
          CsrBtMblkReadHead8(lVar11,pbVar12);
          *pbVar12 = *pbVar12 >> 2;
          if (uVar14 != 1) {
            CsrBtMblkReadHead8s(lVar11,7,pbVar12 + 2,&local_c,pbVar12 + 7,pbVar12 + 8,pbVar12 + 9,
                                &local_b,&local_a);
            pbVar12[3] = local_c & 3;
            bVar5 = local_c >> 3;
            pbVar12[4] = local_c >> 2 & 1;
            local_c = local_c >> 4;
            pbVar12[5] = bVar5 & 1;
            pbVar12[6] = local_c & 3;
            pbVar12[7] = pbVar12[7] & 0x3f;
            uVar10 = *(undefined8 *)(param_1 + 0x18);
            *(ushort *)(pbVar12 + 10) = _local_b;
            CsrMblkDestroy(uVar10);
            pbVar12[1] = 0;
          }
          else {
            pbVar12[1] = 1;
          }
          rfc_find_chan_by_dlci(param_1,*pbVar12);
          if ((local_d >> 1 & 1) == 0) {
            if (*(long *)(param_1 + 0x10) != 0) {
              rfc_timer_cancel(*(long *)(param_1 + 0x10) + 0x30);
              rfc_send_portneg_cfm
                        (*(undefined2 *)(*(long *)(param_1 + 0x10) + 8),
                         *(undefined2 *)(*(long *)(param_1 + 0x10) + 0x68),pbVar12,0);
              goto LAB_004f2f04;
            }
          }
          else {
            if (*(long *)(param_1 + 0x10) != 0) {
              *(byte **)(*(long *)(param_1 + 0x10) + 0x98) = pbVar12;
              lVar11 = *(long *)(param_1 + 0x10);
              if (*(int *)(lVar11 + 0x88) == 3) {
                rfc_send_portneg_ind
                          (*(undefined2 *)(lVar11 + 8),*(undefined2 *)(lVar11 + 0x68),
                           *(undefined8 *)(lVar11 + 0x98));
                CsrPmemFree(pbVar12);
                *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98) = 0;
              }
              goto LAB_004f2950;
            }
            cVar6 = rfc_validate_server_connect_req(param_1,*pbVar12);
            if (cVar6 != '\0') {
              rfc_timer_cancel(*(long *)(param_1 + 8) + 0x18);
              *(byte **)(*(long *)(param_1 + 0x10) + 0x98) = pbVar12;
              *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x88) = 2;
              crank_channel_fsm(param_1,0,3);
              goto LAB_004f2950;
            }
          }
          rfc_send_dm_frame(*(undefined2 *)(*(long *)(param_1 + 8) + 0x60),*pbVar12,
                            *(undefined2 *)(*(long *)(param_1 + 8) + 0x70));
LAB_004f2f04:
          CsrPmemFree(pbVar12);
          goto LAB_004f2950;
        }
        if (bVar5 < 0x92) {
          if (bVar5 == 0x81) {
            if (uVar14 != 8) goto LAB_004f2950;
            pbVar12 = (byte *)CsrPmemAlloc(8);
            CsrBtMblkReadHead8s(lVar11,(short)uVar9,pbVar12,pbVar12 + 1,pbVar12 + 2,pbVar12 + 3,
                                &local_b,&local_a,pbVar12 + 6,pbVar12 + 7);
            uVar10 = *(undefined8 *)(param_1 + 0x18);
            *(ushort *)(pbVar12 + 4) = _local_b;
            CsrMblkDestroy(uVar10);
            rfc_find_chan_by_dlci(param_1,*pbVar12);
            if ((local_d >> 1 & 1) != 0) {
              if (*(long *)(param_1 + 0x10) != 0) {
                *(byte **)(*(long *)(param_1 + 0x10) + 0x90) = pbVar12;
                lVar11 = *(long *)(param_1 + 0x10);
                if (*(int *)(lVar11 + 0x88) != 3) goto LAB_004f2950;
                if ((pbVar12[7] == 0) || (*(long *)(lVar11 + 0x80) != 0)) {
                  crank_channel_fsm(param_1,0,10);
                  goto LAB_004f2950;
                }
                _local_b = CONCAT21(0x1005,local_b);
                *(undefined8 *)(lVar11 + 0x90) = 0;
                crank_channel_fsm(param_1,&local_a,5);
                *(undefined8 *)(param_1 + 0x10) = 0;
              }
              FUN_0024724c(param_1,pbVar12);
              goto LAB_004f2950;
            }
            if (*(long *)(param_1 + 0x10) != 0) {
              rfc_timer_cancel(*(long *)(param_1 + 0x10) + 0x10);
              if ((*(ushort *)(*(long *)(param_1 + 0x10) + 0x60) >> 6 & 1) == 0) {
                *(byte **)(*(long *)(param_1 + 0x10) + 0x90) = pbVar12;
                crank_channel_fsm(param_1,0,6);
                goto LAB_004f2950;
              }
            }
            goto LAB_004f2f04;
          }
        }
        else {
          if (bVar5 == 0xa1) {
            if ((uVar9 & 0xffff) == 0) {
              lVar11 = *(long *)(param_1 + 8);
              uVar7 = *(ushort *)(lVar11 + 0x60);
              if ((uVar7 >> 0xb & 1) != 0) {
                if ((local_d >> 1 & 1) == 0) {
                  rfc_timer_cancel(lVar11 + 0x50);
                }
                else {
                  if (-1 < (short)uVar7) {
                    *(ushort *)(lVar11 + 0x60) = uVar7 ^ 0x8000;
                    rfc_send_fc_ind(param_1,0xa1);
                    rfc_data_kick_all(param_1);
                  }
                  rfc_send_fc_cmdrsp(param_1,1,0xa1);
                }
                goto LAB_004f2950;
              }
            }
            rfc_send_nsc_rsp(param_1,0xffffffa1,local_d >> 1 & 1);
            goto LAB_004f2950;
          }
          if (bVar5 == 0xe1) {
            if (1 < ((uVar9 & 0xffff) - 2 & 0xffff)) goto LAB_004f2950;
            _local_b = (ushort)local_b;
            CsrBtMblkReadHead8s(lVar11,2,&local_c,&local_b);
            if (uVar14 == 3) {
              CsrBtMblkReadHead8(lVar11,&local_a);
            }
            bVar5 = local_c >> 2;
            rfc_find_chan_by_dlci(param_1,bVar5);
            if ((local_d >> 1 & 1) == 0) {
              if ((*(long *)(param_1 + 0x10) != 0) &&
                 (cVar6 = rfc_is_timer_running(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x38)),
                 cVar6 != '\0')) {
                rfc_timer_cancel(*(long *)(param_1 + 0x10) + 0x38);
                crank_channel_fsm(param_1,0,0x15);
              }
              goto LAB_004f2950;
            }
            if (*(long *)(param_1 + 0x10) != 0) {
              if (((local_b >> 1 & 1) == 0) ||
                 ((*(ushort *)(*(long *)(param_1 + 8) + 0x60) >> 0xb & 1) != 0)) {
                uVar10 = rfc_create_modem_status_cmdrsp(param_1,1,local_c,local_b,(byte)local_a);
                L2CA_DataWriteReqEx(*(undefined2 *)(*(long *)(param_1 + 8) + 0x70),0,uVar10,0);
                bVar2 = (byte)local_a;
                bVar5 = local_b & 0xfe;
                _local_b = _local_b & 0xfffffe;
                rfc_send_msc_ind(param_1,bVar5,bVar2 >> 1);
                crank_channel_fsm(param_1,0,0x16);
                rfc_update_msc_fc_status
                          (*(long *)(param_1 + 0x10) + 0x60,
                           *(undefined2 *)(*(long *)(param_1 + 8) + 0x60),0x2000,local_b);
                if ((*(char *)(*(long *)(param_1 + 0x10) + 10) == '\a') &&
                   ((*(ushort *)(*(long *)(param_1 + 0x10) + 0x60) >> 0xd & 1) != 0)) {
                  rfc_data_kick_all(param_1);
                }
              }
              else {
                rfc_send_nsc_rsp(param_1,0xffffffe1,1);
              }
              goto LAB_004f2950;
            }
            goto LAB_004f3264;
          }
        }
      }
      rfc_send_nsc_rsp(param_1,local_d,local_d >> 1 & 1);
      goto LAB_004f2950;
    }
    rfc_find_chan_by_dlci(param_1,bVar5);
    lVar11 = *(long *)(param_1 + 0x10);
    if (lVar11 == 0) goto LAB_004f2c88;
    if ((*(ushort *)(lVar11 + 0x60) & 0x600) != 0x600) {
      crank_channel_fsm(param_1,0,0x17);
      lVar11 = *(long *)(param_1 + 0x10);
    }
    uVar1 = *(ushort *)(lVar11 + 0x72);
    if (uVar1 == 0) {
      if (uVar9 <= *(ushort *)(*(long *)(param_1 + 8) + 0x78)) goto LAB_004f2c18;
    }
    else if (uVar9 < uVar1 || uVar9 == uVar1) {
LAB_004f2c18:
      if ((*(ushort *)(lVar11 + 0x60) >> 6 & 1) == 0) {
        bVar5 = rfc_calc_crbit(uVar7,2,0);
        if ((uVar14 == uVar16) &&
           (((bVar2 == bVar5 &&
             ((ushort)local_f == (*(ushort *)(*(long *)(param_1 + 0x10) + 100) & 0xff))) ||
            (uVar7 = rfc_frame_crc(&local_8,2), (ushort)local_f == (uVar7 & 0xff))))) {
          FUN_004f22b0(param_1,uVar15);
        }
      }
      goto LAB_004f2950;
    }
    goto LAB_004f2c74;
  }
  if (local_7 == 0xff) {
    CsrBtMblkReadHead8(lVar11,&local_a);
    rfc_find_chan_by_dlci(param_1,bVar5);
    lVar11 = *(long *)(param_1 + 0x10);
    if (lVar11 == 0) goto LAB_004f2c88;
    if ((*(ushort *)(lVar11 + 0x60) & 0x600) != 0x600) {
      crank_channel_fsm(param_1,0,0x17);
      lVar11 = *(long *)(param_1 + 0x10);
    }
    uVar1 = *(ushort *)(lVar11 + 0x72);
    if (uVar1 == 0) {
      if (*(ushort *)(*(long *)(param_1 + 8) + 0x78) < uVar9) goto LAB_004f2c74;
    }
    else if (uVar1 <= uVar9 && uVar9 != uVar1) {
LAB_004f2c74:
      uVar8 = 4;
      goto LAB_004f2c78;
    }
    if ((*(ushort *)(lVar11 + 0x60) >> 6 & 1) == 0) {
      bVar3 = rfc_calc_crbit(uVar7,2,0);
      if (((uint)param_2 == (uVar14 + 1 & 0xffff)) &&
         ((((bVar2 == bVar3 &&
            ((ushort)local_f == *(ushort *)(*(long *)(param_1 + 0x10) + 100) >> 8)) ||
           (uVar7 = rfc_frame_crc(&local_8,2), (ushort)local_f == (uVar7 & 0xff))) &&
          ((bVar5 != 0 && ((*(ushort *)(*(long *)(param_1 + 8) + 0x60) >> 0xb & 1) == 0)))))) {
        *(ushort *)(*(long *)(param_1 + 0x10) + 0x6e) =
             (ushort)(byte)local_a + *(short *)(*(long *)(param_1 + 0x10) + 0x6e);
        FUN_004f22b0(param_1,uVar15);
      }
    }
  }
  else {
    if (local_7 != 0x73) goto LAB_004f2950;
    bVar3 = rfc_calc_crbit(uVar7,1,0);
    bVar4 = rfc_frame_crc(&local_8,3);
    if ((((bVar2 != bVar3) || (uVar14 != param_2)) || (uVar14 != 4)) || (local_f != bVar4))
    goto LAB_004f2950;
    rfc_find_chan_by_dlci(param_1,bVar5);
    if (*(long *)(param_1 + 0x10) == 0) goto LAB_004f2950;
    rfc_timer_cancel(*(long *)(param_1 + 0x10) + 0x10);
    rfc_timer_cancel(*(long *)(param_1 + 0x10) + 0x18);
    uVar8 = 0xf;
    if ((*(char *)(*(long *)(param_1 + 0x10) + 0xb) != '\0') &&
       (uVar8 = 0x10, (*(ushort *)(*(long *)(param_1 + 0x10) + 0x60) & 0x40) != 0)) {
      uVar8 = 0x11;
    }
LAB_004f2c78:
    crank_channel_fsm(param_1,0,uVar8);
  }
LAB_004f2950:
  CsrMblkDestroy(*(undefined8 *)(param_1 + 0x18));
  return;
}

