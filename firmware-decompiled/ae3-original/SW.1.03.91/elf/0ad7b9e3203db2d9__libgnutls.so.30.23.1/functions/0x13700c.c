// 功能：功能未能确认；可见对 _gnutls_log、gnutls_error_is_fatal 的调用。
// rea decompile_all
// name: FUN_0013700c
// address: 0x13700c
// body: available
// range: 0x13700c-0x137cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013700c(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  switch(*(int *)(param_1 + 0x18c)) {
  case 99:
  case 100:
    iVar2 = FUN_0013db40(param_1,*(int *)(param_1 + 0x18c) == 100);
    *(undefined4 *)(param_1 + 0x18c) = 100;
    if (-1 < iVar2) break;
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
      return -0x26;
    }
    uVar1 = *(uint *)(param_1 + 0x6e0);
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client",0x5a);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
    uVar4 = 0x5a;
    goto LAB_00137124;
  case 0x65:
    break;
  case 0x66:
    goto switchD_00137044_caseD_66;
  case 0x67:
    goto switchD_00137044_caseD_67;
  case 0x68:
    goto switchD_00137044_caseD_68;
  case 0x69:
    goto switchD_00137044_caseD_69;
  case 0x6a:
    goto switchD_00137044_caseD_6a;
  case 0x6b:
    goto switchD_00137044_caseD_6b;
  case 0x6c:
    goto switchD_00137044_caseD_6c;
  case 0x6d:
    goto switchD_00137044_caseD_6d;
  case 0x6e:
    goto switchD_00137044_caseD_6e;
  case 0x6f:
    goto switchD_00137044_caseD_6f;
  case 0x70:
    goto switchD_00137044_caseD_70;
  case 0x71:
    goto switchD_00137044_caseD_71;
  case 0x72:
    goto switchD_00137044_caseD_72;
  default:
    iVar2 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar4 = 0xca;
    goto LAB_001376c0;
  }
  if ((*(uint *)(param_1 + 0x768) >> 0x16 & 1) != 0) {
    iVar2 = FUN_00159da0(param_1,4);
    if (iVar2 == 0) {
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      iVar2 = FUN_001599a0(param_1,0x11171);
    }
    *(undefined4 *)(param_1 + 0x18c) = 0x65;
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client",0x68);
      }
      iVar3 = gnutls_error_is_fatal(iVar2);
      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
      uVar4 = 0x68;
      goto LAB_00137124;
    }
  }
switchD_00137044_caseD_66:
  iVar2 = FUN_0017af20(param_1);
  *(undefined4 *)(param_1 + 0x18c) = 0x66;
  if (iVar2 < 0) {
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
      return -0x26;
    }
    uVar1 = *(uint *)(param_1 + 0x6e0);
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client",0x6e);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
    uVar4 = 0x6e;
  }
  else {
switchD_00137044_caseD_67:
    *(undefined4 *)(param_1 + 0x18c) = 0x67;
    iVar2 = FUN_00136e40(param_1);
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client",0x76);
      }
      iVar3 = gnutls_error_is_fatal(iVar2);
      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
      uVar4 = 0x76;
    }
    else {
      if ((*(uint *)(param_1 + 0x768) >> 0x16 & 1) == 0) {
        iVar2 = FUN_00159ccc(param_1,0);
      }
      else {
        iVar2 = FUN_00159d38(param_1);
      }
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client",0x7b)
          ;
        }
        iVar3 = gnutls_error_is_fatal(iVar2);
        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
        uVar4 = 0x7b;
      }
      else {
switchD_00137044_caseD_68:
        iVar2 = FUN_00176038(param_1);
        *(undefined4 *)(param_1 + 0x18c) = 0x68;
        if (iVar2 < 0) {
          if (iVar2 == -0x34 || iVar2 == -0x1c) {
            return iVar2;
          }
          if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
            return -0x26;
          }
          uVar1 = *(uint *)(param_1 + 0x6e0);
          if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client",
                        0x80);
          }
          iVar3 = gnutls_error_is_fatal(iVar2);
          if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
          uVar4 = 0x80;
        }
        else {
switchD_00137044_caseD_69:
          iVar2 = FUN_001767f4(param_1);
          *(undefined4 *)(param_1 + 0x18c) = 0x69;
          if (iVar2 < 0) {
            if (iVar2 == -0x34 || iVar2 == -0x1c) {
              return iVar2;
            }
            if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
              return -0x26;
            }
            uVar1 = *(uint *)(param_1 + 0x6e0);
            if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client",
                          0x85);
            }
            iVar3 = gnutls_error_is_fatal(iVar2);
            if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
            uVar4 = 0x85;
          }
          else {
switchD_00137044_caseD_6a:
            iVar2 = FUN_0017a164(param_1);
            *(undefined4 *)(param_1 + 0x18c) = 0x6a;
            if (iVar2 < 0) {
              if (iVar2 == -0x34 || iVar2 == -0x1c) {
                return iVar2;
              }
              if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                return -0x26;
              }
              uVar1 = *(uint *)(param_1 + 0x6e0);
              if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client"
                            ,0x8a);
              }
              iVar3 = gnutls_error_is_fatal(iVar2);
              if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
              uVar4 = 0x8a;
            }
            else {
switchD_00137044_caseD_6b:
              iVar2 = FUN_00176d60(param_1);
              *(undefined4 *)(param_1 + 0x18c) = 0x6b;
              if (iVar2 < 0) {
                if (iVar2 == -0x34 || iVar2 == -0x1c) {
                  return iVar2;
                }
                if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                  return -0x26;
                }
                uVar1 = *(uint *)(param_1 + 0x6e0);
                if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                              "_gnutls13_handshake_client",0x8f);
                }
                iVar3 = gnutls_error_is_fatal(iVar2);
                if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
                uVar4 = 0x8f;
              }
              else {
switchD_00137044_caseD_6c:
                iVar2 = FUN_0013d9fc(param_1,2);
                *(undefined4 *)(param_1 + 0x18c) = 0x6c;
                if (iVar2 < 0) {
                  if (_gnutls_log_level < 3) {
                    return iVar2;
                  }
                  uVar4 = 0x95;
LAB_001376c0:
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                              "_gnutls13_handshake_client",uVar4);
                  return iVar2;
                }
switchD_00137044_caseD_6d:
                iVar2 = FUN_00177b9c(param_1);
                *(undefined4 *)(param_1 + 0x18c) = 0x6d;
                if (iVar2 < 0) {
                  if (iVar2 == -0x34 || iVar2 == -0x1c) {
                    return iVar2;
                  }
                  if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                    return -0x26;
                  }
                  uVar1 = *(uint *)(param_1 + 0x6e0);
                  if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                "_gnutls13_handshake_client",0x9a);
                  }
                  iVar3 = gnutls_error_is_fatal(iVar2);
                  if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
                  uVar4 = 0x9a;
                }
                else {
switchD_00137044_caseD_6e:
                  iVar2 = FUN_0017afd0(param_1,*(int *)(param_1 + 0x18c) == 0x6e);
                  *(undefined4 *)(param_1 + 0x18c) = 0x6e;
                  if (iVar2 < 0) {
                    if (iVar2 == -0x34 || iVar2 == -0x1c) {
                      return iVar2;
                    }
                    if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                      return -0x26;
                    }
                    uVar1 = *(uint *)(param_1 + 0x6e0);
                    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                  "_gnutls13_handshake_client",0x9f);
                    }
                    iVar3 = gnutls_error_is_fatal(iVar2);
                    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
                    uVar4 = 0x9f;
                  }
                  else {
                    if ((*(uint *)(param_1 + 0x768) >> 0x16 & 1) != 0) {
                      *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) & 0xffbfffff;
                      iVar2 = FUN_00159da0(param_1,0);
                      if (iVar2 < 0) {
                        if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                      "_gnutls13_handshake_client",0xa7);
                        }
                        iVar3 = gnutls_error_is_fatal(iVar2);
                        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                        goto LAB_00137148;
                        uVar4 = 0xa7;
                        goto LAB_00137124;
                      }
                    }
switchD_00137044_caseD_6f:
                    iVar2 = FUN_0017a9b4(param_1,*(int *)(param_1 + 0x18c) == 0x6f);
                    *(undefined4 *)(param_1 + 0x18c) = 0x6f;
                    if (iVar2 < 0) {
                      if (iVar2 == -0x34 || iVar2 == -0x1c) {
                        return iVar2;
                      }
                      if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                        return -0x26;
                      }
                      uVar1 = *(uint *)(param_1 + 0x6e0);
                      if ((uVar1 < 0x10) && (iVar2 == -7)) {
LAB_001370b4:
                        *(uint *)(param_1 + 0x6e0) = uVar1 + 1;
                        return iVar2;
                      }
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                    "_gnutls13_handshake_client",0xad);
                      }
                      iVar3 = gnutls_error_is_fatal(iVar2);
                      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_00137148;
                      uVar4 = 0xad;
                    }
                    else {
switchD_00137044_caseD_70:
                      iVar2 = FUN_001770bc(param_1,*(int *)(param_1 + 0x18c) == 0x70);
                      *(undefined4 *)(param_1 + 0x18c) = 0x70;
                      if (iVar2 < 0) {
                        if (iVar2 == -0x34 || iVar2 == -0x1c) {
                          return iVar2;
                        }
                        if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                          return -0x26;
                        }
                        uVar1 = *(uint *)(param_1 + 0x6e0);
                        if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
                        if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                      "_gnutls13_handshake_client",0xb2);
                        }
                        iVar3 = gnutls_error_is_fatal(iVar2);
                        if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                        goto LAB_00137148;
                        uVar4 = 0xb2;
                      }
                      else {
switchD_00137044_caseD_71:
                        iVar2 = FUN_00177d6c(param_1,*(int *)(param_1 + 0x18c) == 0x71);
                        *(undefined4 *)(param_1 + 0x18c) = 0x71;
                        if (iVar2 < 0) {
                          if (iVar2 == -0x34 || iVar2 == -0x1c) {
                            return iVar2;
                          }
                          if ((iVar2 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                            return -0x26;
                          }
                          uVar1 = *(uint *)(param_1 + 0x6e0);
                          if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_001370b4;
                          if (2 < _gnutls_log_level) {
                            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                        "_gnutls13_handshake_client",0xb7);
                          }
                          iVar3 = gnutls_error_is_fatal(iVar2);
                          if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                          goto LAB_00137148;
                          uVar4 = 0xb7;
                        }
                        else {
switchD_00137044_caseD_72:
                          *(undefined4 *)(param_1 + 0x18c) = 0x72;
                          iVar2 = FUN_00136cac(param_1);
                          if (iVar2 < 0) {
                            if (2 < _gnutls_log_level) {
                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                          "_gnutls13_handshake_client",0xbe);
                            }
                            iVar3 = gnutls_error_is_fatal(iVar2);
                            if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                            goto LAB_00137148;
                            uVar4 = 0xbe;
                          }
                          else {
                            iVar2 = FUN_00136c20(param_1);
                            if (iVar2 < 0) {
                              if (2 < _gnutls_log_level) {
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                            "_gnutls13_handshake_client",0xc1);
                              }
                              iVar3 = gnutls_error_is_fatal(iVar2);
                              if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                              goto LAB_00137148;
                              uVar4 = 0xc1;
                            }
                            else {
                              iVar2 = FUN_00159ccc(param_1,1);
                              if (-1 < iVar2) {
                                *(undefined1 *)(param_1 + 0x690) = 1;
                                *(undefined4 *)(param_1 + 0x18c) = 0;
                                *(undefined4 *)(param_1 + 0x814) = 0;
                                if (((uint)*(undefined8 *)(param_1 + 0x820) >> 0xe & 1) != 0) {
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
                                if (*(char *)(param_1 + 0x1b0) != '\0') {
                                  FUN_001581ec(param_1);
                                }
                                return 0;
                              }
                              if (2 < _gnutls_log_level) {
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c",
                                            "_gnutls13_handshake_client",0xc5);
                              }
                              iVar3 = gnutls_error_is_fatal(iVar2);
                              if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3))
                              goto LAB_00137148;
                              uVar4 = 0xc5;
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
LAB_00137124:
  iVar2 = -0x3b;
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_handshake_client",uVar4);
LAB_00137148:
  *(undefined1 *)(param_1 + 400) = 1;
  FUN_0013c888(param_1);
  return iVar2;
}

