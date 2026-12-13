// 功能：功能未能确认；可见对 _gnutls_log、gnutls_error_is_fatal 的调用。
// rea decompile_all
// name: gnutls_handshake
// address: 0x141950
// body: available
// range: 0x141950-0x142ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1419a4 to 0x130a70 gnutls_session_key_update (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_handshake(int *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  
  if (((char)param_1[0x1a4] == '\0') || (*(char *)(*(long *)(param_1 + 0x3e) + 0x1e) == '\0')) {
    if (param_1[99] == 0) {
      if ((*(long *)(param_1 + 0x68) == 0) || (*(int *)(*(long *)(param_1 + 0x68) + 0x1430) == 0)) {
        uVar5 = 0xfffffeba;
        if (_gnutls_log_level < 3) {
          return 0xfffffeba;
        }
        uVar7 = 0xabb;
        goto LAB_001419f8;
      }
      uVar2 = FUN_001597d4(param_1,0,0);
      uVar5 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar5;
        }
        uVar7 = 0xac0;
        goto LAB_001419f8;
      }
      *(undefined1 *)(param_1 + 0x1b9) = 1;
      param_1[0x215] = -1;
      param_1[0x1da] = 0;
      param_1[0x32e] = 0;
      (*DAT_00282fc8)(param_1 + 0x1c4);
      if (((param_1[0x1cc] != 0) && (*(long *)(param_1 + 0x1c8) == 0)) &&
         (*(long *)(param_1 + 0x1ca) == 0)) {
        lVar6 = *(long *)(param_1 + 0x1c6) + (ulong)(uint)param_1[0x1cc] * 1000000;
        *(long *)(param_1 + 0x1c8) = *(long *)(param_1 + 0x1c4) + lVar6 / 1000000000;
        *(long *)(param_1 + 0x1ca) = lVar6 % 1000000000;
      }
    }
    if (param_1[0x205] == 3) {
      *(undefined1 *)(param_1 + 100) = 1;
      uVar5 = 0xfffffe69;
      if (_gnutls_log_level < 3) {
        return 0xfffffe69;
      }
      uVar7 = 0xad6;
LAB_001419f8:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","gnutls_handshake",uVar7);
      return uVar5;
    }
    if (*param_1 == 2) {
      do {
        uVar2 = FUN_00140138(param_1);
      } while (uVar2 == 1);
    }
    else {
      uVar5 = 0;
      while ((uint)param_1[99] < 0x5a) {
        switch(param_1[99]) {
        case 0:
        case 1:
          uVar2 = FUN_0013df3c(param_1,1,0,0);
          uVar5 = (ulong)uVar2;
          if (uVar2 == 0xfffffb1d) {
            uVar5 = 0xffffffcc;
            param_1[99] = 2;
LAB_00141bf8:
            iVar4 = (int)uVar5;
            if (iVar4 != -0x34 && iVar4 != -0x1c) {
              if ((iVar4 == -0x26) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
              uVar3 = param_1[0x1b8];
              if (0xf < uVar3) {
LAB_00141d10:
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd48);
                }
                iVar4 = gnutls_error_is_fatal(uVar5);
                if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                  uVar7 = 0xd48;
                  goto LAB_00141d74;
                }
                goto LAB_00141d98;
              }
              if (iVar4 == -7) goto LAB_00141cdc;
              if (iVar4 != -0x10) goto LAB_00141d10;
              goto LAB_00141cf0;
            }
            goto LAB_001424fc;
          }
          param_1[99] = 1;
          if (uVar2 != 0xfffffe59) {
            if (-1 < (int)uVar2) goto switchD_00141bc8_caseD_2;
            goto LAB_00141bf8;
          }
          param_1[99] = 0x5a;
          param_1[0x1da] = param_1[0x1da] | 8;
          break;
        case 2:
switchD_00141bc8_caseD_2:
          uVar2 = FUN_001ceaf0(param_1);
          param_1[99] = 2;
          uVar5 = (ulong)uVar2;
          if (-1 < (int)uVar2) goto switchD_00141bc8_caseD_3;
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd4e);
          }
          iVar4 = gnutls_error_is_fatal(uVar5);
          if ((iVar4 != 0) || (uVar5 = 0xffffffc5, _gnutls_log_level < 3)) goto LAB_00141d98;
          uVar7 = 0xd4e;
          goto LAB_00141d74;
        case 3:
switchD_00141bc8_caseD_3:
          uVar2 = FUN_0013fd98(param_1,param_1[99] == 3);
          param_1[99] = 3;
          uVar5 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            if (uVar2 != 0xffffffcc && uVar2 != 0xffffffe4) {
              if ((uVar2 == 0xffffffda) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
              uVar3 = param_1[0x1b8];
              if (uVar3 < 0x10) {
                if (uVar2 == 0xfffffff9) goto LAB_00141cdc;
                if (uVar2 == 0xfffffff0) goto LAB_00141cf0;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd53);
              }
              iVar4 = gnutls_error_is_fatal(uVar5);
              if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                uVar7 = 0xd53;
                goto LAB_00141d74;
              }
              goto LAB_00141d98;
            }
            goto LAB_001424fc;
          }
          if (*(char *)(*(long *)(param_1 + 0x3e) + 0x1e) == '\0') goto switchD_00141bc8_caseD_4;
          param_1[99] = 99;
          break;
        case 4:
switchD_00141bc8_caseD_4:
          if (param_1[0x3c] != 0) {
            uVar2 = FUN_0013d7c4(param_1,param_1[99] == 4);
            uVar5 = (ulong)uVar2;
            param_1[99] = 4;
            if ((int)uVar2 < 0) {
              if (uVar2 != 0xffffffcc && uVar2 != 0xffffffe4) {
                if ((uVar2 == 0xffffffda) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
                uVar3 = param_1[0x1b8];
                if ((uVar3 < 0x10) && (uVar2 == 0xfffffff9)) goto LAB_00141cdc;
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd62);
                }
                iVar4 = gnutls_error_is_fatal(uVar2);
                if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                  uVar7 = 0xd62;
                  goto LAB_00141d74;
                }
                goto LAB_00141d98;
              }
              goto LAB_001424fc;
            }
          }
        case 5:
          if ((char)param_1[0x6c] == '\0') {
            uVar5 = FUN_00145134(param_1,param_1[99] == 5);
            uVar5 = uVar5 & 0xffffffff;
          }
          param_1[99] = 5;
          iVar4 = (int)uVar5;
          if (iVar4 < 0) {
            if (iVar4 == -0x34 || iVar4 == -0x1c) goto LAB_001424fc;
            if ((iVar4 == -0x26) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
            uVar3 = param_1[0x1b8];
            if ((uVar3 < 0x10) && (iVar4 == -7)) goto LAB_00141cdc;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd6e);
            }
            iVar4 = gnutls_error_is_fatal(uVar5);
            if ((iVar4 != 0) || (uVar5 = 0xffffffc5, _gnutls_log_level < 3)) goto LAB_00141d98;
            uVar7 = 0xd6e;
LAB_00141d74:
            uVar5 = 0xffffffc5;
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",uVar7);
          }
          else {
switchD_00141bc8_caseD_6:
            if ((char)param_1[0x6c] == '\0') {
              uVar5 = FUN_001d1aa4(param_1,param_1[99] == 6);
              uVar5 = uVar5 & 0xffffffff;
            }
            param_1[99] = 6;
            iVar4 = (int)uVar5;
            if (iVar4 < 0) {
              if (iVar4 == -0x34 || iVar4 == -0x1c) goto LAB_001424fc;
              if ((iVar4 == -0x26) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
              uVar3 = param_1[0x1b8];
              if ((uVar3 < 0x10) && (iVar4 == -7)) goto LAB_00141cdc;
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd78);
              }
              iVar4 = gnutls_error_is_fatal(uVar5);
              if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                uVar7 = 0xd78;
                goto LAB_00141d74;
              }
            }
            else {
switchD_00141bc8_caseD_7:
              if ((char)param_1[0x6c] == '\0') {
                uVar5 = FUN_00144ad0(param_1,param_1[99] == 7);
                uVar5 = uVar5 & 0xffffffff;
              }
              param_1[99] = 7;
              iVar4 = (int)uVar5;
              if (iVar4 < 0) {
                if (iVar4 == -0x34 || iVar4 == -0x1c) goto LAB_001424fc;
                if ((iVar4 == -0x26) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
                uVar3 = param_1[0x1b8];
                if ((uVar3 < 0x10) && (iVar4 == -7)) goto LAB_00141cdc;
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd82);
                }
                iVar4 = gnutls_error_is_fatal(uVar5);
                if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                  uVar7 = 0xd82;
                  goto LAB_00141d74;
                }
              }
              else {
switchD_00141bc8_caseD_8:
                if ((char)param_1[0x6c] == '\0') {
                  uVar5 = FUN_00144c28(param_1,param_1[99] == 8);
                  uVar5 = uVar5 & 0xffffffff;
                }
                param_1[99] = 8;
                iVar4 = (int)uVar5;
                if (iVar4 < 0) {
                  if (iVar4 == -0x34 || iVar4 == -0x1c) goto LAB_001424fc;
                  if ((iVar4 == -0x26) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
                  uVar3 = param_1[0x1b8];
                  if ((uVar3 < 0x10) && (iVar4 == -7)) goto LAB_00141cdc;
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd8b);
                  }
                  iVar4 = gnutls_error_is_fatal(uVar5);
                  if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                    uVar7 = 0xd8b;
                    goto LAB_00141d74;
                  }
                }
                else {
switchD_00141bc8_caseD_9:
                  if ((char)param_1[0x6c] == '\0') {
                    uVar5 = FUN_0013d734(param_1,0xe,param_1[99] == 9);
                    uVar5 = uVar5 & 0xffffffff;
                  }
                  param_1[99] = 9;
                  iVar4 = (int)uVar5;
                  if (iVar4 < 0) {
                    if (iVar4 == -0x34 || iVar4 == -0x1c) goto LAB_001424fc;
                    if ((iVar4 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
LAB_00141c14:
                      uVar5 = 0xffffffda;
                      goto LAB_00141c18;
                    }
                    uVar3 = param_1[0x1b8];
                    if (uVar3 < 0x10) {
                      if (iVar4 == -7) goto LAB_00141cdc;
                      if (iVar4 == -0x10) goto LAB_00141cf0;
                    }
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xd95);
                    }
                    iVar4 = gnutls_error_is_fatal(uVar5);
                    if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                      uVar7 = 0xd95;
                      goto LAB_00141d74;
                    }
                  }
                  else {
switchD_00141bc8_caseD_a:
                    if (param_1[0x3b] != 0) {
                      uVar2 = FUN_0013fc94(param_1);
                      uVar5 = (ulong)uVar2;
                      param_1[99] = 10;
                      if ((int)uVar2 < 0) {
                        if (uVar2 != 0xffffffcc && uVar2 != 0xffffffe4) {
                          if ((uVar2 != 0xffffffda) || ((char)param_1[0x1a4] == '\0')) {
                            uVar3 = param_1[0x1b8];
                            if (uVar3 < 0x10) {
                              if (uVar2 == 0xfffffff9) goto LAB_00141cdc;
                              if (uVar2 == 0xfffffff0) goto LAB_00141cf0;
                            }
                            if (2 < _gnutls_log_level) {
                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",
                                          0xd9b);
                            }
                            iVar4 = gnutls_error_is_fatal(uVar2);
                            if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                              uVar7 = 0xd9b;
                              goto LAB_00141d74;
                            }
                            goto LAB_00141d98;
                          }
                          goto LAB_00141c14;
                        }
                        goto LAB_001424fc;
                      }
                    }
switchD_00141bc8_caseD_b:
                    if ((char)param_1[0x6c] == '\0') {
                      uVar5 = FUN_00145450(param_1);
                      uVar5 = uVar5 & 0xffffffff;
                    }
                    param_1[99] = 0xb;
                    iVar4 = (int)uVar5;
                    if (iVar4 < 0) {
                      if (iVar4 != -0x34 && iVar4 != -0x1c) {
                        if ((iVar4 != -0x26) || ((char)param_1[0x1a4] == '\0')) {
                          uVar3 = param_1[0x1b8];
                          if (uVar3 < 0x10) {
                            if (iVar4 == -7) goto LAB_00141cdc;
                            if (iVar4 == -0x10) goto LAB_00141cf0;
                          }
                          if (2 < _gnutls_log_level) {
                            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",
                                        0xda4);
                          }
                          iVar4 = gnutls_error_is_fatal(uVar5);
                          if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                            uVar7 = 0xda4;
                            goto LAB_00141d74;
                          }
                          goto LAB_00141d98;
                        }
                        goto LAB_00141c14;
                      }
                      goto LAB_001424fc;
                    }
switchD_00141bc8_caseD_c:
                    uVar2 = FUN_0013d9fc(param_1,1);
                    uVar5 = (ulong)uVar2;
                    param_1[99] = 0xc;
                    if ((int)uVar2 < 0) {
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xdaa);
                      }
                      goto LAB_001424fc;
                    }
switchD_00141bc8_caseD_d:
                    if ((char)param_1[0x6c] == '\0') {
                      uVar5 = FUN_001453d4(param_1);
                      uVar5 = uVar5 & 0xffffffff;
                    }
                    param_1[99] = 0xd;
                    iVar4 = (int)uVar5;
                    if (iVar4 < 0) {
                      if (iVar4 == -0x34 || iVar4 == -0x1c) goto LAB_001424fc;
                      if ((iVar4 == -0x26) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
                      uVar3 = param_1[0x1b8];
                      if (uVar3 < 0x10) {
                        if (iVar4 == -7) goto LAB_00141cdc;
                        if (iVar4 == -0x10) goto LAB_00141cf0;
                      }
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xdb1);
                      }
                      iVar4 = gnutls_error_is_fatal(uVar5);
                      if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                        uVar7 = 0xdb1;
                        goto LAB_00141d74;
                      }
                    }
                    else {
switchD_00141bc8_caseD_e:
                      if ((char)param_1[0x6c] == '\0') {
                        uVar5 = FUN_001456b4(param_1);
                        uVar5 = uVar5 & 0xffffffff;
                      }
                      param_1[99] = 0xe;
                      iVar4 = (int)uVar5;
                      if (iVar4 < 0) {
                        if (iVar4 == -0x34 || iVar4 == -0x1c) goto LAB_001424fc;
                        if ((iVar4 == -0x26) && ((char)param_1[0x1a4] != '\0')) goto LAB_00141c14;
                        uVar3 = param_1[0x1b8];
                        if (uVar3 < 0x10) {
                          if (iVar4 == -7) goto LAB_00141cdc;
                          if (iVar4 == -0x10) goto LAB_00141cf0;
                        }
                        if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",0xdba
                                     );
                        }
                        iVar4 = gnutls_error_is_fatal(uVar5);
                        if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                          uVar7 = 0xdba;
                          goto LAB_00141d74;
                        }
                      }
                      else {
switchD_00141bc8_caseD_f:
                        param_1[99] = 0xf;
                        if ((char)param_1[0x6c] == '\0') {
                          uVar2 = FUN_0013f928(param_1);
                          uVar5 = (ulong)uVar2;
                          if ((int)uVar2 < 0) {
                            if (uVar2 == 0xffffffcc || uVar2 == 0xffffffe4) goto LAB_001424fc;
                            if ((uVar2 == 0xffffffda) && ((char)param_1[0x1a4] != '\0'))
                            goto LAB_00141c14;
                            uVar3 = param_1[0x1b8];
                            if (uVar3 < 0x10) {
                              if (uVar2 == 0xfffffff9) goto LAB_00141cdc;
                              if (uVar2 == 0xfffffff0) goto LAB_00141cf0;
                            }
                            if (2 < _gnutls_log_level) {
                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",
                                          0xdc0);
                            }
                            iVar4 = gnutls_error_is_fatal(uVar5);
                            if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                              uVar7 = 0xdc0;
                              goto LAB_00141d74;
                            }
                          }
                          else {
switchD_00141bc8_caseD_10:
                            uVar2 = FUN_001cfdb0(param_1,param_1[99] == 0x10);
                            uVar5 = (ulong)uVar2;
                            param_1[99] = 0x10;
                            if ((int)uVar2 < 0) {
                              if (uVar2 == 0xffffffcc || uVar2 == 0xffffffe4) goto LAB_001424fc;
                              if ((uVar2 == 0xffffffda) && ((char)param_1[0x1a4] != '\0'))
                              goto LAB_00141c14;
                              uVar3 = param_1[0x1b8];
                              if ((uVar3 < 0x10) && (uVar2 == 0xfffffff9)) {
LAB_00141cdc:
                                param_1[0x1b8] = uVar3 + 1;
                                return uVar5;
                              }
                              if (2 < _gnutls_log_level) {
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server"
                                            ,0xdcb);
                              }
                              iVar4 = gnutls_error_is_fatal(uVar2);
                              if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                                uVar7 = 0xdcb;
                                goto LAB_00141d74;
                              }
                            }
                            else {
switchD_00141bc8_caseD_11:
                              param_1[99] = 0x11;
                              if ((char)param_1[0x6c] == '\0') {
                                uVar2 = FUN_0013dd80(param_1);
                                uVar5 = (ulong)uVar2;
                                if (-1 < (int)uVar2) {
                                  if ((*param_1 == 1) && (((uint)param_1[0x1da] >> 0x13 & 1) == 0))
                                  {
                                    FUN_0014ab28(param_1);
                                  }
LAB_0014299c:
                                  param_1[99] = 0;
switchD_00141bc8_default:
                                  uVar2 = FUN_0016f95c(param_1);
                                  goto LAB_00141b28;
                                }
                                if (uVar2 == 0xffffffcc || uVar2 == 0xffffffe4) goto LAB_001424fc;
                                if ((uVar2 == 0xffffffda) && ((char)param_1[0x1a4] != '\0'))
                                goto LAB_00141c14;
                                uVar3 = param_1[0x1b8];
                                if (uVar3 < 0x10) {
                                  if (uVar2 == 0xfffffff9) goto LAB_00141cdc;
                                  if (uVar2 == 0xfffffff0) {
LAB_00141cf0:
                                    param_1[0x1b8] = uVar3 + 1;
                                    goto LAB_00141cf8;
                                  }
                                }
                                if (2 < _gnutls_log_level) {
                                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c",
                                              "handshake_server",0xdd1);
                                }
                                iVar4 = gnutls_error_is_fatal(uVar5);
                                if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                                  uVar7 = 0xdd1;
                                  goto LAB_00141d74;
                                }
                              }
                              else {
                                uVar2 = FUN_0013f928(param_1,0);
                                uVar5 = (ulong)uVar2;
                                if (-1 < (int)uVar2) goto LAB_0014299c;
                                if (uVar2 == 0xffffffcc || uVar2 == 0xffffffe4) goto LAB_001424fc;
                                if ((uVar2 == 0xffffffda) && ((char)param_1[0x1a4] != '\0'))
                                goto LAB_00141c14;
                                uVar3 = param_1[0x1b8];
                                if (uVar3 < 0x10) {
                                  if (uVar2 == 0xfffffff9) goto LAB_00141cdc;
                                  if (uVar2 == 0xfffffff0) goto LAB_00141cf0;
                                }
                                if (2 < _gnutls_log_level) {
                                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c",
                                              "handshake_server",0xddc);
                                }
                                iVar4 = gnutls_error_is_fatal(uVar5);
                                if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                                  uVar7 = 0xddc;
                                  goto LAB_00141d74;
                                }
                              }
                            }
                          }
                        }
                        else {
                          uVar2 = FUN_0013dd80(param_1,1);
                          uVar5 = (ulong)uVar2;
                          if (-1 < (int)uVar2) goto switchD_00141bc8_caseD_10;
                          if (uVar2 == 0xffffffcc || uVar2 == 0xffffffe4) goto LAB_001424fc;
                          if ((uVar2 == 0xffffffda) && ((char)param_1[0x1a4] != '\0'))
                          goto LAB_00141c14;
                          uVar3 = param_1[0x1b8];
                          if (uVar3 < 0x10) {
                            if (uVar2 == 0xfffffff9) goto LAB_00141cdc;
                            if (uVar2 == 0xfffffff0) goto LAB_00141cf0;
                          }
                          if (2 < _gnutls_log_level) {
                            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_server",
                                        0xdc3);
                          }
                          iVar4 = gnutls_error_is_fatal(uVar5);
                          if ((iVar4 == 0) && (uVar5 = 0xffffffc5, 2 < _gnutls_log_level)) {
                            uVar7 = 0xdc3;
                            goto LAB_00141d74;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00141d98:
          *(undefined1 *)(param_1 + 100) = 1;
          FUN_0013c888(param_1);
          goto LAB_001424fc;
        case 6:
          goto switchD_00141bc8_caseD_6;
        case 7:
          goto switchD_00141bc8_caseD_7;
        case 8:
          goto switchD_00141bc8_caseD_8;
        case 9:
          goto switchD_00141bc8_caseD_9;
        case 10:
          goto switchD_00141bc8_caseD_a;
        case 0xb:
          goto switchD_00141bc8_caseD_b;
        case 0xc:
          goto switchD_00141bc8_caseD_c;
        case 0xd:
          goto switchD_00141bc8_caseD_d;
        case 0xe:
          goto switchD_00141bc8_caseD_e;
        case 0xf:
          goto switchD_00141bc8_caseD_f;
        case 0x10:
          goto switchD_00141bc8_caseD_10;
        case 0x11:
          goto switchD_00141bc8_caseD_11;
        default:
          goto switchD_00141bc8_default;
        }
      }
      uVar2 = FUN_00137cf4(param_1);
    }
LAB_00141b28:
    uVar5 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
LAB_001424fc:
      if ((int)uVar5 == -0x10) {
LAB_00141cf8:
        iVar4 = gnutls_alert_get(param_1);
        bVar1 = iVar4 == 100;
        uVar5 = 0xfffffff0;
      }
      else {
        bVar1 = (int)uVar5 == -0x26;
      }
      if (!bVar1) {
        return uVar5;
      }
LAB_00141c18:
      param_1[99] = 0;
      return uVar5;
    }
    if (param_1[0x205] != 3 && param_1[0x205] != 6) {
      FUN_0013c888(param_1);
      if (param_1[0x1a5] == 1) {
        iVar4 = FUN_0013c25c(param_1);
        if (iVar4 == 0) {
          FUN_0016ac9c(param_1);
          FUN_00139680(param_1 + 0xb2);
          FUN_0013c720(param_1);
          FUN_00159b18(param_1);
          param_1[0x1b0] = 0;
          param_1[0x1b1] = 0;
        }
        else {
          if (5 < _gnutls_log_level) {
            _gnutls_log(6,"DTLS[%p]: Initializing timer for handshake state.\n",param_1);
          }
          lVar6 = (*DAT_00282fd0)(0);
          *(long *)(param_1 + 0x1b0) = lVar6 + 0x3c;
        }
      }
      else {
        FUN_00139680(param_1 + 0xb2);
        FUN_0013c720(param_1);
      }
      FUN_0015f958(param_1);
      FUN_0015ce04(param_1 + 0x15c);
      *(short *)(param_1 + 2) = (short)param_1[2] + 1;
    }
  }
  else if (*param_1 == 2) {
    uVar5 = gnutls_session_key_update(param_1,1);
    return uVar5;
  }
  return 0;
}

