// 功能：功能未能确认；可见对 _gnutls_log、gnutls_error_is_fatal 的调用。
// rea decompile_all
// name: FUN_00137cf4
// address: 0x137cf4
// body: available
// range: 0x137cf4-0x13910f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00137cf4(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 auStack_44 [68];
  
  switch(*(undefined4 *)(param_1 + 0x18c)) {
  case 0x5a:
    iVar2 = FUN_0013c8b4(param_1,*(undefined8 *)(param_1 + 0x18),0);
    *(undefined4 *)(param_1 + 0x18c) = 0x5a;
    if (-1 < iVar2) goto switchD_00137d30_caseD_5b;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x17a);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
    uVar4 = 0x17a;
    break;
  case 0x5b:
switchD_00137d30_caseD_5b:
    iVar2 = FUN_00178518(param_1,*(int *)(param_1 + 0x18c) == 0x5b);
    *(undefined4 *)(param_1 + 0x18c) = 0x5b;
    if (-1 < iVar2) goto switchD_00137d30_caseD_5c;
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
      return -0x26;
    }
    uVar1 = *(uint *)(param_1 + 0x6e0);
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x17f);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
    uVar4 = 0x17f;
    break;
  case 0x5c:
switchD_00137d30_caseD_5c:
    iVar2 = FUN_0013db40(param_1,*(int *)(param_1 + 0x18c) == 0x5c);
    *(undefined4 *)(param_1 + 0x18c) = 0x5c;
    if (-1 < iVar2) goto switchD_00137d30_caseD_5d;
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
      return -0x26;
    }
    uVar1 = *(uint *)(param_1 + 0x6e0);
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x185);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
    uVar4 = 0x185;
    break;
  case 0x5d:
switchD_00137d30_caseD_5d:
    iVar2 = FUN_0013df3c(param_1,1,0,0);
    if (iVar2 == -0x4e3) {
      iVar2 = -0x34;
      *(undefined4 *)(param_1 + 0x18c) = 0x5e;
    }
    else {
      *(undefined4 *)(param_1 + 0x18c) = 0x5d;
      if (-1 < iVar2) goto switchD_00137d30_caseD_5e;
    }
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
      return -0x26;
    }
    uVar1 = *(uint *)(param_1 + 0x6e0);
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x196);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
    uVar4 = 0x196;
    break;
  case 0x5e:
switchD_00137d30_caseD_5e:
    iVar2 = FUN_0013fd98(param_1,*(int *)(param_1 + 0x18c) == 0x5e);
    *(undefined4 *)(param_1 + 0x18c) = 0x5e;
    if (-1 < iVar2) goto switchD_00137d30_caseD_63;
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
      return -0x26;
    }
    uVar1 = *(uint *)(param_1 + 0x6e0);
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x19b);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
    uVar4 = 0x19b;
    break;
  default:
    iVar2 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar4 = 0x241;
    goto LAB_00138e20;
  case 99:
  case 100:
switchD_00137d30_caseD_63:
    if ((*(uint *)(param_1 + 0x768) >> 3 & 1) == 0) {
      iVar2 = FUN_0013db40(param_1,*(int *)(param_1 + 0x18c) == 100);
      *(undefined4 *)(param_1 + 0x18c) = 100;
      if (iVar2 < 0) {
        if (iVar2 == -0x34 || iVar2 == -0x1c) {
          return iVar2;
        }
        if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
          return -0x26;
        }
        uVar1 = *(uint *)(param_1 + 0x6e0);
        if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x1a5
                     );
        }
        iVar3 = gnutls_error_is_fatal(iVar2);
        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
        uVar4 = 0x1a5;
        break;
      }
    }
  case 0x65:
    *(undefined4 *)(param_1 + 0x18c) = 0x65;
    if ((*(uint *)(param_1 + 0x768) >> 0x17 & 1) == 0) {
      iVar2 = FUN_00136e40(param_1);
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x1b9
                     );
        }
        iVar3 = gnutls_error_is_fatal(iVar2);
        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
        uVar4 = 0x1b9;
      }
      else {
        iVar2 = FUN_00159ccc(param_1,0);
LAB_001382f8:
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",
                        0x1bd);
          }
          iVar3 = gnutls_error_is_fatal(iVar2);
          if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
          uVar4 = 0x1bd;
        }
        else {
switchD_00137d30_caseD_66:
          iVar2 = FUN_00176120(param_1,*(int *)(param_1 + 0x18c) == 0x66);
          *(undefined4 *)(param_1 + 0x18c) = 0x66;
          if (iVar2 < 0) {
            if (iVar2 == -0x34 || iVar2 == -0x1c) {
              return iVar2;
            }
            if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
              return -0x26;
            }
            uVar1 = *(uint *)(param_1 + 0x6e0);
            if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",
                          0x1c2);
            }
            iVar3 = gnutls_error_is_fatal(iVar2);
            if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
            uVar4 = 0x1c2;
          }
          else {
switchD_00137d30_caseD_67:
            iVar2 = FUN_001768e8(param_1,*(int *)(param_1 + 0x18c) == 0x67);
            *(undefined4 *)(param_1 + 0x18c) = 0x67;
            if (iVar2 < 0) {
              if (iVar2 == -0x34 || iVar2 == -0x1c) {
                return iVar2;
              }
              if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                return -0x26;
              }
              uVar1 = *(uint *)(param_1 + 0x6e0);
              if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server"
                            ,0x1c7);
              }
              iVar3 = gnutls_error_is_fatal(iVar2);
              if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
              uVar4 = 0x1c7;
            }
            else {
switchD_00137d30_caseD_68:
              iVar2 = FUN_0017a9b4(param_1,*(int *)(param_1 + 0x18c) == 0x68);
              *(undefined4 *)(param_1 + 0x18c) = 0x68;
              if (iVar2 < 0) {
                if (iVar2 == -0x34 || iVar2 == -0x1c) {
                  return iVar2;
                }
                if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                  return -0x26;
                }
                uVar1 = *(uint *)(param_1 + 0x6e0);
                if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                              "_gnutls13_handshake_server",0x1cc);
                }
                iVar3 = gnutls_error_is_fatal(iVar2);
                if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
                uVar4 = 0x1cc;
              }
              else {
switchD_00137d30_caseD_69:
                iVar2 = FUN_001770bc(param_1,*(int *)(param_1 + 0x18c) == 0x69);
                *(undefined4 *)(param_1 + 0x18c) = 0x69;
                if (iVar2 < 0) {
                  if (iVar2 == -0x34 || iVar2 == -0x1c) {
                    return iVar2;
                  }
                  if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                    return -0x26;
                  }
                  uVar1 = *(uint *)(param_1 + 0x6e0);
                  if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                "_gnutls13_handshake_server",0x1d1);
                  }
                  iVar3 = gnutls_error_is_fatal(iVar2);
                  if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
                  uVar4 = 0x1d1;
                }
                else {
switchD_00137d30_caseD_6a:
                  iVar2 = FUN_00177d6c(param_1,*(int *)(param_1 + 0x18c) == 0x6a);
                  *(undefined4 *)(param_1 + 0x18c) = 0x6a;
                  if (iVar2 < 0) {
                    if (iVar2 == -0x34 || iVar2 == -0x1c) {
                      return iVar2;
                    }
                    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                      return -0x26;
                    }
                    uVar1 = *(uint *)(param_1 + 0x6e0);
                    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                  "_gnutls13_handshake_server",0x1d6);
                    }
                    iVar3 = gnutls_error_is_fatal(iVar2);
                    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
                    uVar4 = 0x1d6;
                  }
                  else {
switchD_00137d30_caseD_6b:
                    iVar2 = FUN_0017b138(param_1);
                    *(undefined4 *)(param_1 + 0x18c) = 0x6b;
                    if (iVar2 < 0) {
                      if (iVar2 == -0x34 || iVar2 == -0x1c) {
                        return iVar2;
                      }
                      if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                        return -0x26;
                      }
                      uVar1 = *(uint *)(param_1 + 0x6e0);
                      if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                    "_gnutls13_handshake_server",0x1db);
                      }
                      iVar3 = gnutls_error_is_fatal(iVar2);
                      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
                      uVar4 = 0x1db;
                    }
                    else if (((*(uint *)(param_1 + 0x768) >> 0x17 & 1) == 0) ||
                            (iVar2 = FUN_00159d38(param_1,0), -1 < iVar2)) {
switchD_00137d30_caseD_6c:
                      iVar2 = FUN_00136cac(param_1);
                      if (iVar2 < 0) {
                        if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                      "_gnutls13_handshake_server",0x1e7);
                        }
                        iVar3 = gnutls_error_is_fatal(iVar2);
                        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                        goto LAB_00137dd4;
                        uVar4 = 0x1e7;
                      }
                      else if ((*(uint *)(param_1 + 0x768) & 0x8020) == 0) {
                        *(undefined4 *)(param_1 + 0x18c) = 0x6c;
                        iVar2 = FUN_00177a7c(*(undefined8 *)(param_1 + 0x18),param_1 + 0x148c,
                                             param_1 + 0x158,auStack_44);
                        if (iVar2 < 0) {
                          if (2 < _gnutls_log_level) {
                            uVar4 = 0xe6;
LAB_00138970:
                            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                        "generate_non_auth_rms_keys",uVar4);
                          }
                        }
                        else {
                          local_48 = 0x14;
                          uVar5 = *(ulong *)(param_1 + 0x170);
                          uVar1 = *(uint *)(*(long *)(param_1 + 0x18) + 0x1c);
                          local_46 = (undefined1)(uVar1 >> 8);
                          local_47 = (undefined1)((uVar1 & 0xff00ff) >> 0x10);
                          local_45 = (undefined1)(uVar1 & 0xff00ff);
                          iVar2 = gnutls_buffer_append_data(param_1 + 0x158,&local_48,uVar1 + 4);
                          if (iVar2 < 0) {
                            if (2 < _gnutls_log_level) {
                              uVar4 = 0xf0;
                              goto LAB_00138970;
                            }
                          }
                          else {
                            iVar2 = FUN_00173b0c(param_1,"res master",10,
                                                 *(undefined8 *)(param_1 + 0x160),
                                                 *(undefined8 *)(param_1 + 0x170),param_1 + 0x1408,
                                                 param_1 + 0x15cc);
                            if (-1 < iVar2) {
                              *(ulong *)(param_1 + 0x170) = uVar5 & 0xffffffff;
                              *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x200000;
                              if (3 < _gnutls_log_level) {
                                _gnutls_log(4,
                                            "HSK[%p]: unauthenticated session eligible for early start\n"
                                            ,param_1);
                              }
                              goto LAB_00138ad4;
                            }
                            if (2 < _gnutls_log_level) {
                              uVar4 = 0xf8;
                              goto LAB_00138970;
                            }
                          }
                        }
                        if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                      "_gnutls13_handshake_server",0x1ef);
                        }
                        iVar3 = gnutls_error_is_fatal(iVar2);
                        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                        goto LAB_00137dd4;
                        uVar4 = 0x1ef;
                      }
                      else {
LAB_00138ad4:
                        iVar2 = FUN_00159da0(param_1,1);
                        if (iVar2 < 0) {
                          if (2 < _gnutls_log_level) {
                            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                        "_gnutls13_handshake_server",0x1f6);
                          }
                          iVar3 = gnutls_error_is_fatal(iVar2);
                          if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                          goto LAB_00137dd4;
                          uVar4 = 0x1f6;
                        }
                        else {
                          if (3 < _gnutls_log_level) {
                            _gnutls_log(4,"HSK[%p]: switching early to application traffic keys\n",
                                        param_1);
                          }
switchD_00137d30_caseD_6d:
                          if (*(char *)(param_1 + 0x1b0) != '\0') {
                            FUN_001581ec(param_1);
                          }
                          if ((*(uint *)(param_1 + 0x768) >> 0x15 & 1) != 0) {
                            iVar2 = FUN_00179148(param_1,1,*(int *)(param_1 + 0x18c) == 0x6d);
                            *(undefined4 *)(param_1 + 0x18c) = 0x6d;
                            if (iVar2 < 0) {
                              if (iVar2 == -0x34 || iVar2 == -0x1c) {
                                return iVar2;
                              }
                              if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                                return -0x26;
                              }
                              uVar1 = *(uint *)(param_1 + 0x6e0);
                              if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
                              if (2 < _gnutls_log_level) {
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                            "_gnutls13_handshake_server",0x204);
                              }
                              iVar3 = gnutls_error_is_fatal(iVar2);
                              if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                              goto LAB_00137dd4;
                              uVar4 = 0x204;
                              break;
                            }
                            if (((uint)*(undefined8 *)(param_1 + 0x820) >> 0x11 & 1) != 0) {
                              *(undefined4 *)(param_1 + 0x18c) = 0x71;
                              if (2 < _gnutls_log_level) {
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                            "_gnutls13_handshake_server",0x20c);
                              }
                              *(undefined4 *)(param_1 + 0x814) = 6;
                              return 0;
                            }
                          }
switchD_00137d30_caseD_6e:
                          iVar2 = FUN_0017a164(param_1);
                          *(undefined4 *)(param_1 + 0x18c) = 0x6e;
                          if (iVar2 < 0) {
                            if (iVar2 == -0x34 || iVar2 == -0x1c) {
                              return iVar2;
                            }
                            if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                              return -0x26;
                            }
                            uVar1 = *(uint *)(param_1 + 0x6e0);
                            if ((uVar1 < 0x10) && (iVar2 == -7)) {
LAB_00137e58:
                              *(uint *)(param_1 + 0x6e0) = uVar1 + 1;
                              return iVar2;
                            }
                            if (2 < _gnutls_log_level) {
                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                          "_gnutls13_handshake_server",0x216);
                            }
                            iVar3 = gnutls_error_is_fatal(iVar2);
                            if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                            goto LAB_00137dd4;
                            uVar4 = 0x216;
                          }
                          else {
switchD_00137d30_caseD_6f:
                            iVar2 = FUN_00176d60(param_1);
                            *(undefined4 *)(param_1 + 0x18c) = 0x6f;
                            if (iVar2 < 0) {
                              if (iVar2 == -0x34 || iVar2 == -0x1c) {
                                return iVar2;
                              }
                              if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                                return -0x26;
                              }
                              uVar1 = *(uint *)(param_1 + 0x6e0);
                              if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
                              if (2 < _gnutls_log_level) {
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                            "_gnutls13_handshake_server",0x21b);
                              }
                              iVar3 = gnutls_error_is_fatal(iVar2);
                              if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                              goto LAB_00137dd4;
                              uVar4 = 0x21b;
                            }
                            else {
switchD_00137d30_caseD_70:
                              iVar2 = FUN_0013d9fc(param_1,2);
                              *(undefined4 *)(param_1 + 0x18c) = 0x70;
                              if (iVar2 < 0) {
                                if (_gnutls_log_level < 3) {
                                  return iVar2;
                                }
                                uVar4 = 0x221;
LAB_00138e20:
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                            "_gnutls13_handshake_server",uVar4);
                                return iVar2;
                              }
switchD_00137d30_caseD_71:
                              iVar2 = FUN_00177b9c(param_1);
                              *(undefined4 *)(param_1 + 0x18c) = 0x71;
                              if (iVar2 < 0) {
                                if (iVar2 == -0x34 || iVar2 == -0x1c) {
                                  return iVar2;
                                }
                                if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                                  return -0x26;
                                }
                                uVar1 = *(uint *)(param_1 + 0x6e0);
                                if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
                                if (2 < _gnutls_log_level) {
                                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                              "_gnutls13_handshake_server",0x226);
                                }
                                iVar3 = gnutls_error_is_fatal(iVar2);
                                if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                                goto LAB_00137dd4;
                                uVar4 = 0x226;
                              }
                              else {
switchD_00137d30_caseD_72:
                                *(undefined4 *)(param_1 + 0x18c) = 0x72;
                                if (((*(uint *)(param_1 + 0x768) >> 0x15 & 1) == 0) &&
                                   (iVar2 = FUN_00136c20(param_1), iVar2 < 0)) {
                                  if (2 < _gnutls_log_level) {
                                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                                "_gnutls13_handshake_server",0x22f);
                                  }
                                  iVar3 = gnutls_error_is_fatal(iVar2);
                                  if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                                  goto LAB_00137dd4;
                                  uVar4 = 0x22f;
                                }
                                else {
                                  iVar2 = FUN_00159d38(param_1,1);
                                  if (iVar2 < 0) {
                                    if (2 < _gnutls_log_level) {
                                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                                  "_gnutls13_handshake_server",0x233);
                                    }
                                    iVar3 = gnutls_error_is_fatal(iVar2);
                                    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                                    goto LAB_00137dd4;
                                    uVar4 = 0x233;
                                  }
                                  else {
switchD_00137d30_caseD_73:
                                    if ((*(uint *)(param_1 + 0x768) & 0x240000) != 0) {
LAB_001390b8:
                                      *(undefined1 *)(param_1 + 0x690) = 1;
                                      *(undefined4 *)(param_1 + 0x18c) = 0;
                                      *(undefined4 *)(param_1 + 0x814) = 0;
                                      if (((uint)*(undefined8 *)(param_1 + 0x820) >> 0xe & 1) != 0)
                                      {
                                        *(undefined8 *)(param_1 + 0x748) =
                                             *(undefined8 *)(param_1 + 0x158);
                                        *(undefined8 *)(param_1 + 0x750) =
                                             *(undefined8 *)(param_1 + 0x160);
                                        *(undefined8 *)(param_1 + 0x758) =
                                             *(undefined8 *)(param_1 + 0x168);
                                        *(undefined8 *)(param_1 + 0x760) =
                                             *(undefined8 *)(param_1 + 0x170);
                                        _gnutls_buffer_init();
                                      }
                                      return 0;
                                    }
                                    iVar2 = FUN_00179148(param_1,1,*(int *)(param_1 + 0x18c) == 0x73
                                                        );
                                    *(undefined4 *)(param_1 + 0x18c) = 0x73;
                                    if (-1 < iVar2) goto LAB_001390b8;
                                    if (iVar2 == -0x34 || iVar2 == -0x1c) {
                                      return iVar2;
                                    }
                                    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                                      return -0x26;
                                    }
                                    uVar1 = *(uint *)(param_1 + 0x6e0);
                                    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_00137e58;
                                    if (2 < _gnutls_log_level) {
                                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                                  "_gnutls13_handshake_server",0x23b);
                                    }
                                    iVar3 = gnutls_error_is_fatal(iVar2);
                                    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                                    goto LAB_00137dd4;
                                    uVar4 = 0x23b;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                    "_gnutls13_handshake_server",0x1df);
                      }
                      iVar3 = gnutls_error_is_fatal(iVar2);
                      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
                      uVar4 = 0x1df;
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
      iVar2 = FUN_00159d38(param_1,4);
      if (iVar2 == 0) {
        *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
        iVar2 = FUN_001599a0(param_1,70000);
      }
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x1b1
                     );
        }
        iVar3 = gnutls_error_is_fatal(iVar2);
        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
        uVar4 = 0x1b1;
      }
      else {
        iVar2 = FUN_00136e40(param_1);
        if (-1 < iVar2) {
          iVar2 = FUN_00159da0(param_1,0);
          goto LAB_001382f8;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",0x1b4
                     );
        }
        iVar3 = gnutls_error_is_fatal(iVar2);
        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137dd4;
        uVar4 = 0x1b4;
      }
    }
    break;
  case 0x66:
    goto switchD_00137d30_caseD_66;
  case 0x67:
    goto switchD_00137d30_caseD_67;
  case 0x68:
    goto switchD_00137d30_caseD_68;
  case 0x69:
    goto switchD_00137d30_caseD_69;
  case 0x6a:
    goto switchD_00137d30_caseD_6a;
  case 0x6b:
    goto switchD_00137d30_caseD_6b;
  case 0x6c:
    goto switchD_00137d30_caseD_6c;
  case 0x6d:
    goto switchD_00137d30_caseD_6d;
  case 0x6e:
    goto switchD_00137d30_caseD_6e;
  case 0x6f:
    goto switchD_00137d30_caseD_6f;
  case 0x70:
    goto switchD_00137d30_caseD_70;
  case 0x71:
    goto switchD_00137d30_caseD_71;
  case 0x72:
    goto switchD_00137d30_caseD_72;
  case 0x73:
    goto switchD_00137d30_caseD_73;
  }
  iVar2 = -0x3b;
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_server",uVar4);
LAB_00137dd4:
  *(undefined1 *)(param_1 + 400) = 1;
  FUN_0013c888(param_1);
  return iVar2;
}

