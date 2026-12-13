// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_buffer_init 的调用。
// rea decompile_all
// name: FUN_0014e038
// address: 0x14e038
// body: available
// range: 0x14e038-0x14f16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014e038(undefined4 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  undefined8 uVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  byte local_21;
  undefined1 auStack_20 [8];
  long local_18;
  long local_8;
  
  if (param_2 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar7 = 0x60;
LAB_0014e078:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","_gnutls_session_pack",uVar7);
    return -0x3b;
  }
  _gnutls_buffer_init(auStack_20);
  local_21 = gnutls_auth_get_type(param_1);
  iVar4 = FUN_0015ddac(auStack_20,0x20,0xfae1c0e3);
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar7 = 0x69;
LAB_0014e0f0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","_gnutls_session_pack",uVar7);
    return iVar4;
  }
  iVar4 = FUN_0015ddac(auStack_20,0x20,*(undefined8 *)(param_1 + 0x2e));
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar7 = 0x6a;
    goto LAB_0014e0f0;
  }
  iVar4 = FUN_0015ddac(auStack_20,0x20,*(undefined8 *)(param_1 + 0x16c));
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar7 = 0x6b;
    goto LAB_0014e0f0;
  }
  iVar4 = gnutls_buffer_append_data(auStack_20,&local_21,1);
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar7 = 0x6c;
    goto LAB_0014e0f0;
  }
  if (3 < local_21 - 1) {
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar7 = 0x92;
    goto LAB_0014e078;
  }
  iVar4 = param_1[0x650];
  iVar12 = (int)local_8;
  switch((uint)local_21) {
  case 1:
    if (iVar4 == 1) {
      piVar9 = *(int **)(param_1 + 0x64e);
    }
    else {
      piVar9 = (int *)0x0;
    }
    iVar4 = FUN_0015ddac(auStack_20,0x20,0);
    if (iVar4 < 0) {
      if (2 < _gnutls_log_level) {
        uVar7 = 0x1be;
        goto LAB_0014e744;
      }
    }
    else {
      iVar13 = (int)local_8;
      if (piVar9 == (int *)0x0) {
LAB_0014e794:
        uVar1 = (int)local_8 - iVar13;
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        *(uint *)(local_18 + iVar12) = uVar1 >> 0x10 | uVar1 << 0x10;
LAB_0014e690:
        if ((*(short *)(param_1 + 1) == *(short *)((long)param_1 + 6)) ||
           (((uint)param_1[0x1da] >> 0x15 & 1) != 0)) {
          iVar4 = FUN_00158348(param_1,70000,0);
          lVar2 = local_8;
          if (iVar4 < 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x373;
              goto LAB_0014e6c4;
            }
          }
          else {
            iVar4 = FUN_0015ddac(auStack_20,0x20,0);
            lVar3 = local_8;
            if (iVar4 < 0) {
              if (2 < _gnutls_log_level) {
                uVar7 = 0x37a;
                goto LAB_0014e6c4;
              }
            }
            else {
              iVar4 = FUN_0015ddac(auStack_20,0x20,*param_1);
              if (iVar4 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar7 = 0x37d;
                  goto LAB_0014e6c4;
                }
              }
              else {
                iVar4 = FUN_0015ddac(auStack_20,0x20,*(undefined4 *)(*(long *)(param_1 + 6) + 0x18))
                ;
                if (iVar4 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar7 = 0x37e;
                    goto LAB_0014e6c4;
                  }
                }
                else {
                  iVar4 = FUN_0015ddac(auStack_20,0x20,*(undefined1 *)((long)param_1 + 0xea));
                  if (iVar4 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar7 = 0x381;
                      goto LAB_0014e6c4;
                    }
                  }
                  else {
                    iVar4 = FUN_0015ddac(auStack_20,0x20,*(undefined1 *)((long)param_1 + 0xeb));
                    if (iVar4 < 0) {
                      if (2 < _gnutls_log_level) {
                        uVar7 = 899;
                        goto LAB_0014e6c4;
                      }
                    }
                    else {
                      iVar4 = gnutls_buffer_append_data(auStack_20,param_1 + 0x2c,1);
                      if (iVar4 < 0) {
                        if (2 < _gnutls_log_level) {
                          uVar7 = 0x386;
                          goto LAB_0014e6c4;
                        }
                      }
                      else {
                        iVar4 = gnutls_buffer_append_data
                                          (auStack_20,param_1 + 0x24,*(undefined1 *)(param_1 + 0x2c)
                                          );
                        if (iVar4 < 0) {
                          if (2 < _gnutls_log_level) {
                            uVar7 = 0x388;
                            goto LAB_0014e6c4;
                          }
                        }
                        else {
                          iVar4 = FUN_0015ddac(auStack_20,0x20,
                                               *(undefined4 *)(*(long *)(param_1 + 0x3e) + 8));
                          if (iVar4 < 0) {
                            if (2 < _gnutls_log_level) {
                              uVar7 = 0x38a;
                              goto LAB_0014e6c4;
                            }
                          }
                          else {
                            iVar4 = FUN_0015ddac(auStack_20,0x20,param_1[0x33]);
                            if (iVar4 < 0) {
                              if (2 < _gnutls_log_level) {
                                uVar7 = 0x38c;
                                goto LAB_0014e6c4;
                              }
                            }
                            else {
                              iVar4 = FUN_0015ddac(auStack_20,0x20,param_1[0x34]);
                              if (iVar4 < 0) {
                                if (2 < _gnutls_log_level) {
                                  uVar7 = 0x38d;
                                  goto LAB_0014e6c4;
                                }
                              }
                              else {
                                if (*(char *)(*(long *)(param_1 + 0x3e) + 0x1e) != '\0') {
LAB_0014eea8:
                                  uVar1 = (int)local_8 - (int)lVar3;
                                  uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
                                  *(uint *)(local_18 + (int)lVar2) = uVar1 >> 0x10 | uVar1 << 0x10;
                                  if (*(char *)(*(long *)(param_1 + 0x3e) + 0x1e) == '\0') {
LAB_0014f128:
                                    iVar4 = FUN_0014cd94(param_1,auStack_20);
                                    if (-1 < iVar4) {
LAB_0014f158:
                                      iVar4 = _gnutls_buffer_to_datum(auStack_20,param_2,0);
                                      return iVar4;
                                    }
                                    if (_gnutls_log_level < 3) goto LAB_0014e2a4;
                                    uVar7 = 0xac;
                                  }
                                  else {
                                    iVar4 = FUN_0015ddac(auStack_20,0x20,0);
                                    if (iVar4 < 0) {
                                      if (2 < _gnutls_log_level) {
                                        uVar7 = 0x14d;
                                        goto LAB_0014eefc;
                                      }
                                    }
                                    else {
                                      if (*(long *)(param_1 + 0x398) == 0) {
LAB_0014f11c:
                                        if (*(char *)(*(long *)(param_1 + 0x3e) + 0x1e) != '\0')
                                        goto LAB_0014f158;
                                        goto LAB_0014f128;
                                      }
                                      iVar4 = FUN_0015ddac(auStack_20,0x20,param_1[0x342]);
                                      if (iVar4 < 0) {
                                        if (2 < _gnutls_log_level) {
                                          uVar7 = 0x150;
LAB_0014eefc:
                                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c",
                                                      "tls13_pack_security_parameters",uVar7);
                                        }
                                      }
                                      else {
                                        iVar4 = FUN_0015ddac(auStack_20,0x20,param_1[0x343]);
                                        if (iVar4 < 0) {
                                          if (2 < _gnutls_log_level) {
                                            uVar7 = 0x152;
                                            goto LAB_0014eefc;
                                          }
                                        }
                                        else {
                                          iVar4 = FUN_0015e31c(auStack_20,8,param_1 + 0x344,
                                                               *(undefined8 *)(param_1 + 900));
                                          if (iVar4 < 0) {
                                            if (2 < _gnutls_log_level) {
                                              uVar7 = 0x156;
                                              goto LAB_0014eefc;
                                            }
                                          }
                                          else {
                                            uVar7 = *(undefined8 *)(param_1 + 900);
                                            iVar4 = FUN_0015e31c(auStack_20,0x20,
                                                                 *(undefined8 *)(param_1 + 0x398),
                                                                 param_1[0x39a]);
                                            if (iVar4 < 0) {
                                              if (2 < _gnutls_log_level) {
                                                uVar7 = 0x15a;
                                                goto LAB_0014eefc;
                                              }
                                            }
                                            else {
                                              iVar12 = param_1[0x39a];
                                              iVar4 = FUN_0015e31c(auStack_20,8,param_1 + 0x388,
                                                                   *(undefined4 *)
                                                                    (*(long *)(param_1 + 0x386) +
                                                                    0x1c));
                                              if (iVar4 < 0) {
                                                if (2 < _gnutls_log_level) {
                                                  uVar7 = 0x15e;
                                                  goto LAB_0014eefc;
                                                }
                                              }
                                              else {
                                                iVar13 = *(int *)(*(long *)(param_1 + 0x386) + 0x1c)
                                                ;
                                                iVar4 = FUN_0015ddac(auStack_20,0x20,param_1[0x33b])
                                                ;
                                                if (((iVar4 < 0) ||
                                                    (iVar4 = FUN_0015ddac(auStack_20,0x20,
                                                                          param_1[0x33a]), iVar4 < 0
                                                    )) || (iVar4 = FUN_0015ddac(auStack_20,0x20,
                                                                                *(undefined8 *)
                                                                                 (param_1 + 0x33c)),
                                                          iVar4 < 0)) {
                                                  if (2 < _gnutls_log_level) {
                                                    uVar7 = 0x160;
                                                    goto LAB_0014eefc;
                                                  }
                                                }
                                                else {
                                                  iVar4 = FUN_0015ddac(auStack_20,0x20,param_1[0x32]
                                                                      );
                                                  if (-1 < iVar4) {
                                                    uVar1 = iVar13 + (int)uVar7 + iVar12 + 0x1e;
                                                    uVar1 = (uVar1 & 0xff00ff00) >> 8 |
                                                            (uVar1 & 0xff00ff) << 8;
                                                    *(uint *)(local_18 + local_8) =
                                                         uVar1 >> 0x10 | uVar1 << 0x10;
                                                    goto LAB_0014f11c;
                                                  }
                                                  if (2 < _gnutls_log_level) {
                                                    uVar7 = 0x164;
                                                    goto LAB_0014eefc;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if (_gnutls_log_level < 3) goto LAB_0014e2a4;
                                    uVar7 = 0xa3;
                                  }
                                  break;
                                }
                                iVar4 = gnutls_buffer_append_data
                                                  (auStack_20,*(long *)(param_1 + 4) + 8,2);
                                if (iVar4 < 0) {
                                  if (2 < _gnutls_log_level) {
                                    uVar7 = 0x392;
                                    goto LAB_0014e6c4;
                                  }
                                }
                                else {
                                  iVar4 = FUN_0015e31c(auStack_20,8,param_1 + 8,0x30);
                                  if (iVar4 < 0) {
                                    if (2 < _gnutls_log_level) {
                                      uVar7 = 0x395;
                                      goto LAB_0014e6c4;
                                    }
                                  }
                                  else {
                                    iVar4 = FUN_0015e31c(auStack_20,8,param_1 + 0x14,0x20);
                                    if (iVar4 < 0) {
                                      if (2 < _gnutls_log_level) {
                                        uVar7 = 0x397;
                                        goto LAB_0014e6c4;
                                      }
                                    }
                                    else {
                                      iVar4 = FUN_0015e31c(auStack_20,8,param_1 + 0x1c,0x20);
                                      if (iVar4 < 0) {
                                        if (2 < _gnutls_log_level) {
                                          uVar7 = 0x399;
                                          goto LAB_0014e6c4;
                                        }
                                      }
                                      else {
                                        iVar4 = FUN_0015ddac(auStack_20,0x20,
                                                             *(undefined2 *)((long)param_1 + 0xc2));
                                        if (iVar4 < 0) {
                                          if (2 < _gnutls_log_level) {
                                            uVar7 = 0x39d;
                                            goto LAB_0014e6c4;
                                          }
                                        }
                                        else {
                                          iVar4 = FUN_0015ddac(auStack_20,0x20,
                                                               *(undefined2 *)(param_1 + 0x31));
                                          if (iVar4 < 0) {
                                            if (2 < _gnutls_log_level) {
                                              uVar7 = 0x3a0;
                                              goto LAB_0014e6c4;
                                            }
                                          }
                                          else if (*(long *)(param_1 + 0x36) == 0) {
                                            iVar4 = FUN_0015ddac(auStack_20,0x20,0);
                                            if (-1 < iVar4) goto LAB_0014edd8;
                                            if (2 < _gnutls_log_level) {
                                              uVar7 = 0x3a5;
                                              goto LAB_0014e6c4;
                                            }
                                          }
                                          else {
                                            iVar4 = FUN_0015ddac(auStack_20,0x20,
                                                                 *(undefined4 *)
                                                                  (*(long *)(param_1 + 0x36) + 8));
                                            if (iVar4 < 0) {
                                              if (2 < _gnutls_log_level) {
                                                uVar7 = 0x3a3;
                                                goto LAB_0014e6c4;
                                              }
                                            }
                                            else {
LAB_0014edd8:
                                              iVar4 = FUN_0015ddac(auStack_20,0x20,param_1[0x38]);
                                              if (iVar4 < 0) {
                                                if (2 < _gnutls_log_level) {
                                                  uVar7 = 0x3a9;
LAB_0014e6c4:
                                                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",
                                                              "session_pack.c",
                                                              "pack_security_parameters",uVar7);
                                                }
                                              }
                                              else {
                                                iVar4 = FUN_0015ddac(auStack_20,0x20,param_1[0x39]);
                                                if (iVar4 < 0) {
                                                  if (2 < _gnutls_log_level) {
                                                    uVar7 = 0x3ab;
                                                    goto LAB_0014e6c4;
                                                  }
                                                }
                                                else {
                                                  iVar4 = FUN_0015ddac(auStack_20,0x20,
                                                                       *(undefined1 *)
                                                                        (param_1 + 0x3a));
                                                  if (iVar4 < 0) {
                                                    if (2 < _gnutls_log_level) {
                                                      uVar7 = 0x3ad;
                                                      goto LAB_0014e6c4;
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = FUN_0015ddac(auStack_20,0x20,
                                                                         *(undefined1 *)
                                                                          ((long)param_1 + 0xe9));
                                                    if (-1 < iVar4) goto LAB_0014eea8;
                                                    if (2 < _gnutls_log_level) {
                                                      uVar7 = 0x3af;
                                                      goto LAB_0014e6c4;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          iVar4 = -0x198;
          if (2 < _gnutls_log_level) {
            uVar7 = 0x36d;
            goto LAB_0014e6c4;
          }
        }
        if (_gnutls_log_level < 3) goto LAB_0014e2a4;
        uVar7 = 0x9b;
        break;
      }
      iVar4 = FUN_0015ddac(auStack_20,0x20,(long)*piVar9);
      if (iVar4 < 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x1c3;
LAB_0014e744:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","pack_certificate_auth_info",uVar7);
        }
      }
      else {
        iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(piVar9 + 2),piVar9[4]);
        if (iVar4 < 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x1c5;
            goto LAB_0014e744;
          }
        }
        else {
          iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(piVar9 + 6),piVar9[8]);
          if (iVar4 < 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x1c7;
              goto LAB_0014e744;
            }
          }
          else {
            iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(piVar9 + 10),piVar9[0xc]);
            if (iVar4 < 0) {
              if (2 < _gnutls_log_level) {
                uVar7 = 0x1c9;
                goto LAB_0014e744;
              }
            }
            else {
              iVar4 = FUN_0015ddac(auStack_20,0x20,piVar9[0x14]);
              if (iVar4 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar7 = 0x1cb;
                  goto LAB_0014e744;
                }
              }
              else {
                for (uVar11 = 0; (uint)uVar11 < (uint)piVar9[0x14];
                    uVar11 = (ulong)((uint)uVar11 + 1)) {
                  iVar4 = FUN_0015e31c(auStack_20,0x20,
                                       *(undefined8 *)(*(long *)(piVar9 + 0x12) + uVar11 * 0x10),
                                       *(undefined4 *)(*(long *)(piVar9 + 0x12) + uVar11 * 0x10 + 8)
                                      );
                  if (iVar4 < 0) {
                    if (_gnutls_log_level < 3) goto LAB_0014e768;
                    uVar7 = 0x1d2;
                    goto LAB_0014e744;
                  }
                }
                iVar4 = FUN_0015ddac(auStack_20,0x20,piVar9[0x10]);
                if (-1 < iVar4) {
                  for (uVar11 = 0; (uint)uVar11 < (uint)piVar9[0x10];
                      uVar11 = (ulong)((uint)uVar11 + 1)) {
                    iVar4 = FUN_0015e31c(auStack_20,0x20,
                                         *(undefined8 *)(*(long *)(piVar9 + 0xe) + uVar11 * 0x10),
                                         *(undefined4 *)
                                          (*(long *)(piVar9 + 0xe) + uVar11 * 0x10 + 8));
                    if (iVar4 < 0) {
                      if (_gnutls_log_level < 3) goto LAB_0014e768;
                      uVar7 = 0x1dc;
                      goto LAB_0014e744;
                    }
                  }
                  goto LAB_0014e794;
                }
                if (2 < _gnutls_log_level) {
                  uVar7 = 0x1d5;
                  goto LAB_0014e744;
                }
              }
            }
          }
        }
      }
    }
LAB_0014e768:
    if (_gnutls_log_level < 3) goto LAB_0014e2a4;
    uVar7 = 0x8d;
    break;
  case 2:
    if (iVar4 == 2) {
      piVar9 = *(int **)(param_1 + 0x64e);
    }
    else {
      piVar9 = (int *)0x0;
    }
    iVar4 = FUN_0015ddac(auStack_20,0x20,0);
    lVar2 = local_8;
    if (iVar4 < 0) {
      if (2 < _gnutls_log_level) {
        uVar7 = 0x2ab;
        goto LAB_0014e550;
      }
    }
    else {
      if (piVar9 == (int *)0x0) {
LAB_0014e67c:
        uVar1 = (int)local_8 - (int)lVar2;
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        *(uint *)(local_18 + iVar12) = uVar1 >> 0x10 | uVar1 << 0x10;
        goto LAB_0014e690;
      }
      iVar4 = FUN_0015ddac(auStack_20,0x20,(long)*piVar9);
      if (iVar4 < 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x2af;
LAB_0014e550:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","pack_anon_auth_info",uVar7);
        }
      }
      else {
        iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(piVar9 + 2),piVar9[4]);
        if (iVar4 < 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x2b1;
            goto LAB_0014e550;
          }
        }
        else {
          iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(piVar9 + 6),piVar9[8]);
          if (iVar4 < 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x2b3;
              goto LAB_0014e550;
            }
          }
          else {
            iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(piVar9 + 10),piVar9[0xc]);
            if (-1 < iVar4) goto LAB_0014e67c;
            if (2 < _gnutls_log_level) {
              uVar7 = 0x2b5;
              goto LAB_0014e550;
            }
          }
        }
      }
    }
    if (_gnutls_log_level < 3) goto LAB_0014e2a4;
    uVar7 = 0x85;
    break;
  case 3:
    if (iVar4 == 3) {
      pcVar8 = *(char **)(param_1 + 0x64e);
      if (pcVar8 == (char *)0x0) goto LAB_0014e2b4;
      sVar5 = strlen(pcVar8);
      iVar10 = (int)sVar5 + 1;
    }
    else {
      pcVar8 = (char *)0x0;
LAB_0014e2b4:
      iVar10 = 0;
    }
    iVar12 = (int)local_8;
    iVar4 = FUN_0015ddac(auStack_20,0x20,0);
    if (iVar4 < 0) {
      if (2 < _gnutls_log_level) {
        uVar7 = 0x262;
LAB_0014e248:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","pack_srp_auth_info",uVar7);
      }
    }
    else {
      iVar13 = (int)local_8;
      iVar4 = FUN_0015e31c(auStack_20,0x20,pcVar8,(long)iVar10);
      if (-1 < iVar4) goto LAB_0014e794;
      if (2 < _gnutls_log_level) {
        uVar7 = 0x265;
        goto LAB_0014e248;
      }
    }
    if (_gnutls_log_level < 3) goto LAB_0014e2a4;
    uVar7 = 0x73;
    break;
  case 4:
    if ((iVar4 == 4) && (pcVar8 = *(char **)(param_1 + 0x64e), pcVar8 != (char *)0x0)) {
      sVar5 = strlen(pcVar8);
      sVar6 = strlen(pcVar8 + 0xc0);
      iVar12 = (int)local_8;
      iVar4 = FUN_0015ddac(auStack_20,0x20,0);
      if (iVar4 < 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x310;
          goto LAB_0014e324;
        }
      }
      else {
        iVar13 = (int)local_8;
        iVar4 = FUN_0015e31c(auStack_20,0x20,pcVar8,(long)((int)sVar5 + 1));
        if (iVar4 < 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x313;
            goto LAB_0014e324;
          }
        }
        else {
          iVar4 = FUN_0015e31c(auStack_20,0x20,pcVar8 + 0xc0,(long)((int)sVar6 + 1));
          if (iVar4 < 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x314;
              goto LAB_0014e324;
            }
          }
          else {
            iVar4 = FUN_0015ddac(auStack_20,0x20,(long)*(int *)(pcVar8 + 0x88));
            if (iVar4 < 0) {
              if (2 < _gnutls_log_level) {
                uVar7 = 0x316;
                goto LAB_0014e324;
              }
            }
            else {
              iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(pcVar8 + 0x90),
                                   *(undefined4 *)(pcVar8 + 0x98));
              if (iVar4 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar7 = 0x317;
                  goto LAB_0014e324;
                }
              }
              else {
                iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(pcVar8 + 0xa0),
                                     *(undefined4 *)(pcVar8 + 0xa8));
                if (iVar4 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar7 = 0x319;
                    goto LAB_0014e324;
                  }
                }
                else {
                  iVar4 = FUN_0015e31c(auStack_20,0x20,*(undefined8 *)(pcVar8 + 0xb0),
                                       *(undefined4 *)(pcVar8 + 0xb8));
                  if (-1 < iVar4) goto LAB_0014e794;
                  if (2 < _gnutls_log_level) {
                    uVar7 = 0x31b;
                    goto LAB_0014e324;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar4 = -0x3b;
      if (2 < _gnutls_log_level) {
        uVar7 = 0x30a;
LAB_0014e324:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","pack_psk_auth_info",uVar7);
      }
    }
    if (_gnutls_log_level < 3) goto LAB_0014e2a4;
    uVar7 = 0x7c;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","_gnutls_session_pack",uVar7);
LAB_0014e2a4:
  FUN_0015ce04(auStack_20);
  return iVar4;
}

