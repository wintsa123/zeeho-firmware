// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013df3c
// address: 0x13df3c
// body: available
// range: 0x13df3c-0x13f6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13ece8 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013df3c(int *param_1,undefined8 param_2,int param_3,undefined8 *param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  char *pcVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  uint uVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined1 auStack_90 [72];
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_30 [12];
  undefined2 local_24;
  undefined8 local_20;
  char *local_18;
  undefined8 local_10;
  int local_8;
  undefined4 uStack_4;
  
  iVar14 = FUN_0013bf50();
  if (iVar14 < 0) {
    if (param_3 != 0 && iVar14 == -0x13) {
      if (param_4 != (undefined8 *)0x0) {
        _gnutls_buffer_init();
      }
      return 0;
    }
    if (iVar14 == -0x34 || iVar14 == -0x1c) {
      return iVar14;
    }
    if (_gnutls_log_level < 3) {
      return iVar14;
    }
    uVar22 = 0x5e0;
LAB_0013dfbc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_recv_handshake",uVar22);
    return iVar14;
  }
  param_1[0x66] = local_48;
  iVar14 = FUN_0013d07c(param_1,local_48,0,1,local_18,local_8);
  if (iVar14 < 0) {
    iVar16 = iVar14;
    if (_gnutls_log_level < 3) goto LAB_0013e064;
    uVar22 = 0x5e6;
  }
  else {
    iVar14 = FUN_0013c2dc(param_1,local_44,auStack_30,local_24,local_18,local_8);
    iVar16 = local_8;
    pcVar11 = local_18;
    if (iVar14 < 0) {
      iVar16 = iVar14;
      if (_gnutls_log_level < 3) goto LAB_0013e064;
      uVar22 = 0x5ef;
    }
    else if (local_48 < 0xe) {
      if (10 < local_48) goto LAB_0013e120;
      if (local_48 == 3) {
        if ((param_1[0x1a5] == 1) && (*param_1 != 1)) {
          iVar14 = param_1[0x1ae];
          param_1[0x1ae] = iVar14 + 1U;
          if (iVar14 + 1U < 5) {
            lVar18 = (long)local_8;
            if (lVar18 < 2) {
              if (2 < _gnutls_log_level) {
                uVar22 = 0x9ae;
LAB_0013f4a0:
                iVar14 = -9;
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","recv_hello_verify_request",uVar22
                           );
                goto LAB_0013f4c8;
              }
            }
            else if (lVar18 == 2) {
              if (2 < _gnutls_log_level) {
                uVar22 = 0x9b1;
                goto LAB_0013f4a0;
              }
            }
            else {
              uVar24 = (ulong)(byte)local_18[2];
              if ((byte)local_18[2] < 0x21) {
                if ((long)((lVar18 - 3U) - uVar24) < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar22 = 0x9ba;
                    goto LAB_0013f4a0;
                  }
                }
                else {
                  (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0x1a6));
                  iVar14 = FUN_0014df1c(param_1 + 0x1a6,pcVar11 + 3,uVar24);
                  if (iVar14 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar22 = 0x9bf;
                      goto LAB_0013f418;
                    }
                    goto LAB_0013f4c8;
                  }
                  if (lVar18 - 3U == uVar24) {
                    FUN_0013c28c(param_1);
                    param_1[0x32e] = 0;
                    goto LAB_0013f5d0;
                  }
                  if (2 < _gnutls_log_level) {
                    uVar22 = 0x9c2;
                    goto LAB_0013f4a0;
                  }
                }
              }
              else if (2 < _gnutls_log_level) {
                uVar22 = 0x9b6;
                goto LAB_0013f4a0;
              }
            }
            goto LAB_0013f6d4;
          }
          iVar14 = -0xf;
          if (2 < _gnutls_log_level) {
            uVar22 = 0x9a9;
            goto LAB_0013f418;
          }
        }
        else {
          iVar14 = -0x3b;
          if (2 < _gnutls_log_level) {
            uVar22 = 0x9a1;
LAB_0013f418:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","recv_hello_verify_request",uVar22);
          }
        }
LAB_0013f4c8:
        iVar16 = iVar14;
        if (_gnutls_log_level < 3) goto LAB_0013e064;
        uVar22 = 0x61f;
        goto LAB_0013e040;
      }
      if (3 < local_48) {
        if ((5 < local_48) && (local_48 != 8)) goto LAB_0013e0f0;
        goto LAB_0013e120;
      }
      if (local_48 == 1) {
        iVar14 = FUN_0014c7f0(param_1,&local_48);
        iVar16 = local_8;
        pcVar11 = local_18;
        if (iVar14 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar14;
          }
          uVar22 = 0x602;
          goto LAB_0013dfbc;
        }
        if (local_8 < 2) {
          if (2 < _gnutls_log_level) {
            uVar22 = 0x259;
            goto LAB_0013e1d8;
          }
          goto LAB_0013f6d4;
        }
        if (3 < _gnutls_log_level) {
          _gnutls_log(4,"HSK[%p]: Client\'s version: %d.%d\n",param_1,*local_18,local_18[1]);
        }
        cVar5 = *pcVar11;
        cVar6 = pcVar11[1];
        *(char *)(param_1 + 0x170) = cVar5;
        *(char *)((long)param_1 + 0x5c1) = cVar6;
        iVar14 = FUN_0013cae8(param_1,cVar5,cVar6,0);
        if (iVar14 < 0) {
          if (2 < _gnutls_log_level) {
            uVar22 = 0x264;
            goto LAB_0013e2f8;
          }
        }
        else {
          if (*(long *)(param_1 + 0x3e) != 0) {
            if (iVar16 < 0x22) {
              if (2 < _gnutls_log_level) {
                uVar22 = 0x270;
                goto LAB_0013e1d8;
              }
              goto LAB_0013f6d4;
            }
            uVar17 = *(undefined4 *)(*(long *)(param_1 + 0x3e) + 8);
            FUN_0013c9dc(param_1,pcVar11 + 2);
            iVar14 = FUN_0013c9f0(param_1,uVar17);
            if (iVar14 < 0) {
              if (2 < _gnutls_log_level) {
                uVar22 = 0x277;
                goto LAB_0013e2f8;
              }
              goto LAB_0013e200;
            }
            uVar22 = (*DAT_00282fd0)(0);
            *(undefined8 *)(param_1 + 0x2e) = uVar22;
            iVar16 = iVar16 + -0x23;
            if (iVar16 == -1) {
              if (2 < _gnutls_log_level) {
                uVar22 = 0x27b;
                goto LAB_0013e1d8;
              }
            }
            else {
              bVar7 = pcVar11[0x22];
              if (bVar7 < 0x21) {
                uVar23 = (uint)bVar7;
                iVar16 = iVar16 - uVar23;
                if (iVar16 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar22 = 0x284;
                    goto LAB_0013e1d8;
                  }
                }
                else {
                  iVar14 = uVar23 + 0x23;
                  if (param_1[0x1a5] == 1) {
                    if (iVar16 == 0) {
                      if (2 < _gnutls_log_level) {
                        uVar22 = 0x28b;
                        goto LAB_0013e1d8;
                      }
                    }
                    else {
                      iVar16 = (iVar16 + -1) - (uint)(byte)pcVar11[iVar14];
                      if (-1 < iVar16) {
                        iVar14 = uVar23 + 0x24 + (uint)(byte)pcVar11[iVar14];
                        goto LAB_0013e47c;
                      }
                      if (2 < _gnutls_log_level) {
                        uVar22 = 0x28d;
                        goto LAB_0013e1d8;
                      }
                    }
                  }
                  else {
LAB_0013e47c:
                    if (iVar16 + -2 < 0) {
                      if (2 < _gnutls_log_level) {
                        uVar22 = 0x292;
LAB_0013e1d8:
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","read_client_hello",uVar22
                                   );
                        iVar14 = -9;
                        goto LAB_0013e200;
                      }
                    }
                    else {
                      uVar10 = *(ushort *)(pcVar11 + iVar14) >> 8;
                      uVar8 = (uint)uVar10 | (*(ushort *)(pcVar11 + iVar14) & 0xff00ff) << 8;
                      if ((uVar8 == 0) || ((uVar10 & 1) != 0)) {
                        if (2 < _gnutls_log_level) {
                          uVar22 = 0x297;
                          goto LAB_0013e1d8;
                        }
                      }
                      else {
                        iVar16 = (iVar16 + -2) - uVar8;
                        pcVar1 = pcVar11 + (iVar14 + 2);
                        if (iVar16 < 0) {
                          if (2 < _gnutls_log_level) {
                            uVar22 = 0x29a;
                            goto LAB_0013e1d8;
                          }
                        }
                        else {
                          iVar14 = iVar14 + 2 + uVar8;
                          if (iVar16 == 0) {
                            if (2 < _gnutls_log_level) {
                              uVar22 = 0x29d;
                              goto LAB_0013e1d8;
                            }
                          }
                          else {
                            iVar3 = iVar14 + 1;
                            uVar15 = (uint)(byte)pcVar11[iVar14];
                            if (uVar15 == 0) {
                              if (2 < _gnutls_log_level) {
                                uVar22 = 0x2a1;
                                goto LAB_0013e1d8;
                              }
                            }
                            else {
                              iVar9 = (iVar16 + -1) - uVar15;
                              if (-1 < iVar9) {
                                pcVar4 = pcVar11 + (int)(iVar3 + uVar15);
                                iVar14 = FUN_0014c3f8(param_1,2,5,pcVar4,iVar9);
                                if (iVar14 < 0) {
                                  if (2 < _gnutls_log_level) {
                                    uVar22 = 0x2b3;
                                    goto LAB_0013e2f8;
                                  }
                                }
                                else {
                                  iVar14 = FUN_0014c3f8(param_1,2,3,pcVar4,iVar9);
                                  if (iVar14 < 0) {
                                    if (2 < _gnutls_log_level) {
                                      uVar22 = 0x2ba;
                                      goto LAB_0013e2f8;
                                    }
                                  }
                                  else {
                                    lVar18 = *(long *)(param_1 + 0x3e);
                                    if (lVar18 == 0) {
                                      iVar14 = -8;
                                      if (2 < _gnutls_log_level) {
                                        uVar22 = 0x2be;
                                        goto LAB_0013e2f8;
                                      }
                                    }
                                    else if (*(char *)(lVar18 + 0x1e) == '\0') {
                                      iVar14 = FUN_0014adb8(param_1,pcVar11 + 0x23,bVar7);
                                      if (bVar7 != 0) {
                                        *(undefined1 *)((long)param_1 + 0x1b1) = 1;
                                      }
                                      if (iVar14 == 0) {
                                        iVar14 = FUN_0013cd9c(param_1,pcVar1,uVar8,1);
                                        if (iVar14 < 0) {
                                          if (2 < _gnutls_log_level) {
                                            uVar22 = 0x2cb;
                                            goto LAB_0013e2f8;
                                          }
                                        }
                                        else {
                                          iVar14 = FUN_001319f0(param_1,0);
                                          if (-1 < iVar14) {
                                            *(undefined1 *)(param_1 + 0x6c) = 1;
                                            iVar16 = FUN_0013cc1c(param_1,cVar5,cVar6);
                                            goto LAB_0013e230;
                                          }
                                          if (2 < _gnutls_log_level) {
                                            uVar22 = 0x2cf;
                                            goto LAB_0013e2f8;
                                          }
                                        }
                                      }
                                      else {
                                        iVar14 = FUN_0013debc(param_1 + 0x24,param_1 + 0x2c);
                                        if (-1 < iVar14) {
                                          *(undefined1 *)(param_1 + 0x6c) = 0;
                                          goto LAB_0013e6f0;
                                        }
                                        if (2 < _gnutls_log_level) {
                                          uVar22 = 0x2da;
                                          goto LAB_0013e2f8;
                                        }
                                      }
                                    }
                                    else {
                                      if (uVar23 != 0) {
                                        memcpy(param_1 + 0x24,pcVar11 + 0x23,(ulong)bVar7);
                                      }
                                      *(byte *)(param_1 + 0x2c) = bVar7;
LAB_0013e6f0:
                                      iVar14 = FUN_0014c3f8(param_1,2,1,pcVar4,iVar9);
                                      if (iVar14 < 0) {
                                        if (2 < _gnutls_log_level) {
                                          uVar22 = 0x2f0;
                                          goto LAB_0013e2f8;
                                        }
                                      }
                                      else {
                                        iVar16 = FUN_0013cc1c(param_1,cVar5,cVar6);
                                        if (iVar16 < 0 && iVar16 != -0x4e3) {
                                          iVar14 = iVar16;
                                          if (2 < _gnutls_log_level) {
                                            uVar22 = 0x2f7;
                                            goto LAB_0013e2f8;
                                          }
                                        }
                                        else {
                                          iVar14 = FUN_0014c3f8(param_1,2,2,pcVar4,iVar9);
                                          if (iVar14 < 0) {
                                            if (2 < _gnutls_log_level) {
                                              uVar22 = 0x300;
                                              goto LAB_0013e2f8;
                                            }
                                          }
                                          else if ((*(char *)(lVar18 + 0x1e) == '\0') &&
                                                  ((char)param_1[0x6c] != '\0')) {
                                            *(short *)(param_1 + 0x9f) = (short)param_1[0x31];
                                            *(undefined2 *)((long)param_1 + 0x27a) =
                                                 *(undefined2 *)((long)param_1 + 0xc2);
                                            iVar14 = FUN_0013cd9c(param_1,pcVar1,uVar8,1);
                                            if (iVar14 < 0) {
                                              if (2 < _gnutls_log_level) {
                                                uVar22 = 0x30f;
                                                goto LAB_0013e2f8;
                                              }
                                            }
                                            else {
                                              iVar14 = FUN_001319f0(param_1,1);
                                              if (-1 < iVar14) {
                                                memcpy(param_1 + 0x24,pcVar11 + 0x23,(ulong)bVar7);
                                                *(byte *)(param_1 + 0x2c) = bVar7;
                                                goto LAB_0013e854;
                                              }
                                              if (2 < _gnutls_log_level) {
                                                uVar22 = 0x313;
                                                goto LAB_0013e2f8;
                                              }
                                            }
                                          }
                                          else {
                                            iVar14 = FUN_0013cd9c(param_1,pcVar1,uVar8,0);
                                            if (iVar14 < 0) {
                                              if (2 < _gnutls_log_level) {
                                                uVar22 = 800;
                                                goto LAB_0013e2f8;
                                              }
                                            }
                                            else {
                                              if (3 < _gnutls_log_level) {
                                                _gnutls_log(4,"HSK[%p]: Selected version %s\n",
                                                            param_1,**(undefined8 **)
                                                                      (param_1 + 0x3e));
                                              }
                                              lVar18 = 0;
                                              do {
                                                if (pcVar11[lVar18 + iVar3] == '\0') {
                                                  iVar14 = FUN_0014c3f8(param_1,2,0xb1,pcVar4,iVar9)
                                                  ;
                                                  if (iVar14 < 0) {
                                                    if (_gnutls_log_level < 3) goto LAB_0013e200;
                                                    uVar22 = 0x335;
                                                  }
                                                  else {
                                                    iVar14 = entry(param_1);
                                                    if (-1 < iVar14) goto LAB_0013e230;
                                                    if (_gnutls_log_level < 3) goto LAB_0013e200;
                                                    uVar22 = 0x33b;
                                                  }
                                                  goto LAB_0013e2f8;
                                                }
                                                lVar18 = lVar18 + 1;
                                              } while ((int)lVar18 < (int)uVar15);
                                              if (2 < _gnutls_log_level) {
                                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c",
                                                            "check_if_null_comp_present",0x46f);
                                              }
                                              iVar14 = -3;
                                              if (2 < _gnutls_log_level) {
                                                uVar22 = 0x32b;
LAB_0013e2f8:
                                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c",
                                                            "read_client_hello",uVar22);
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LAB_0013e200;
                              }
                              if (2 < _gnutls_log_level) {
                                uVar22 = 0x2a4;
                                goto LAB_0013e1d8;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else if (2 < _gnutls_log_level) {
                uVar22 = 0x281;
                goto LAB_0013e1d8;
              }
            }
LAB_0013f6d4:
            iVar16 = -9;
            goto LAB_0013e064;
          }
          iVar14 = -8;
          if (2 < _gnutls_log_level) {
            uVar22 = 0x268;
            goto LAB_0013e2f8;
          }
        }
LAB_0013e200:
        iVar16 = iVar14;
        if (_gnutls_log_level < 3) goto LAB_0013e064;
        uVar22 = 0x609;
        goto LAB_0013e040;
      }
      if (local_48 != 2) goto LAB_0013e0f0;
      if (local_8 < 0x22) {
        if (_gnutls_log_level < 3) goto LAB_0013f6d4;
        uVar22 = 0x724;
        goto LAB_0013e9c4;
      }
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"HSK[%p]: Server\'s version: %d.%d\n",param_1,*local_18,local_18[1]);
      }
      cVar5 = *pcVar11;
      cVar6 = pcVar11[1];
      lVar18 = *(long *)(param_1 + 0x3e);
      lVar19 = FUN_001e5738(cVar5,cVar6);
      if (lVar19 == 0) {
        if (_gnutls_log_level < 3) {
LAB_0013f6c4:
          iVar16 = -8;
          goto LAB_0013e064;
        }
        uVar22 = 0x733;
LAB_0013ea60:
        iVar14 = -8;
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","read_server_hello",uVar22);
      }
      else {
        if (*(char *)(lVar19 + 0x1e) != '\0') {
          if (_gnutls_log_level < 3) goto LAB_0013f6c4;
          uVar22 = 0x736;
          goto LAB_0013ea60;
        }
        lVar19 = _gnutls_version_to_entry(*(undefined4 *)(lVar19 + 8));
        *(long *)(param_1 + 0x3e) = lVar19;
        if (lVar19 == 0) {
          if (_gnutls_log_level < 3) goto LAB_0013f6c4;
          uVar22 = 0x739;
          goto LAB_0013ea60;
        }
        iVar16 = iVar16 + -0x23;
        if (iVar16 == -1) {
          if (_gnutls_log_level < 3) goto LAB_0013f6d4;
          uVar22 = 0x743;
          goto LAB_0013e9c4;
        }
        bVar7 = pcVar11[0x22];
        uVar24 = (ulong)bVar7;
        if ((iVar16 < (int)(uint)bVar7) || (uVar23 = (uint)bVar7, 0x20 < uVar23)) {
          if (_gnutls_log_level < 3) {
LAB_0013f6cc:
            iVar16 = -0x37;
            goto LAB_0013e064;
          }
          uVar22 = 0x747;
LAB_0013eb20:
          iVar14 = -0x37;
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","read_server_hello",uVar22);
          goto LAB_0013e9ec;
        }
        iVar16 = iVar16 - uVar23;
        if (iVar16 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0013f6d4;
          uVar22 = 0x74a;
LAB_0013e9c4:
          iVar14 = -9;
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","read_server_hello",uVar22);
        }
        else {
          if (iVar16 < 2) {
            if (_gnutls_log_level < 3) goto LAB_0013f6d4;
            uVar22 = 0x74e;
            goto LAB_0013e9c4;
          }
          iVar16 = iVar16 + -3;
          if (iVar16 == -1) {
            if (_gnutls_log_level < 3) goto LAB_0013f6d4;
            uVar22 = 0x754;
            goto LAB_0013e9c4;
          }
          pcVar1 = pcVar11 + (int)(uVar23 + 0x26);
          iVar14 = FUN_0014c3f8(param_1,0xc,5,pcVar1,iVar16);
          if (-1 < iVar14) {
            lVar19 = *(long *)(param_1 + 0x3e);
            if (lVar19 == 0) {
              if (_gnutls_log_level < 3) goto LAB_0013f6c4;
              uVar22 = 0x763;
            }
            else if ((*(char *)(lVar19 + 0x1e) == '\0') || (cVar5 == '\x03' && cVar6 == '\x03')) {
              iVar14 = FUN_001e5c20(param_1,*(undefined1 *)(lVar19 + 0x10),
                                    *(undefined1 *)(lVar19 + 0x11));
              if (iVar14 != 0) {
                uVar22 = *(undefined8 *)(pcVar11 + 10);
                *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(pcVar11 + 2);
                *(undefined8 *)(param_1 + 0x1e) = uVar22;
                uVar22 = *(undefined8 *)(pcVar11 + 0x1a);
                *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pcVar11 + 0x12);
                *(undefined8 *)(param_1 + 0x22) = uVar22;
                if ((param_1[0x1a5] != 1) && (*(uint *)(lVar19 + 8) < 5)) {
                  if (*param_1 != 2) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("session->security_parameters.entity == GNUTLS_CLIENT",
                                  "handshake.h",0x8f,"have_creds_for_tls13");
                  }
                  lVar20 = FUN_0014d620(param_1,1);
                  if (((lVar20 != 0) || (lVar20 = FUN_0014d620(param_1,4), lVar20 != 0)) &&
                     (lVar20 = FUN_001e5850(param_1), 4 < *(uint *)(lVar20 + 8))) {
                    if (*(uint *)(lVar19 + 8) == 4) {
                      iVar14 = memcmp(param_1 + 0x22,&DAT_0020035e,8);
                      if (iVar14 == 0) {
                        FUN_00143184(param_1,"Detected downgrade to TLS 1.2 from TLS 1.3\n");
                        if (2 < _gnutls_log_level) {
                          uVar22 = 0x10c;
                          goto LAB_0013ef60;
                        }
                        goto LAB_0013ef78;
                      }
                    }
                    else if ((*(uint *)(lVar19 + 8) < 4) &&
                            (iVar14 = memcmp(param_1 + 0x22,"DOWNGRD",8), iVar14 == 0)) {
                      FUN_00143184(param_1,"Detected downgrade to TLS 1.1 or earlier from TLS 1.3\n"
                                  );
                      if (2 < _gnutls_log_level) {
                        uVar22 = 0x113;
LAB_0013ef60:
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c",
                                    "_gnutls_set_server_random",uVar22);
                      }
LAB_0013ef78:
                      if (_gnutls_log_level < 3) goto LAB_0013f6cc;
                      uVar22 = 0x76f;
                      goto LAB_0013eb20;
                    }
                  }
                }
                pcVar4 = pcVar11 + 0x23;
                uVar23 = (uint)bVar7;
                if (*(char *)(lVar19 + 0x1e) == '\0') {
                  if (3 < _gnutls_log_level) {
                    _gnutls_log(4,"HSK[%p]: SessionID length: %d\n",param_1,uVar23);
                  }
                  if (3 < _gnutls_log_level) {
                    uVar22 = _gnutls_bin2hex(pcVar4,uVar24,auStack_90,0x41,0);
                    _gnutls_log(4,"HSK[%p]: SessionID: %s\n",param_1,uVar22);
                  }
                  if (((*(char *)((long)param_1 + 0x1b1) != '\0') ||
                      (*(char *)((long)param_1 + 0x6e5) != '\0')) &&
                     ((uVar23 != 0 &&
                      ((uVar23 == *(byte *)(param_1 + 0x9a) &&
                       (iVar14 = memcmp(pcVar4,param_1 + 0x92,uVar24), iVar14 == 0)))))) {
                    *(undefined8 *)(param_1 + 0x8a) = *(undefined8 *)(param_1 + 0x1c);
                    *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_1 + 0x1e);
                    *(undefined8 *)(param_1 + 0x8e) = *(undefined8 *)(param_1 + 0x20);
                    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x22);
                    *(undefined8 *)(param_1 + 0x82) = *(undefined8 *)(param_1 + 0x14);
                    *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(param_1 + 0x16);
                    *(undefined8 *)(param_1 + 0x86) = *(undefined8 *)(param_1 + 0x18);
                    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x1a);
                    iVar14 = FUN_00158474(param_1,*(undefined8 *)(param_1 + 0x72));
                    if (-1 < iVar14) {
                      *(undefined1 *)(param_1 + 0x6c) = 1;
                      iVar14 = FUN_0014c3f8(param_1,4,3,pcVar1,iVar16);
                      if (-1 < iVar14) goto LAB_0013e854;
                      if (2 < _gnutls_log_level) {
                        uVar22 = 0x77b;
                        goto LAB_0013ebec;
                      }
                      goto LAB_0013e9ec;
                    }
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","client_check_if_resuming",
                                  0x6eb);
                    }
                  }
                  *(undefined1 *)(param_1 + 0x6c) = 0;
                }
                *(byte *)(param_1 + 0x2c) = bVar7;
                if (uVar23 != 0) {
                  memcpy(param_1 + 0x24,pcVar4,uVar24);
                }
                lVar20 = *(long *)(param_1 + 0x3e);
                puVar21 = (undefined8 *)(*(long *)(param_1 + 0x68) + 0xc30);
                pcVar4 = pcVar11 + (int)(uVar23 + 0x23);
                puVar2 = puVar21 + *(uint *)(*(long *)(param_1 + 0x68) + 0x1430);
                for (; puVar2 != puVar21; puVar21 = puVar21 + 1) {
                  puVar25 = (undefined8 *)*puVar21;
                  if ((*pcVar4 == *(char *)(puVar25 + 1)) &&
                     (pcVar4[1] == *(char *)((long)puVar25 + 9))) {
                    iVar14 = FUN_00158474(param_1,puVar25);
                    if (iVar14 < 0) {
                      if (_gnutls_log_level < 3) goto LAB_0013eee0;
                      uVar22 = 0x693;
                    }
                    else {
                      if (3 < _gnutls_log_level) {
                        _gnutls_log(4,"HSK[%p]: Selected cipher suite: %s\n",param_1,*puVar25);
                      }
                      if (*(char *)(lVar20 + 0x1e) == '\0') {
                        uVar17 = *(undefined4 *)(puVar25 + 2);
                        if ((*(char *)((long)param_1 + 0x6e5) == '\0') &&
                           (lVar20 = FUN_0014d6bc(param_1,uVar17), lVar20 == 0)) {
                          iVar14 = -0x20;
                          if (_gnutls_log_level < 3) goto LAB_0013eee0;
                          uVar22 = 0x6a2;
                        }
                        else {
                          lVar20 = FUN_001e4fc4(uVar17);
                          *(long *)(param_1 + 0x16e) = lVar20;
                          if (lVar20 != 0) goto LAB_0013f16c;
                          if (3 < _gnutls_log_level) {
                            _gnutls_log(4,
                                        "HSK[%p]: Cannot find the appropriate handler for the KX algorithm\n"
                                        ,param_1);
                          }
                          iVar14 = -0x3b;
                          if (_gnutls_log_level < 3) goto LAB_0013eee0;
                          uVar22 = 0x6b1;
                        }
                      }
                      else {
                        if ((((uint)param_1[0x1da] >> 0xf & 1) == 0) ||
                           (*(int *)(*(undefined8 **)(param_1 + 0x60a) + 3) == *(int *)(puVar25 + 5)
                           )) {
LAB_0013f16c:
                          if (((uint)param_1[0x1da] >> 4 & 1) != 0) {
                            iVar14 = memcmp(pcVar4,param_1 + 0x338,2);
                            if (iVar14 != 0) {
                              if (_gnutls_log_level < 3) goto LAB_0013f6cc;
                              uVar22 = 0x791;
                              goto LAB_0013eb20;
                            }
                            if (lVar18 != lVar19) {
                              if (_gnutls_log_level < 3) goto LAB_0013f6cc;
                              uVar22 = 0x795;
                              goto LAB_0013eb20;
                            }
                          }
                          if (pcVar11[(int)(uVar23 + 0x25)] != '\0') {
                            if (_gnutls_log_level < 3) goto LAB_0013f6cc;
                            uVar22 = 0x799;
                            goto LAB_0013eb20;
                          }
                          uVar17 = 4;
                          if (*(char *)(lVar19 + 0x1e) != '\0') {
                            uVar17 = 8;
                          }
                          iVar14 = FUN_0014c3f8(param_1,uVar17,3,pcVar1,iVar16);
                          if (iVar14 < 0) {
                            if (_gnutls_log_level < 3) goto LAB_0013e9ec;
                            uVar22 = 0x7a8;
                            goto LAB_0013ebec;
                          }
                          if ((((*(char *)(lVar19 + 0x1e) == '\0') &&
                               (*(char *)(*(long *)(param_1 + 0x68) + 0x1446) != '\0')) &&
                              (*(char *)((long)param_1 + 0xe9) == '\0')) &&
                             ((lVar18 = _gnutls_cipher_to_entry
                                                  (*(undefined4 *)(*(long *)(param_1 + 4) + 0xc)),
                              lVar18 != 0 && (*(int *)(lVar18 + 0x10) == 1)))) {
                            iVar14 = -0x16;
                            if (_gnutls_log_level < 3) goto LAB_0013e9ec;
                            uVar22 = 0x7ae;
                            goto LAB_0013ebec;
                          }
                          iVar14 = FUN_0014c3f8(param_1,uVar17,1,pcVar1,iVar16);
                          if (iVar14 < 0) {
                            if (_gnutls_log_level < 3) goto LAB_0013e9ec;
                            uVar22 = 0x7b8;
                            goto LAB_0013ebec;
                          }
                          iVar14 = FUN_0014c3f8(param_1,uVar17,2,pcVar1,iVar16);
                          if (iVar14 < 0) {
                            if (_gnutls_log_level < 3) goto LAB_0013e9ec;
                            uVar22 = 0x7c0;
                            goto LAB_0013ebec;
                          }
                          iVar14 = FUN_0014c3f8(param_1,uVar17,0xb1,pcVar1,iVar16);
                          if (iVar14 < 0) {
                            if (_gnutls_log_level < 3) goto LAB_0013e9ec;
                            uVar22 = 0x7c8;
                            goto LAB_0013ebec;
                          }
                          if ((*(char *)(lVar19 + 0x1e) != '\0') &&
                             (((uint)param_1[0x1da] >> 0x16 & 1) == 0)) {
                            if (((uint)param_1[0x1da] >> 0xf & 1) == 0) {
                              iVar14 = 0;
                              uVar22 = 0;
                            }
                            else {
                              iVar14 = param_1[0x60e];
                              uVar22 = *(undefined8 *)(param_1 + 0x60c);
                              if (iVar14 == 0) {
                                if (_gnutls_log_level < 3) goto LAB_0013f6cc;
                                uVar22 = 0x7d2;
                                goto LAB_0013eb20;
                              }
                            }
                            iVar14 = FUN_00173744(param_1,uVar22,iVar14);
                            if (iVar14 < 0) {
                              if (_gnutls_log_level < 3) goto LAB_0013e9ec;
                              uVar22 = 0x7d7;
                              goto LAB_0013ebec;
                            }
                          }
                          iVar14 = entry(param_1);
                          if (-1 < iVar14) {
                            iVar16 = iVar14;
                            goto LAB_0013e238;
                          }
                          if (_gnutls_log_level < 3) goto LAB_0013e9ec;
                          uVar22 = 0x7de;
                          goto LAB_0013ebec;
                        }
                        if (3 < _gnutls_log_level) {
                          _gnutls_log(4,
                                      "HSK[%p]: PRF of ciphersuite differs with the PSK identity (cs: %s, id: %s)\n"
                                      ,param_1,*puVar25,**(undefined8 **)(param_1 + 0x60a));
                        }
                        iVar14 = -0x37;
                        if (_gnutls_log_level < 3) goto LAB_0013eee0;
                        uVar22 = 0x6ba;
                      }
                    }
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","set_client_ciphersuite",
                                uVar22);
                    goto LAB_0013eee0;
                  }
                }
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","set_client_ciphersuite",0x689);
                }
                iVar14 = -0x15;
                if (3 < _gnutls_log_level) {
                  _gnutls_log(4,"HSK[%p]: unsupported cipher suite %.2X.%.2X was negotiated\n",
                              param_1,pcVar11[(int)(uVar23 + 0x23)],pcVar4[1]);
                }
LAB_0013eee0:
                if (2 < _gnutls_log_level) {
                  uVar22 = 0x78a;
                  goto LAB_0013ebec;
                }
                goto LAB_0013e9ec;
              }
              if (_gnutls_log_level < 3) goto LAB_0013f6c4;
              uVar22 = 0x76a;
            }
            else {
              if (_gnutls_log_level < 3) goto LAB_0013f6c4;
              uVar22 = 0x766;
            }
            goto LAB_0013ea60;
          }
          if (2 < _gnutls_log_level) {
            uVar22 = 0x75f;
LAB_0013ebec:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","read_server_hello",uVar22);
          }
        }
      }
LAB_0013e9ec:
      iVar16 = iVar14;
      if (_gnutls_log_level < 3) goto LAB_0013e064;
      uVar22 = 0x614;
    }
    else {
      if (local_48 == 0x14) {
LAB_0013e120:
      }
      else if (local_48 < 0x15) {
        if (local_48 != 0xe) {
          bVar12 = 0xf < local_48;
          bVar13 = local_48 == 0x10;
LAB_0013e140:
          if (bVar12 && !bVar13) {
LAB_0013e0f0:
            iVar14 = -0x13;
            iVar16 = iVar14;
            if (_gnutls_log_level < 3) goto LAB_0013e064;
            uVar22 = 0x65b;
            goto LAB_0013e040;
          }
          goto LAB_0013e120;
        }
        if (CONCAT44(uStack_4,local_8) != 0) {
          iVar14 = -9;
          iVar16 = iVar14;
          if (_gnutls_log_level < 3) goto LAB_0013e064;
          uVar22 = 0x648;
          goto LAB_0013e040;
        }
LAB_0013e854:
        iVar16 = 0;
      }
      else {
        if (local_48 != 0x400) {
          if (local_48 < 0x401) {
            bVar12 = local_48 != 0x16;
            bVar13 = local_48 == 0x17;
            goto LAB_0013e140;
          }
          if (local_48 != 0x401) goto LAB_0013e0f0;
          iVar14 = FUN_0017885c(param_1,&local_20);
          if (iVar14 < 0) {
            iVar16 = iVar14;
            if (_gnutls_log_level < 3) goto LAB_0013e064;
            uVar22 = 0x62f;
          }
          else {
            iVar14 = FUN_0013c2dc(param_1,local_48,auStack_30,local_24,pcVar11,iVar16);
            if (-1 < iVar14) {
LAB_0013f5d0:
              iVar16 = 1;
              goto LAB_0013e238;
            }
            iVar16 = iVar14;
            if (_gnutls_log_level < 3) goto LAB_0013e064;
            uVar22 = 0x639;
          }
          goto LAB_0013e040;
        }
        iVar16 = FUN_0014d984(param_1,local_18,local_8);
LAB_0013e230:
        iVar14 = iVar16;
        if (iVar16 < 0) goto LAB_0013e200;
      }
LAB_0013e238:
      iVar14 = FUN_0013d07c(param_1,local_48,1,1,local_18,local_8);
      if (-1 < iVar14) {
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = local_20;
          param_4[1] = local_18;
          param_4[2] = local_10;
          param_4[3] = CONCAT44(uStack_4,local_8);
          return iVar16;
        }
        goto LAB_0013e064;
      }
      iVar16 = iVar14;
      if (_gnutls_log_level < 3) goto LAB_0013e064;
      uVar22 = 0x666;
    }
  }
LAB_0013e040:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_recv_handshake",uVar22);
  iVar16 = iVar14;
LAB_0013e064:
  FUN_0015ce04(&local_20);
  return iVar16;
}

