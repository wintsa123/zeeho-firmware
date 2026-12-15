// 功能：功能未能确认；可见对 BIO_socket_nbio、ERR_print_errors 的调用。
// rea decompile_all
// name: FUN_00440524
// address: 0x440524
// body: available
// range: 0x440524-0x4413d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00440524(uint param_1,int param_2,undefined8 param_3,uchar *param_4)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *buf;
  SSL *ssl;
  size_t sVar11;
  BIO *pBVar12;
  long lVar13;
  BIO_METHOD *type;
  BIO *pBVar14;
  ulong uVar15;
  ulong uVar16;
  SSL_CTX *pSVar17;
  char *pcVar18;
  timeval *__timeout;
  undefined8 uVar19;
  undefined4 local_94;
  timeval local_90;
  fd_set local_80;
  
  buf = (byte *)FUN_00451df8(0x4000,"server buffer");
  if (DAT_00493808 != 0) {
    iVar4 = BIO_socket_nbio(param_1,1);
    if (iVar4 == 0) {
      ERR_print_errors(bio_err);
    }
    else if (DAT_0049380c == 0) {
      BIO_printf(bio_err,"Turned on non blocking io\n");
    }
  }
  ssl = SSL_new(DAT_00493810);
  if (ssl == (SSL *)0x0) {
    uVar19 = 0xffffffff;
    goto LAB_0044133c;
  }
  if (DAT_00493818 != 0) {
    SSL_callback_ctrl(ssl,0x38,FUN_00458198);
    SSL_ctrl(ssl,0x39,0,DAT_004937f8);
  }
  if (param_4 == (uchar *)0x0) {
LAB_00440650:
    iVar4 = SSL_clear(ssl);
    if (iVar4 == 0) {
      pcVar18 = "Error clearing SSL connection\n";
      goto LAB_004405f4;
    }
    if (param_2 != 2) {
      pBVar12 = BIO_new_socket(param_1,0);
LAB_0044077c:
      if (pBVar12 == (BIO *)0x0) {
        pcVar18 = "Unable to create BIO\n";
      }
      else {
        if (DAT_0049381c != 0) {
          type = BIO_f_nbio_test();
          pBVar14 = BIO_new(type);
          pBVar12 = BIO_push(pBVar14,pBVar12);
        }
        SSL_set_bio(ssl,pBVar12,pBVar12);
        SSL_set_accept_state(ssl);
        if (DAT_00493820 != 0) {
          pBVar12 = SSL_get_rbio(ssl);
          BIO_set_callback(pBVar12,FUN_00457d6c);
          pBVar12 = SSL_get_rbio(ssl);
          BIO_set_callback_arg(pBVar12,(char *)DAT_004937f8);
        }
        if (DAT_00493824 != 0) {
          SSL_set_msg_callback(ssl,FUN_00457f58);
          pBVar12 = DAT_00493828;
          if (DAT_00493828 == (BIO *)0x0) {
            pBVar12 = DAT_004937f8;
          }
          SSL_ctrl(ssl,0x10,0,pBVar12);
        }
        if (DAT_00493818 != 0) {
          SSL_callback_ctrl(ssl,0x38,FUN_00458198);
          SSL_ctrl(ssl,0x39,0,DAT_004937f8);
        }
        if (DAT_00493898 == 0) {
LAB_00440968:
          iVar4 = FUN_00453b50();
          uVar5 = param_1;
          if ((int)param_1 < iVar4) {
            uVar5 = FUN_00453b50();
          }
          iVar4 = (int)param_1 / 0x40;
          uVar9 = param_1 & 0x3f;
          if (-1 < (int)-param_1) {
            uVar9 = -(-param_1 & 0x3f);
          }
          uVar15 = 1L << ((ulong)uVar9 & 0x3f);
switchD_00440a40_caseD_4:
          iVar6 = SSL_has_pending(ssl);
          if ((iVar6 == 0) &&
             ((DAT_0049389c == 0 || (iVar6 = SSL_waiting_for_async(ssl), iVar6 == 0)))) {
            lVar13 = 0;
            do {
              local_80.fds_bits[lVar13] = 0;
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0x10);
            uVar8 = FUN_00453b50();
            iVar6 = FUN_00453b50();
            uVar9 = uVar8 & 0x3f;
            if (-1 < (int)-uVar8) {
              uVar9 = -(-uVar8 & 0x3f);
            }
            uVar16 = -(ulong)((uint)(iVar6 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(uint)(iVar6 / 0x40) << 3;
            *(ulong *)((long)local_80.fds_bits + uVar16) =
                 1L << ((ulong)uVar9 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar16);
            local_80.fds_bits[iVar4] = local_80.fds_bits[iVar4] | uVar15;
            iVar6 = SSL_is_dtls(ssl);
            if ((iVar6 == 0) || (lVar13 = SSL_ctrl(ssl,0x49,0,&local_90), lVar13 == 0)) {
              __timeout = (timeval *)0x0;
            }
            else {
              __timeout = &local_90;
            }
            iVar6 = select(uVar5 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,__timeout);
            uVar16 = SSL_is_dtls(ssl);
            if (((int)uVar16 != 0) && (uVar16 = SSL_ctrl(ssl,0x4a,0,(void *)0x0), 0 < (long)uVar16))
            {
              uVar9 = BIO_printf(bio_err,"TIMEOUT occurred\n");
              uVar16 = (ulong)uVar9;
            }
            if (iVar6 < 1) goto switchD_00440a40_caseD_4;
            iVar6 = FUN_00453b50(uVar16);
            uVar16 = local_80.fds_bits[iVar6 / 0x40];
            uVar8 = FUN_00453b50();
            uVar9 = uVar8 & 0x3f;
            if (-1 < (int)-uVar8) {
              uVar9 = -(-uVar8 & 0x3f);
            }
            uVar16 = 1L << ((ulong)uVar9 & 0x3f) & uVar16;
            if ((uVar15 & local_80.fds_bits[iVar4]) == 0) {
              if (uVar16 == 0) goto switchD_00440a40_caseD_4;
              bVar3 = false;
            }
            else {
              bVar3 = true;
              if (uVar16 == 0) goto LAB_004409c4;
            }
            if (DAT_004938a0 == 0) {
              iVar6 = FUN_00453b70(buf,0x4000);
            }
            else {
              iVar6 = FUN_00453b70(buf,0x2000);
              lVar13 = 0;
              iVar7 = 0;
              while ((int)lVar13 < iVar6) {
                pbVar1 = buf + lVar13;
                lVar13 = lVar13 + 1;
                if (*pbVar1 == 10) {
                  iVar7 = iVar7 + 1;
                }
              }
              for (lVar13 = (long)(iVar6 + -1); iVar10 = (int)lVar13, -1 < iVar10;
                  lVar13 = lVar13 + -1) {
                buf[iVar7 + iVar10] = buf[lVar13];
                if (buf[lVar13] == 10) {
                  iVar7 = iVar7 + -1;
                  iVar6 = iVar6 + 1;
                  buf[iVar10 + iVar7] = 0xd;
                }
              }
            }
            if ((DAT_0049380c == 0) && (DAT_004937f0 == 0)) {
              if ((iVar6 < 1) || (bVar2 = *buf, bVar2 == 0x51)) {
                BIO_printf(DAT_004937f8,"DONE\n");
                BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
                BIO_closesocket(param_1);
                BIO_printf(bio_err,"shutdown accept socket\n");
                if (-1 < DAT_0048cfa0) {
                  BIO_closesocket();
                }
                uVar19 = 0xfffffff5;
                goto LAB_00440604;
              }
              if (bVar2 == 0x71) {
                BIO_printf(DAT_004937f8,"DONE\n");
                BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
                iVar4 = SSL_version(ssl);
                if (iVar4 != 0xfeff) {
                  BIO_closesocket(param_1);
                }
                goto LAB_00440d24;
              }
              if (bVar2 == 0x72) {
                if (!(buf[1] == 10 || buf[1] == 0xd)) goto LAB_00440d94;
LAB_00440d44:
                SSL_renegotiate(ssl);
              }
              else {
                if ((bVar2 == 0x52) && (!(buf[1] != 10 && buf[1] != 0xd))) {
                  SSL_set_verify(ssl,5,(callback *)0x0);
                  goto LAB_00440d44;
                }
LAB_00440d94:
                if (((bVar2 & 0xdf) != 0x4b) || (buf[1] != 10 && buf[1] != 0xd)) {
                  if (bVar2 == 99) {
                    if (buf[1] == 10 || buf[1] == 0xd) {
                      SSL_set_verify(ssl,1,(callback *)0x0);
                      iVar6 = SSL_verify_client_post_handshake(ssl);
                      if (iVar6 != 0) goto LAB_00440d4c;
                      puts("Failed to initiate request");
                      ERR_print_errors(bio_err);
                      goto switchD_00440a40_caseD_4;
                    }
                  }
                  else if (bVar2 == 0x50) {
                    pBVar12 = SSL_get_wbio(ssl);
                    BIO_write(pBVar12,"Lets print some clear text\n",0x1b);
                  }
                  pBVar12 = DAT_004937f8;
                  if (*buf == 0x53) {
                    pSVar17 = SSL_get_SSL_CTX(ssl);
                    FUN_0043e164(pBVar12,pSVar17);
                  }
                  goto LAB_00440e5c;
                }
                SSL_key_update(ssl,bVar2 == 0x4b);
              }
LAB_00440d4c:
              iVar6 = SSL_do_handshake(ssl);
              printf("SSL_do_handshake -> %d\n",iVar6);
              goto switchD_00440a40_caseD_4;
            }
LAB_00440e5c:
            lVar13 = 0;
            do {
              iVar7 = SSL_write(ssl,buf + lVar13,iVar6);
              while (iVar10 = SSL_get_error(ssl,iVar7), iVar10 == 4) {
                BIO_printf(DAT_004937f8,"LOOKUP renego during write\n");
                SRP_user_pwd_free(DAT_00493840);
                DAT_00493840 = SRP_VBASE_get1_by_user(DAT_00493838,DAT_00493830);
                if (DAT_00493840 == 0) {
                  BIO_printf(DAT_004937f8,"LOOKUP not successful\n");
                }
                else {
                  BIO_printf(DAT_004937f8,"LOOKUP done %s\n",*(char **)(DAT_00493840 + 0x28));
                }
                iVar7 = SSL_write(ssl,buf + lVar13,iVar6);
              }
              iVar10 = SSL_get_error(ssl,iVar7);
              switch(iVar10) {
              case 1:
              case 5:
              case 10:
                goto switchD_00440a40_caseD_1;
              case 2:
              case 3:
              case 4:
                BIO_printf(DAT_004937f8,"Write BLOCK\n");
                BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
                break;
              case 6:
                goto switchD_00440a40_caseD_6;
              case 9:
                BIO_printf(DAT_004937f8,"Write BLOCK (Async)\n");
                BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
                FUN_00455000(ssl);
              }
              if (0 < iVar7) {
                lVar13 = lVar13 + iVar7;
                iVar6 = iVar6 - iVar7;
              }
            } while (0 < iVar6);
            if (!bVar3) goto switchD_00440a40_caseD_4;
          }
LAB_004409c4:
          if (((DAT_0049389c != 0) && (iVar6 = SSL_waiting_for_async(ssl), iVar6 != 0)) ||
             (iVar6 = SSL_is_init_finished(ssl), iVar6 != 0)) {
LAB_004409ec:
            iVar6 = SSL_read(ssl,buf,0x4000);
            while (iVar7 = SSL_get_error(ssl,iVar6), iVar7 == 4) {
              BIO_printf(DAT_004937f8,"LOOKUP renego during read\n");
              SRP_user_pwd_free(DAT_00493840);
              DAT_00493840 = SRP_VBASE_get1_by_user(DAT_00493838,DAT_00493830);
              if (DAT_00493840 == 0) {
                BIO_printf(DAT_004937f8,"LOOKUP not successful\n");
              }
              else {
                BIO_printf(DAT_004937f8,"LOOKUP done %s\n",*(char **)(DAT_00493840 + 0x28));
              }
              iVar6 = SSL_read(ssl,buf,0x4000);
            }
            iVar7 = SSL_get_error(ssl,iVar6);
            switch(iVar7) {
            case 0:
              goto switchD_00440a40_caseD_0;
            case 1:
            case 5:
            case 10:
              goto switchD_00440a40_caseD_1;
            case 2:
            case 3:
              BIO_printf(DAT_004937f8,"Read BLOCK\n");
              BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
            default:
              goto switchD_00440a40_caseD_4;
            case 6:
              goto switchD_00440a40_caseD_6;
            case 9:
              BIO_printf(DAT_004937f8,"Read BLOCK (Async)\n");
              BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
              FUN_00455000(ssl);
              goto switchD_00440a40_caseD_4;
            }
          }
          if (DAT_004938a4 == 0) {
            if (DAT_004938a8 != 0) {
              lVar13 = 0;
              iVar6 = SSL_stateless(ssl);
              goto LAB_00441078;
            }
            do {
              iVar6 = SSL_accept(ssl);
              if (0 < iVar6) goto LAB_00441118;
              iVar7 = SSL_get_error(ssl,iVar6);
              bVar3 = iVar7 - 5U < 2 || iVar7 == 1;
              while( true ) {
                bVar3 = !bVar3;
                iVar7 = SSL_get_error(ssl,iVar6);
                if (iVar7 != 4) break;
                BIO_printf(DAT_004937f8,"LOOKUP during accept %s\n",DAT_00493830);
                SRP_user_pwd_free(DAT_00493840);
                DAT_00493840 = SRP_VBASE_get1_by_user(DAT_00493838,DAT_00493830);
                if (DAT_00493840 == 0) {
                  BIO_printf(DAT_004937f8,"LOOKUP not successful\n");
                }
                else {
                  BIO_printf(DAT_004937f8,"LOOKUP done %s\n",*(char **)(DAT_00493840 + 0x28));
                }
                iVar6 = SSL_accept(ssl);
                if (0 < iVar6) goto LAB_00441118;
                iVar7 = SSL_get_error(ssl,iVar6);
                bVar3 = iVar7 - 5U < 2 || iVar7 == 1;
              }
            } while ((iVar6 != 0) && (iVar7 = SSL_waiting_for_async(ssl), iVar7 != 0));
          }
          else {
            lVar13 = BIO_ADDR_new();
            if (lVar13 == 0) {
              BIO_printf(bio_err,"ERROR - memory\n");
              goto LAB_00440d24;
            }
            iVar6 = DTLSv1_listen(ssl,lVar13);
LAB_00441078:
            bVar3 = false;
            if (iVar6 < 1) {
              BIO_ADDR_free(lVar13);
            }
            else {
              local_94 = 0xffffffff;
              if (DAT_004938a4 != 0) {
                pBVar12 = SSL_get_wbio(ssl);
                if (pBVar12 != (BIO *)0x0) {
                  BIO_ctrl(pBVar12,0x69,0,&local_94);
                  iVar6 = BIO_connect(local_94,lVar13,0);
                  if (iVar6 != 0) {
                    BIO_ADDR_free(lVar13);
                    DAT_004938a4 = 0;
                    goto LAB_00441104;
                  }
                }
                BIO_printf(bio_err,"ERROR - unable to connect\n");
                BIO_ADDR_free(lVar13);
                goto LAB_00440d24;
              }
              DAT_004938a8 = 0;
LAB_00441104:
              iVar6 = SSL_accept(ssl);
              if (0 < iVar6) {
LAB_00441118:
                FUN_0043e384(ssl);
                goto switchD_00440a40_caseD_4;
              }
            }
          }
          if ((DAT_004938a4 == 0) && (DAT_004938a8 == 0)) {
            if (!bVar3) goto LAB_00441398;
          }
          else if (iVar6 != 0) {
LAB_00441398:
            BIO_printf(bio_err,"ERROR\n");
            lVar13 = SSL_get_verify_result(ssl);
            pBVar12 = bio_err;
            if (lVar13 != 0) {
              pcVar18 = X509_verify_cert_error_string(lVar13);
              BIO_printf(pBVar12,"verify error:%s\n",pcVar18);
            }
            goto LAB_00440798;
          }
          BIO_printf(DAT_004937f8,"DELAY\n");
          goto switchD_00440a40_caseD_4;
        }
        bVar3 = true;
        do {
          while (iVar4 = SSL_read_early_data(ssl,buf,0x4000,&local_80), iVar4 != 0) {
            if (CONCAT44(local_80.fds_bits[0]._4_4_,(undefined4)local_80.fds_bits[0]) != 0) {
              if (bVar3) {
                BIO_printf(DAT_004937f8,"Early data received:\n");
              }
              bVar3 = false;
              FUN_00453ba0(buf,(undefined4)local_80.fds_bits[0]);
              BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
            }
            if (iVar4 == 2) {
              if (bVar3) {
                iVar4 = SSL_get_early_data_status(ssl);
                if (iVar4 == 0) {
                  pcVar18 = "No early data received\n";
                }
                else {
                  pcVar18 = "Early data was rejected\n";
                }
              }
              else {
                pcVar18 = "\nEnd of early data\n";
              }
              BIO_printf(DAT_004937f8,pcVar18);
              iVar4 = SSL_is_init_finished(ssl);
              if (iVar4 != 0) {
                FUN_0043e384(ssl);
              }
              goto LAB_00440968;
            }
          }
          uVar5 = SSL_get_error(ssl,0);
        } while ((uVar5 < 10) && ((1L << ((ulong)uVar5 & 0x3f) & 0x20cU) != 0));
        pcVar18 = "Error reading early data\n";
      }
      BIO_printf(bio_err,pcVar18);
      goto LAB_00440798;
    }
    pBVar12 = BIO_new_dgram(param_1,0);
    if (DAT_00493888 != 0) {
      local_90.tv_sec = 0;
      local_90.tv_usec = 250000;
      BIO_ctrl(pBVar12,0x21,0,&local_90);
      local_90.tv_sec = 0;
      local_90.tv_usec = 250000;
      BIO_ctrl(pBVar12,0x23,0,&local_90);
    }
    if (DAT_00493890 == 0) {
      BIO_ctrl(pBVar12,0x27,0,(void *)0x0);
LAB_00440770:
      SSL_set_options(ssl,0x2000);
      goto LAB_0044077c;
    }
    lVar13 = SSL_ctrl(ssl,0x79,0,(void *)0x0);
    pBVar14 = bio_err;
    if (DAT_00493890 < lVar13) {
      lVar13 = SSL_ctrl(ssl,0x79,0,(void *)0x0);
      BIO_printf(pBVar14,"MTU too small. Must be at least %ld\n",lVar13);
    }
    else {
      SSL_set_options(ssl,0x1000);
      lVar13 = SSL_ctrl(ssl,0x78,DAT_00493890,(void *)0x0);
      if (lVar13 != 0) goto LAB_00440770;
      BIO_printf(bio_err,"Failed to set MTU\n");
    }
    BIO_free(pBVar12);
  }
  else {
    sVar11 = strlen((char *)param_4);
    iVar4 = SSL_set_session_id_context(ssl,param_4,(uint)sVar11);
    if (iVar4 != 0) goto LAB_00440650;
    pcVar18 = "Error setting session id context\n";
LAB_004405f4:
    BIO_printf(bio_err,pcVar18);
  }
  uVar19 = 0xffffffff;
LAB_00440604:
  BIO_printf(DAT_004937f8,"shutting down SSL\n");
  SSL_set_shutdown(ssl,3);
  SSL_free(ssl);
LAB_0044133c:
  BIO_printf(DAT_004937f8,"CONNECTION CLOSED\n");
  CRYPTO_clear_free(buf,0x4000,"apps/s_server.c",0xa8e);
  return uVar19;
switchD_00440a40_caseD_6:
  BIO_printf(DAT_004937f8,"DONE\n");
  BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
  goto LAB_00440d24;
switchD_00440a40_caseD_1:
  BIO_printf(DAT_004937f8,"ERROR\n");
  BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
LAB_00440798:
  ERR_print_errors(bio_err);
LAB_00440d24:
  uVar19 = 1;
  goto LAB_00440604;
switchD_00440a40_caseD_0:
  FUN_00453ba0(buf,iVar6);
  BIO_ctrl(DAT_004937f8,0xb,0,(void *)0x0);
  iVar6 = SSL_has_pending(ssl);
  if (iVar6 == 0) goto switchD_00440a40_caseD_4;
  goto LAB_004409ec;
}

