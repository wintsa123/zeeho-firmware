// 功能：功能未能确认；可见对 strcmp、gnutls_x509_ext_import_basic_constraints 的调用。
// rea decompile_all
// name: FUN_00195b14
// address: 0x195b14
// body: available
// range: 0x195b14-0x196c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00195b14(undefined8 param_1,char *param_2,int *param_3,char *param_4,int param_5,
                 undefined8 *param_6)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong *puVar5;
  tm *ptVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  long *plVar11;
  uint uVar12;
  undefined8 local_110;
  undefined8 local_108;
  ulong local_100;
  undefined4 local_f8;
  tm local_d0 [3];
  
  iVar2 = strcmp(param_4,"2.5.29.19");
  if (iVar2 == 0) {
    if (param_3[3] != 0) {
      FUN_0015d368(param_1,"warning: more than one basic constraint\n");
    }
    pcVar9 = "critical";
    if (param_5 == 0) {
      pcVar9 = "not critical";
    }
    FUN_0015d368(param_1,"%s\t\tBasic Constraints (%s):\n",param_2,pcVar9);
    iVar2 = gnutls_x509_ext_import_basic_constraints(param_6,local_d0,&local_100);
    if (iVar2 < 0) {
      uVar4 = gnutls_strerror();
      FUN_0015d368(param_1,"error: get_basic_constraints: %s\n",uVar4);
    }
    else {
      if (local_d0[0].tm_sec == 0) {
        pcVar9 = "%s\t\t\tCertificate Authority (CA): FALSE\n";
      }
      else {
        pcVar9 = "%s\t\t\tCertificate Authority (CA): TRUE\n";
      }
      FUN_0015d368(param_1,pcVar9,param_2);
      if (-1 < (int)local_100) {
        FUN_0015d368(param_1,"%s\t\t\tPath Length Constraint: %d\n",param_2);
      }
    }
    param_3[3] = param_3[3] + 1;
  }
  else {
    iVar2 = strcmp(param_4,"2.5.29.14");
    if (iVar2 == 0) {
      if (param_3[6] != 0) {
        FUN_0015d368(param_1,"warning: more than one SKI extension\n");
      }
      pcVar9 = "critical";
      if (param_5 == 0) {
        pcVar9 = "not critical";
      }
      FUN_0015d368(param_1,"%s\t\tSubject Key Identifier (%s):\n",param_2,pcVar9);
      local_d0[0]._0_8_ = (char *)0x0;
      local_d0[0].tm_hour = 0;
      iVar2 = gnutls_x509_ext_import_subject_key_id(param_6,local_d0);
      if (iVar2 < 0) {
        uVar4 = gnutls_strerror();
        FUN_0015d368(param_1,"error: get_subject_key_id: %s\n",uVar4);
      }
      else {
        _gnutls_buffer_append_str(param_1,&DAT_00211f03);
        FUN_0015e5f4(param_1,local_d0[0]._0_8_,local_d0[0].tm_hour);
        _gnutls_buffer_append_str(param_1,"\n");
        (*(code *)gnutls_free)(local_d0[0]._0_8_);
      }
      param_3[6] = param_3[6] + 1;
    }
    else {
      iVar2 = strcmp(param_4,"2.5.29.32");
      if (iVar2 == 0) {
        iVar2 = gnutls_x509_policies_init(&local_100);
        if (-1 < iVar2) {
          iVar2 = gnutls_x509_ext_import_policies(param_6,local_100,0);
          if (iVar2 < 0) {
            uVar4 = gnutls_strerror();
            pcVar9 = "error: certificate policies import: %s\n";
LAB_00195dd8:
            FUN_0015d368(param_1,pcVar9,uVar4);
          }
          else {
            pcVar9 = "critical";
            if (param_5 == 0) {
              pcVar9 = "not critical";
            }
            iVar2 = 0;
            while (iVar3 = gnutls_x509_policies_get(local_100,iVar2,local_d0), iVar3 != -0x38) {
              if (iVar3 < 0) {
                uVar4 = gnutls_strerror();
                pcVar9 = "error: certificate policy: %s\n";
                goto LAB_00195dd8;
              }
              if (iVar2 == 0) {
                FUN_0015d368(param_1,"%s\t\tCertificate Policies (%s):\n",param_2,pcVar9);
              }
              plVar11 = (long *)((long)local_d0 + 0x10);
              FUN_0015d368(param_1,"%s\t\t\t%s\n",param_2,local_d0[0]._0_8_);
              for (uVar12 = 0; uVar12 < (uint)local_d0[0].tm_hour; uVar12 = uVar12 + 1) {
                if ((int)*plVar11 == 1) {
                  pcVar10 = "URI";
                }
                else {
                  pcVar10 = "Note";
                  if ((int)*plVar11 != 2) {
                    pcVar10 = "Unknown qualifier";
                  }
                }
                plVar1 = plVar11 + 1;
                plVar11 = plVar11 + 3;
                FUN_0015d368(param_1,"%s\t\t\t\t%s: %s\n",param_2,pcVar10,*plVar1);
              }
              iVar2 = iVar2 + 1;
            }
          }
          gnutls_x509_policies_deinit(local_100);
          return;
        }
        uVar4 = gnutls_strerror();
        pcVar9 = "error: certificate policies: %s\n";
      }
      else {
        iVar2 = strcmp(param_4,"2.5.29.54");
        if (iVar2 != 0) {
          iVar2 = strcmp(param_4,"2.5.29.35");
          if (iVar2 == 0) {
            if (param_3[7] != 0) {
              FUN_0015d368(param_1,"warning: more than one AKI extension\n");
            }
            pcVar9 = "critical";
            if (param_5 == 0) {
              pcVar9 = "not critical";
            }
            FUN_0015d368(param_1,"%s\t\tAuthority Key Identifier (%s):\n",param_2,pcVar9);
            FUN_00194f7c(param_1,param_6);
            param_3[7] = param_3[7] + 1;
            return;
          }
          iVar2 = strcmp(param_4,"2.5.29.15");
          if (iVar2 == 0) {
            if (param_3[4] != 0) {
              FUN_0015d368(param_1,"warning: more than one key usage extension\n");
            }
            pcVar9 = "critical";
            if (param_5 == 0) {
              pcVar9 = "not critical";
            }
            FUN_0015d368(param_1,"%s\t\tKey Usage (%s):\n",param_2,pcVar9);
            snprintf((char *)local_d0,0x10,"%s\t\t\t",param_2);
            iVar2 = gnutls_x509_ext_import_key_usage(param_6,&local_100);
            if (iVar2 < 0) {
              uVar4 = gnutls_strerror();
              FUN_0015d368(param_1,"error: get_key_usage: %s\n",uVar4);
            }
            else {
              FUN_00193bb4(param_1,local_d0,local_100 & 0xffffffff);
            }
            param_3[4] = param_3[4] + 1;
            return;
          }
          iVar2 = strcmp(param_4,"2.5.29.16");
          if (iVar2 == 0) {
            if (param_3[10] != 0) {
              FUN_0015d368(param_1,"warning: more than one private key usage period extension\n");
            }
            pcVar9 = "critical";
            if (param_5 == 0) {
              pcVar9 = "not critical";
            }
            FUN_0015d368(param_1,"%s\t\tPrivate Key Usage Period (%s):\n",param_2,pcVar9);
            iVar2 = gnutls_x509_ext_import_private_key_usage_period(param_6,&local_110,&local_108);
            if (iVar2 < 0) {
              puVar5 = (ulong *)gnutls_strerror();
              pcVar9 = "error: get_private_key_usage_period: %s\n";
            }
            else {
              ptVar6 = gmtime_r(&local_110,local_d0);
              if (ptVar6 == (tm *)0x0) {
                puVar5 = (ulong *)CONCAT44(local_110._4_4_,(int)local_110);
                pcVar9 = "error: gmtime_r (%ld)\n";
              }
              else {
                puVar5 = &local_100;
                sVar7 = strftime((char *)puVar5,0x2a,"%a %b %d %H:%M:%S UTC %Y",local_d0);
                if (sVar7 == 0) {
                  pcVar9 = "error: strftime (%ld)\n";
                  puVar5 = (ulong *)CONCAT44(local_110._4_4_,(int)local_110);
                }
                else {
                  pcVar9 = "\t\t\tNot Before: %s\n";
                }
              }
              FUN_0015d368(param_1,pcVar9,puVar5);
              ptVar6 = gmtime_r(&local_108,local_d0);
              if (ptVar6 == (tm *)0x0) {
                pcVar9 = "error: gmtime_r (%ld)\n";
                puVar5 = (ulong *)CONCAT44(local_108._4_4_,(undefined4)local_108);
              }
              else {
                puVar5 = &local_100;
                sVar7 = strftime((char *)puVar5,0x2a,"%a %b %d %H:%M:%S UTC %Y",local_d0);
                if (sVar7 == 0) {
                  pcVar9 = "error: strftime (%ld)\n";
                  puVar5 = (ulong *)CONCAT44(local_108._4_4_,(undefined4)local_108);
                }
                else {
                  pcVar9 = "\t\t\tNot After: %s\n";
                }
              }
            }
            FUN_0015d368(param_1,pcVar9,puVar5);
            param_3[10] = param_3[10] + 1;
            return;
          }
          iVar2 = strcmp(param_4,"2.5.29.37");
          if (iVar2 != 0) {
            iVar2 = strcmp(param_4,"2.5.29.17");
            if (iVar2 == 0) {
              if (*param_3 != 0) {
                FUN_0015d368(param_1,"warning: more than one SKI extension\n");
              }
              pcVar9 = "critical";
              if (param_5 == 0) {
                pcVar9 = "not critical";
              }
              FUN_0015d368(param_1,"%s\t\tSubject Alternative Name (%s):\n",param_2,pcVar9);
              FUN_00195904(param_1,param_2,param_6);
              *param_3 = *param_3 + 1;
              return;
            }
            iVar2 = strcmp(param_4,"2.5.29.18");
            if (iVar2 == 0) {
              if (param_3[1] != 0) {
                FUN_0015d368(param_1,"warning: more than one Issuer AltName extension\n");
              }
              pcVar9 = "critical";
              if (param_5 == 0) {
                pcVar9 = "not critical";
              }
              FUN_0015d368(param_1,"%s\t\tIssuer Alternative Name (%s):\n",param_2,pcVar9);
              FUN_00195904(param_1,param_2,param_6);
              param_3[1] = param_3[1] + 1;
              return;
            }
            iVar2 = strcmp(param_4,"2.5.29.31");
            if (iVar2 != 0) {
              iVar2 = strcmp(param_4,"1.3.6.1.5.5.7.1.14");
              if (iVar2 == 0) {
                if (param_3[2] != 0) {
                  FUN_0015d368(param_1,"warning: more than one proxy extension\n");
                }
                pcVar9 = "critical";
                if (param_5 == 0) {
                  pcVar9 = "not critical";
                }
                FUN_0015d368(param_1,"%s\t\tProxy Certificate Information (%s):\n",param_2,pcVar9);
                iVar2 = gnutls_x509_ext_import_proxy
                                  (param_6,&local_110,&local_108,&local_100,local_d0);
                if (iVar2 < 0) {
                  uVar4 = gnutls_strerror();
                  FUN_0015d368(param_1,"error: get_proxy: %s\n",uVar4);
                }
                else {
                  if (-1 < (int)local_110) {
                    FUN_0015d368(param_1,"\t\t\tPath Length Constraint: %d\n");
                  }
                  FUN_0015d368(param_1,"\t\t\tPolicy Language: %s",
                               CONCAT44(local_108._4_4_,(undefined4)local_108));
                  pcVar9 = (char *)CONCAT44(local_108._4_4_,(undefined4)local_108);
                  iVar2 = strcmp(pcVar9,"1.3.6.1.5.5.7.21.1");
                  if (iVar2 == 0) {
                    pcVar9 = " (id-ppl-inheritALL)\n";
                  }
                  else {
                    iVar2 = strcmp(pcVar9,"1.3.6.1.5.5.7.21.2");
                    if (iVar2 == 0) {
                      pcVar9 = " (id-ppl-independent)\n";
                    }
                    else {
                      pcVar9 = "\n";
                    }
                  }
                  _gnutls_buffer_append_str(param_1,pcVar9);
                  if ((char *)local_d0[0]._0_8_ != (char *)0x0) {
                    _gnutls_buffer_append_str(param_1,"\t\t\tPolicy:\n\t\t\t\tASCII: ");
                    FUN_0015e828(param_1,local_100,local_d0[0]._0_8_);
                    _gnutls_buffer_append_str(param_1,&DAT_00211dc6);
                    FUN_0015e5f4(param_1,local_100,local_d0[0]._0_8_);
                    _gnutls_buffer_append_str(param_1,"\n");
                  }
                  (*(code *)gnutls_free)(local_100);
                  (*(code *)gnutls_free)(CONCAT44(local_108._4_4_,(undefined4)local_108));
                }
                param_3[2] = param_3[2] + 1;
                return;
              }
              iVar2 = strcmp(param_4,"1.3.6.1.5.5.7.1.1");
              if (iVar2 != 0) {
                iVar2 = strcmp(param_4,"2.5.29.30");
                if (iVar2 != 0) {
                  iVar2 = strcmp(param_4,"1.3.6.1.5.5.7.1.24");
                  if (iVar2 != 0) {
                    pcVar9 = "critical";
                    if (param_5 == 0) {
                      pcVar9 = "not critical";
                    }
                    FUN_0015d368(param_1,"%s\t\tUnknown extension %s (%s):\n",param_2,param_4,pcVar9
                                );
                    FUN_0015d368(param_1,"%s\t\t\tASCII: ",param_2);
                    FUN_0015e828(param_1,*param_6,*(undefined4 *)(param_6 + 1));
                    FUN_0015d368(param_1,"\n");
                    FUN_0015d368(param_1,"%s\t\t\tHexdump: ",param_2);
                    FUN_0015e5f4(param_1,*param_6,*(undefined4 *)(param_6 + 1));
                    _gnutls_buffer_append_str(param_1,"\n");
                    return;
                  }
                  if (param_3[0xb] != 0) {
                    FUN_0015d368(param_1,"warning: more than one tlsfeatures extension\n");
                  }
                  pcVar9 = "critical";
                  if (param_5 == 0) {
                    pcVar9 = "not critical";
                  }
                  FUN_0015d368(param_1,"%s\t\tTLS Features (%s):\n",param_2,pcVar9);
                  iVar2 = gnutls_x509_tlsfeatures_init(local_d0);
                  if (-1 < iVar2) {
                    iVar2 = gnutls_x509_ext_import_tlsfeatures(param_6,local_d0[0]._0_8_,0);
                    if (iVar2 < 0) {
LAB_00196b3c:
                      uVar4 = gnutls_strerror();
                      FUN_0015d368(param_1,"error: get_tlsfeatures: %s\n",uVar4);
                    }
                    else {
                      iVar2 = 0;
                      while (iVar3 = gnutls_x509_tlsfeatures_get(local_d0[0]._0_8_,iVar2,&local_100)
                            , iVar3 != -0x38) {
                        if (iVar3 < 0) goto LAB_00196b3c;
                        lVar8 = gnutls_ext_get_name(local_100 & 0xffffffff);
                        if (lVar8 == 0) {
                          FUN_0015d368(param_1,"%s\t\t\t%u\n",param_2,local_100 & 0xffffffff);
                        }
                        else {
                          FUN_0015d368(param_1,"%s\t\t\t%s(%u)\n",param_2,lVar8,
                                       local_100 & 0xffffffff);
                        }
                        iVar2 = iVar2 + 1;
                      }
                    }
                    gnutls_x509_tlsfeatures_deinit((void *)local_d0[0]._0_8_);
                  }
                  param_3[0xb] = param_3[0xb] + 1;
                  return;
                }
                if (param_3[8] != 0) {
                  FUN_0015d368(param_1,"warning: more than one name constraints extension\n");
                }
                param_3[8] = param_3[8] + 1;
                pcVar9 = "critical";
                if (param_5 == 0) {
                  pcVar9 = "not critical";
                }
                FUN_0015d368(param_1,"%s\t\tName Constraints (%s):\n",param_2,pcVar9);
                iVar2 = gnutls_x509_name_constraints_init(&local_108);
                if (iVar2 < 0) {
                  return;
                }
                iVar2 = gnutls_x509_ext_import_name_constraints
                                  (param_6,CONCAT44(local_108._4_4_,(undefined4)local_108),0);
                if (-1 < iVar2) {
                  snprintf((char *)local_d0,0x10,"%s\t\t\t\t",param_2);
                  iVar2 = 0;
                  do {
                    iVar3 = gnutls_x509_name_constraints_get_permitted
                                      (CONCAT44(local_108._4_4_,(undefined4)local_108),iVar2,
                                       &local_110,&local_100);
                    if (-1 < iVar3) {
                      if (iVar2 + 1 == 1) {
                        FUN_0015d368(param_1,"%s\t\t\tPermitted:\n",param_2);
                      }
                      FUN_00194bd0(param_1,local_d0,(int)local_110,&local_100,1);
                    }
                    iVar2 = iVar2 + 1;
                  } while (iVar3 == 0);
                  iVar2 = 0;
                  do {
                    iVar3 = gnutls_x509_name_constraints_get_excluded
                                      (CONCAT44(local_108._4_4_,(undefined4)local_108),iVar2,
                                       &local_110,&local_100);
                    if (iVar3 < 0) break;
                    if (iVar2 + 1 == 1) {
                      FUN_0015d368(param_1,"%s\t\t\tExcluded:\n",param_2);
                    }
                    FUN_00194bd0(param_1,local_d0,(int)local_110,&local_100,1);
                    iVar2 = iVar2 + 1;
                  } while (iVar3 == 0);
                }
                gnutls_x509_name_constraints_deinit(CONCAT44(local_108._4_4_,(undefined4)local_108))
                ;
                return;
              }
              pcVar9 = "critical";
              if (param_5 == 0) {
                pcVar9 = "not critical";
              }
              FUN_0015d368(param_1,"%s\t\tAuthority Information Access (%s):\n",param_2,pcVar9);
              local_100 = 0;
              local_f8 = 0;
              local_d0[0]._0_8_ = (char *)0x0;
              local_d0[0].tm_hour = 0;
              iVar2 = gnutls_x509_aia_init(&local_108);
              if (iVar2 < 0) {
                return;
              }
              iVar2 = gnutls_x509_ext_import_aia
                                (param_6,CONCAT44(local_108._4_4_,(undefined4)local_108),0);
              if (iVar2 < 0) {
                uVar4 = gnutls_strerror();
                pcVar9 = "error: get_aia: %s\n";
LAB_00196868:
                FUN_0015d368(param_1,pcVar9,uVar4);
              }
              else {
                iVar2 = 0;
                while( true ) {
                  iVar3 = gnutls_x509_aia_get(CONCAT44(local_108._4_4_,(undefined4)local_108),iVar2,
                                              local_d0,&local_110,&local_100);
                  pcVar9 = (char *)local_d0[0]._0_8_;
                  if (iVar3 == -0x38) break;
                  if (iVar3 < 0) {
                    uVar4 = gnutls_strerror();
                    pcVar9 = "error: aia_get: %s\n";
                    goto LAB_00196868;
                  }
                  iVar3 = strcmp((char *)local_d0[0]._0_8_,"1.3.6.1.5.5.7.48.1");
                  if (iVar3 == 0) {
                    pcVar10 = "id-ad-ocsp";
                    pcVar9 = "1.3.6.1.5.5.7.48.1";
                  }
                  else {
                    iVar3 = strcmp(pcVar9,"1.3.6.1.5.5.7.48.2");
                    if (iVar3 == 0) {
                      pcVar10 = "id-ad-caIssuers";
                      pcVar9 = "1.3.6.1.5.5.7.48.2";
                    }
                    else {
                      pcVar10 = "UNKNOWN";
                    }
                  }
                  FUN_0015d368(param_1,"\t\t\tAccess Method: %s (%s)\n",pcVar9,pcVar10);
                  iVar2 = iVar2 + 1;
                  _gnutls_buffer_append_str(param_1,"\t\t\tAccess Location ");
                  FUN_00194bd0(param_1,&DAT_00200366,(int)local_110,&local_100,0);
                }
              }
              gnutls_x509_aia_deinit(CONCAT44(local_108._4_4_,(undefined4)local_108));
              return;
            }
            if (param_3[9] != 0) {
              FUN_0015d368(param_1,"warning: more than one CRL distribution point\n");
            }
            pcVar9 = "critical";
            if (param_5 == 0) {
              pcVar9 = "not critical";
            }
            FUN_0015d368(param_1,"%s\t\tCRL Distribution points (%s):\n",param_2,pcVar9);
            iVar2 = gnutls_x509_crl_dist_points_init(&local_100);
            if (iVar2 < 0) {
              uVar4 = gnutls_strerror();
              pcVar9 = "error: gnutls_x509_crl_dist_points_init: %s\n";
LAB_00196544:
              FUN_0015d368(param_1,pcVar9,uVar4);
            }
            else {
              iVar2 = gnutls_x509_ext_import_crl_dist_points(param_6,local_100,0);
              if (iVar2 < 0) {
                uVar4 = gnutls_strerror();
                FUN_0015d368(param_1,"error: gnutls_x509_ext_import_crl_dist_points: %s\n",uVar4);
              }
              else {
                iVar2 = 0;
                while (iVar3 = gnutls_x509_crl_dist_points_get
                                         (local_100,iVar2,&local_108,local_d0,&local_110),
                      iVar3 != -0x38) {
                  if (iVar3 < 0) {
                    uVar4 = gnutls_strerror();
                    pcVar9 = "error: get_crl_dist_points: %s\n";
                    goto LAB_00196544;
                  }
                  iVar2 = iVar2 + 1;
                  FUN_00194bd0(param_1,&DAT_00211f03,(undefined4)local_108,local_d0,0);
                }
              }
              gnutls_x509_crl_dist_points_deinit(local_100);
            }
            param_3[9] = param_3[9] + 1;
            return;
          }
          if (param_3[5] != 0) {
            FUN_0015d368(param_1,"warning: more than one key purpose extension\n");
          }
          pcVar9 = "critical";
          if (param_5 == 0) {
            pcVar9 = "not critical";
          }
          FUN_0015d368(param_1,"%s\t\tKey Purpose (%s):\n",param_2,pcVar9);
          iVar2 = gnutls_x509_key_purpose_init(&local_100);
          if (iVar2 < 0) {
            uVar4 = gnutls_strerror();
            FUN_0015d368(param_1,"error: gnutls_x509_key_purpose_init: %s\n",uVar4);
          }
          else {
            iVar2 = gnutls_x509_ext_import_key_purposes(param_6,local_100,0);
            if (iVar2 < 0) {
              uVar4 = gnutls_strerror();
              pcVar9 = "error: gnutls_x509_ext_import_key_purposes: %s\n";
LAB_00196284:
              FUN_0015d368(param_1,pcVar9,uVar4);
            }
            else {
              iVar2 = 0;
              while( true ) {
                iVar3 = gnutls_x509_key_purpose_get(local_100,iVar2,local_d0);
                uVar4 = local_d0[0]._0_8_;
                if (iVar3 == -0x38) break;
                if (iVar3 < 0) {
                  uVar4 = gnutls_strerror();
                  pcVar9 = "error: gnutls_x509_key_purpose_get: %s\n";
                  goto LAB_00196284;
                }
                iVar3 = strcmp((char *)local_d0[0]._0_8_,"1.3.6.1.5.5.7.3.1");
                if (iVar3 == 0) {
                  pcVar9 = "%s\t\t\tTLS WWW Server.\n";
LAB_001962b8:
                  FUN_0015d368(param_1,pcVar9,param_2);
                }
                else {
                  iVar3 = strcmp((char *)uVar4,"1.3.6.1.5.5.7.3.2");
                  if (iVar3 == 0) {
                    pcVar9 = "%s\t\t\tTLS WWW Client.\n";
                    goto LAB_001962b8;
                  }
                  iVar3 = strcmp((char *)uVar4,"1.3.6.1.5.5.7.3.3");
                  if (iVar3 == 0) {
                    pcVar9 = "%s\t\t\tCode signing.\n";
                    goto LAB_001962b8;
                  }
                  iVar3 = strcmp((char *)uVar4,"1.3.6.1.5.5.7.3.4");
                  if (iVar3 == 0) {
                    pcVar9 = "%s\t\t\tEmail protection.\n";
                    goto LAB_001962b8;
                  }
                  iVar3 = strcmp((char *)uVar4,"1.3.6.1.5.5.7.3.8");
                  if (iVar3 == 0) {
                    pcVar9 = "%s\t\t\tTime stamping.\n";
                    goto LAB_001962b8;
                  }
                  iVar3 = strcmp((char *)uVar4,"1.3.6.1.5.5.7.3.9");
                  if (iVar3 == 0) {
                    pcVar9 = "%s\t\t\tOCSP signing.\n";
                    goto LAB_001962b8;
                  }
                  iVar3 = strcmp((char *)uVar4,"1.3.6.1.5.5.7.3.17");
                  if (iVar3 == 0) {
                    pcVar9 = "%s\t\t\tIpsec IKE.\n";
                    goto LAB_001962b8;
                  }
                  iVar3 = strcmp((char *)uVar4,"2.5.29.37.0");
                  if (iVar3 == 0) {
                    pcVar9 = "%s\t\t\tAny purpose.\n";
                    goto LAB_001962b8;
                  }
                  FUN_0015d368(param_1,"%s\t\t\t%s\n",param_2,uVar4);
                }
                iVar2 = iVar2 + 1;
              }
            }
            gnutls_x509_key_purpose_deinit(local_100);
          }
          param_3[5] = param_3[5] + 1;
          return;
        }
        iVar2 = gnutls_x509_ext_import_inhibit_anypolicy(param_6,local_d0);
        if (-1 < iVar2) {
          pcVar9 = "critical";
          if (param_5 == 0) {
            pcVar9 = "not critical";
          }
          FUN_0015d368(param_1,"%s\t\tInhibit anyPolicy skip certs: %u (%s)\n",param_2,
                       (ulong)(uint)local_d0[0].tm_sec,pcVar9);
          return;
        }
        uVar4 = gnutls_strerror();
        pcVar9 = "error: certificate inhibit any policy import: %s\n";
      }
      FUN_0015d368(param_1,pcVar9,uVar4);
    }
  }
  return;
}

