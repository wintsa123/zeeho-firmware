// 功能：功能未能确认；可见对 _gnutls_log、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_00140138
// address: 0x140138
// body: available
// range: 0x140138-0x14194f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00140138(long param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 uVar13;
  char local_30;
  undefined1 local_2f;
  undefined2 local_28 [4];
  undefined1 auStack_20 [32];
  
  iVar4 = 0;
LAB_00140170:
  uVar5 = *(uint *)(param_1 + 0x18c);
  if (0x62 < uVar5) {
    iVar4 = FUN_0013700c(param_1);
    return iVar4;
  }
  switch(uVar5) {
  case 0:
  case 1:
    if (uVar5 == 1) {
      uVar11 = 0;
LAB_00140710:
      iVar4 = FUN_0013d558(param_1,uVar11,1);
    }
    else {
      cVar3 = *(char *)(param_1 + 0x690);
      uVar1 = *(undefined1 *)(param_1 + 0x268);
      uVar11 = 4;
      if (*(int *)(param_1 + 0x694) == 1) {
        uVar11 = 0xc;
      }
      iVar4 = FUN_0013c590(auStack_20,uVar11);
      if (iVar4 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","send_client_hello",0x846);
        }
      }
      else {
        if ((*(char *)(param_1 + 0x1b1) == '\0') && (*(char *)(param_1 + 0x6e5) == '\0')) {
          if (cVar3 == '\0') {
LAB_0014032c:
            lVar12 = FUN_001e58e8(param_1);
          }
          else {
            lVar12 = *(long *)(param_1 + 0xf8);
          }
          if (lVar12 != 0) goto LAB_0014027c;
LAB_001402ec:
          if (2 < _gnutls_log_level) {
            uVar11 = 0x85c;
LAB_00140300:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","send_client_hello",uVar11);
          }
LAB_0014031c:
          iVar4 = -0x146;
          goto LAB_001402d8;
        }
        lVar12 = *(long *)(param_1 + 0x2b0);
        if (lVar12 == 0) goto LAB_001402ec;
        if (*(char *)(lVar12 + 0x1e) != '\0') goto LAB_0014032c;
LAB_0014027c:
        local_30 = *(char *)(param_1 + 0x67b);
        if (local_30 == '\0') {
          local_30 = *(char *)(lVar12 + 0x10);
          local_2f = *(undefined1 *)(lVar12 + 0x11);
        }
        else {
          local_2f = *(undefined1 *)(param_1 + 0x67c);
        }
        iVar4 = gnutls_buffer_append_data(auStack_20,&local_30,2);
        if (iVar4 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001402d8;
          uVar11 = 0x86a;
LAB_001402bc:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","send_client_hello",uVar11);
        }
        else {
          if (3 < _gnutls_log_level) {
            _gnutls_log(4,"HSK[%p]: Adv. version: %u.%u\n",param_1,local_30,local_2f);
          }
          lVar7 = FUN_001e57b0(param_1);
          lVar8 = FUN_001e5850(param_1);
          if (lVar7 == 0 || lVar8 == 0) {
            if (2 < _gnutls_log_level) {
              uVar11 = 0x873;
              goto LAB_00140300;
            }
            goto LAB_0014031c;
          }
          if (((*(uint *)(param_1 + 0x768) >> 4 & 1) == 0) || (*(long *)(param_1 + 0xf8) == 0)) {
            *(undefined1 *)(param_1 + 0x5c0) = *(undefined1 *)(lVar12 + 0x10);
            *(undefined1 *)(param_1 + 0x5c1) = *(undefined1 *)(lVar12 + 0x11);
            lVar9 = _gnutls_version_to_entry(*(undefined4 *)(lVar12 + 8));
            *(long *)(param_1 + 0xf8) = lVar9;
            if (lVar9 == 0) {
              iVar4 = -8;
              if (2 < _gnutls_log_level) {
                uVar11 = 0x87e;
                goto LAB_001402bc;
              }
              goto LAB_001402d8;
            }
          }
          if (*(char *)(*(long *)(param_1 + 0x1a0) + 0x1440) == '\0') {
            if (*(char *)(lVar12 + 0x1e) == '\0') {
              uVar10 = *(undefined1 *)(lVar12 + 0x10);
              uVar2 = *(undefined1 *)(lVar12 + 0x11);
              goto LAB_001404b0;
            }
LAB_00140418:
            *(undefined2 *)(param_1 + 0x679) = 0x103;
          }
          else {
            if (*(char *)(lVar7 + 0x1e) != '\0') goto LAB_00140418;
            uVar10 = *(undefined1 *)(lVar7 + 0x10);
            uVar2 = *(undefined1 *)(lVar7 + 0x11);
LAB_001404b0:
            *(undefined1 *)(param_1 + 0x679) = uVar10;
            *(undefined1 *)(param_1 + 0x67a) = uVar2;
          }
          uVar11 = (*DAT_00282fd0)(0);
          *(undefined8 *)(param_1 + 0xb8) = uVar11;
          if (((*(uint *)(param_1 + 0x768) >> 4 & 1) == 0) &&
             ((*(int *)(param_1 + 0x694) != 1 || (*(int *)(param_1 + 0x6b8) != 0)))) {
            if (*(char *)(param_1 + 0x818) == '\0') {
              iVar4 = gnutls_rnd(0,param_1 + 0x50,0x20);
              if (iVar4 < 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_gen_client_random",0xf0
                             );
                }
                if (_gnutls_log_level < 3) goto LAB_001402d8;
                uVar11 = 0x899;
                goto LAB_001402bc;
              }
            }
            else {
              *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x208);
              *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x210);
              *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x218);
              *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x220);
            }
          }
          iVar4 = gnutls_buffer_append_data(auStack_20,param_1 + 0x50,0x20);
          if (iVar4 < 0) {
            if (2 < _gnutls_log_level) {
              uVar11 = 0x8a3;
              goto LAB_001402bc;
            }
          }
          else if (((*(char *)(lVar8 + 0x1e) == '\0') || (*(char *)(param_1 + 0xb0) != '\0')) ||
                  (iVar4 = FUN_0013debc(param_1 + 0x90,param_1 + 0xb0), -1 < iVar4)) {
            iVar4 = FUN_0015e31c(auStack_20,8,param_1 + 0x248,uVar1);
            if (iVar4 < 0) {
              if (2 < _gnutls_log_level) {
                uVar11 = 0x8be;
                goto LAB_001402bc;
              }
            }
            else {
              if (*(int *)(param_1 + 0x694) == 1) {
                iVar4 = FUN_0015e31c(auStack_20,8,*(undefined8 *)(param_1 + 0x698),
                                     *(undefined4 *)(param_1 + 0x6a0));
                if (iVar4 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar11 = 0x8c9;
                    goto LAB_001402bc;
                  }
                  goto LAB_001402d8;
                }
                if (*(long *)(param_1 + 0x698) != 0) {
                  (*(code *)gnutls_free)();
                }
                *(undefined8 *)(param_1 + 0x698) = 0;
                *(undefined4 *)(param_1 + 0x6a0) = 0;
              }
              iVar4 = FUN_001e4960(param_1,auStack_20,lVar7,0);
              uVar11 = auStack_20._24_8_;
              if (iVar4 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar11 = 0x8df;
                  goto LAB_001402bc;
                }
              }
              else {
                local_28[0] = 1;
                iVar4 = gnutls_buffer_append_data(auStack_20,local_28,2);
                if (iVar4 < 0) {
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","append_null_comp",0x7f5);
                  }
                }
                else {
                  iVar4 = auStack_20._24_4_ - (int)uVar11;
                  if (-1 < iVar4) {
                    if (*(char *)(*(long *)(param_1 + 0x1a0) + 0x1438) == '\0') {
                      uVar13 = 3;
                      if (*(char *)(lVar12 + 0x1a) != '\0') {
                        uVar13 = 0;
                      }
                      iVar4 = FUN_0014c48c(param_1,auStack_20,2,uVar13);
                      if (iVar4 < 0) {
                        if (2 < _gnutls_log_level) {
                          uVar11 = 0x8f9;
                          goto LAB_001402bc;
                        }
                        goto LAB_001402d8;
                      }
                    }
                    uVar11 = FUN_0013c7e4(auStack_20);
                    goto LAB_00140710;
                  }
                }
                if (2 < _gnutls_log_level) {
                  uVar11 = 0x8e7;
                  goto LAB_001402bc;
                }
              }
            }
          }
          else if (2 < _gnutls_log_level) {
            uVar11 = 0x8b2;
            goto LAB_001402bc;
          }
        }
LAB_001402d8:
        FUN_0015ce04(auStack_20);
      }
    }
    *(undefined4 *)(param_1 + 0x18c) = 1;
    if (iVar4 < 0) {
      if (iVar4 == -0x34 || iVar4 == -0x1c) {
        return iVar4;
      }
      if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
        return -0x26;
      }
      uVar5 = *(uint *)(param_1 + 0x6e0);
      if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xb79);
      }
      iVar6 = gnutls_error_is_fatal(iVar4);
      if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
      uVar11 = 0xb79;
    }
    else {
      if ((*(uint *)(param_1 + 0x768) >> 0x16 & 1) == 0) goto switchD_001401bc_caseD_2;
      if ((*(uint *)(param_1 + 0x768) >> 0x12 & 1) == 0) {
        iVar4 = -0x32;
        if (2 < _gnutls_log_level) {
          uVar11 = 0x808;
LAB_0014081c:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c",
                      "generate_early_traffic_secret_from_ticket",uVar11);
        }
      }
      else if (*(int *)(param_1 + 0x1838) == 0) {
        iVar4 = -0x32;
        if (2 < _gnutls_log_level) {
          uVar11 = 0x812;
          goto LAB_0014081c;
        }
      }
      else {
        lVar12 = *(long *)(param_1 + 0x1828);
        iVar4 = FUN_00173664(lVar12,*(undefined8 *)(param_1 + 0x1830),*(int *)(param_1 + 0x1838),
                             param_1 + 0x1408);
        if (iVar4 < 0) {
          if (2 < _gnutls_log_level) {
            uVar11 = 0x819;
            goto LAB_0014081c;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x1448) = *(undefined4 *)(lVar12 + 0x1c);
          iVar4 = FUN_0013c4d0(param_1,lVar12);
          if (-1 < iVar4) goto switchD_001401bc_caseD_2;
          if (2 < _gnutls_log_level) {
            uVar11 = 0x820;
            goto LAB_0014081c;
          }
        }
      }
      *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) & 0xffbfffff;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xb7c);
      }
      iVar6 = gnutls_error_is_fatal(iVar4);
      if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
      uVar11 = 0xb7c;
    }
    break;
  case 2:
switchD_001401bc_caseD_2:
    if (*(int *)(param_1 + 0x694) == 1) {
      iVar4 = FUN_0013df3c(param_1,3,1,0);
      *(undefined4 *)(param_1 + 0x18c) = 2;
      if (-1 < iVar4) {
LAB_00140a1c:
        if (iVar4 == 1) {
          *(undefined4 *)(param_1 + 0x18c) = 0;
          return 1;
        }
        goto switchD_001401bc_caseD_3;
      }
      if (iVar4 == -0x34 || iVar4 == -0x1c) {
        return iVar4;
      }
      if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
        return -0x26;
      }
      uVar5 = *(uint *)(param_1 + 0x6e0);
      if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xb86);
      }
      iVar6 = gnutls_error_is_fatal(iVar4);
      if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
      uVar11 = 0xb86;
    }
    else {
      iVar4 = FUN_0013df3c(param_1,0x401,1,0);
      *(undefined4 *)(param_1 + 0x18c) = 2;
      if (-1 < iVar4) goto LAB_00140a1c;
      if (iVar4 == -0x34 || iVar4 == -0x1c) {
        return iVar4;
      }
      if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
        return -0x26;
      }
      uVar5 = *(uint *)(param_1 + 0x6e0);
      if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xb92);
      }
      iVar6 = gnutls_error_is_fatal(iVar4);
      if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
      uVar11 = 0xb92;
    }
    break;
  case 3:
switchD_001401bc_caseD_3:
    iVar4 = FUN_0013df3c(param_1,2,0,0);
    *(undefined4 *)(param_1 + 0x18c) = 3;
    if (-1 < iVar4) goto switchD_001401bc_caseD_4;
    if (iVar4 == -0x34 || iVar4 == -0x1c) {
      return iVar4;
    }
    if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
      return -0x26;
    }
    uVar5 = *(uint *)(param_1 + 0x6e0);
    if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xba1);
    }
    iVar6 = gnutls_error_is_fatal(iVar4);
    if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
    uVar11 = 0xba1;
    break;
  case 4:
switchD_001401bc_caseD_4:
    if (*(char *)(*(long *)(param_1 + 0xf8) + 0x1e) == '\0') {
      iVar4 = FUN_001ceaf0(param_1);
      *(undefined4 *)(param_1 + 0x18c) = 4;
      if (-1 < iVar4) goto switchD_001401bc_caseD_5;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbac);
      }
      iVar6 = gnutls_error_is_fatal(iVar4);
      if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
      uVar11 = 0xbac;
      break;
    }
    *(undefined4 *)(param_1 + 0x18c) = 99;
    goto LAB_00140170;
  case 5:
switchD_001401bc_caseD_5:
    if (*(int *)(param_1 + 0xec) != 0) {
      iVar4 = FUN_0013fc94(param_1);
      *(undefined4 *)(param_1 + 0x18c) = 5;
      if (iVar4 < 0) {
        if (iVar4 == -0x34 || iVar4 == -0x1c) {
          return iVar4;
        }
        if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
          return -0x26;
        }
        uVar5 = *(uint *)(param_1 + 0x6e0);
        if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbb2);
        }
        iVar6 = gnutls_error_is_fatal(iVar4);
        if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
        uVar11 = 0xbb2;
        break;
      }
    }
  case 6:
    if (*(char *)(param_1 + 0x1b0) == '\0') {
      iVar4 = FUN_001455dc(param_1);
    }
    *(undefined4 *)(param_1 + 0x18c) = 6;
    if (iVar4 < 0) {
      if (iVar4 == -0x34 || iVar4 == -0x1c) {
        return iVar4;
      }
      if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
        return -0x26;
      }
      uVar5 = *(uint *)(param_1 + 0x6e0);
      if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbba);
      }
      iVar6 = gnutls_error_is_fatal(iVar4);
      if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
      uVar11 = 0xbba;
    }
    else {
switchD_001401bc_caseD_7:
      if (*(char *)(param_1 + 0x1b0) == '\0') {
        iVar4 = FUN_001d1dbc(param_1);
      }
      *(undefined4 *)(param_1 + 0x18c) = 7;
      if (iVar4 < 0) {
        if (iVar4 == -0x34 || iVar4 == -0x1c) {
          return iVar4;
        }
        if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
          return -0x26;
        }
        uVar5 = *(uint *)(param_1 + 0x6e0);
        if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbc4);
        }
        iVar6 = gnutls_error_is_fatal(iVar4);
        if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
        uVar11 = 0xbc4;
      }
      else {
switchD_001401bc_caseD_8:
        iVar4 = FUN_0013d9fc(param_1,2);
        *(undefined4 *)(param_1 + 0x18c) = 8;
        if (iVar4 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar4;
          }
          uVar11 = 0xbcb;
          goto LAB_00140ee0;
        }
switchD_001401bc_caseD_9:
        if (*(char *)(param_1 + 0x1b0) == '\0') {
          iVar4 = FUN_00145264(param_1);
        }
        *(undefined4 *)(param_1 + 0x18c) = 9;
        if (iVar4 < 0) {
          if (iVar4 == -0x34 || iVar4 == -0x1c) {
            return iVar4;
          }
          if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
            return -0x26;
          }
          uVar5 = *(uint *)(param_1 + 0x6e0);
          if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbd3);
          }
          iVar6 = gnutls_error_is_fatal(iVar4);
          if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
          uVar11 = 0xbd3;
        }
        else {
switchD_001401bc_caseD_a:
          if (*(char *)(param_1 + 0x1b0) == '\0') {
            iVar4 = FUN_00145348(param_1);
          }
          *(undefined4 *)(param_1 + 0x18c) = 10;
          if (iVar4 < 0) {
            if (iVar4 == -0x34 || iVar4 == -0x1c) {
              return iVar4;
            }
            if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
              return -0x26;
            }
            uVar5 = *(uint *)(param_1 + 0x6e0);
            if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbdd);
            }
            iVar6 = gnutls_error_is_fatal(iVar4);
            if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
            uVar11 = 0xbdd;
          }
          else {
switchD_001401bc_caseD_b:
            if (*(char *)(param_1 + 0x1b0) == '\0') {
              iVar4 = FUN_0013df3c(param_1,0xe,0,0);
            }
            *(undefined4 *)(param_1 + 0x18c) = 0xb;
            if (iVar4 < 0) {
              if (iVar4 == -0x34 || iVar4 == -0x1c) {
                return iVar4;
              }
              if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                return -0x26;
              }
              uVar5 = *(uint *)(param_1 + 0x6e0);
              if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbe7);
              }
              iVar6 = gnutls_error_is_fatal(iVar4);
              if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
              uVar11 = 0xbe7;
            }
            else {
switchD_001401bc_caseD_c:
              if (*(int *)(param_1 + 0xf0) != 0) {
                iVar4 = FUN_0013d7c4(param_1,*(int *)(param_1 + 0x18c) == 0xc);
                *(undefined4 *)(param_1 + 0x18c) = 0xc;
                if (iVar4 < 0) {
                  if (iVar4 == -0x34 || iVar4 == -0x1c) {
                    return iVar4;
                  }
                  if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                    return -0x26;
                  }
                  uVar5 = *(uint *)(param_1 + 0x6e0);
                  if ((uVar5 < 0x10) && (iVar4 == -7)) goto LAB_00140744;
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbef);
                  }
                  iVar6 = gnutls_error_is_fatal(iVar4);
                  if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
                  uVar11 = 0xbef;
                  break;
                }
              }
switchD_001401bc_caseD_d:
              if (*(char *)(param_1 + 0x1b0) == '\0') {
                iVar4 = FUN_00144ffc(param_1,*(int *)(param_1 + 0x18c) == 0xd);
              }
              *(undefined4 *)(param_1 + 0x18c) = 0xd;
              if (iVar4 < 0) {
                if (iVar4 == -0x34 || iVar4 == -0x1c) {
                  return iVar4;
                }
                if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                  return -0x26;
                }
                uVar5 = *(uint *)(param_1 + 0x6e0);
                if ((uVar5 < 0x10) && (iVar4 == -7)) goto LAB_00140744;
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xbfb);
                }
                iVar6 = gnutls_error_is_fatal(iVar4);
                if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
                uVar11 = 0xbfb;
              }
              else {
switchD_001401bc_caseD_e:
                if (*(char *)(param_1 + 0x1b0) == '\0') {
                  iVar4 = FUN_00144d60(param_1,*(int *)(param_1 + 0x18c) == 0xe);
                }
                *(undefined4 *)(param_1 + 0x18c) = 0xe;
                if (iVar4 < 0) {
                  if (iVar4 == -0x34 || iVar4 == -0x1c) {
                    return iVar4;
                  }
                  if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                    return -0x26;
                  }
                  uVar5 = *(uint *)(param_1 + 0x6e0);
                  if ((uVar5 < 0x10) && (iVar4 == -7)) goto LAB_00140744;
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xc03);
                  }
                  iVar6 = gnutls_error_is_fatal(iVar4);
                  if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
                  uVar11 = 0xc03;
                }
                else {
switchD_001401bc_caseD_f:
                  if (*(char *)(param_1 + 0x1b0) == '\0') {
                    iVar4 = FUN_00144e90(param_1,*(int *)(param_1 + 0x18c) == 0xf);
                  }
                  *(undefined4 *)(param_1 + 0x18c) = 0xf;
                  if (iVar4 < 0) {
                    if (iVar4 == -0x34 || iVar4 == -0x1c) {
                      return iVar4;
                    }
                    if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                      return -0x26;
                    }
                    uVar5 = *(uint *)(param_1 + 0x6e0);
                    if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xc0d);
                    }
                    iVar6 = gnutls_error_is_fatal(iVar4);
                    if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
                    uVar11 = 0xc0d;
                  }
                  else {
switchD_001401bc_caseD_10:
                    *(undefined4 *)(param_1 + 0x18c) = 0x10;
                    if (*(char *)(param_1 + 0x1b0) == '\0') {
                      iVar4 = FUN_0013dd80(param_1,1);
                      if (iVar4 < 0) {
                        if (iVar4 == -0x34 || iVar4 == -0x1c) {
                          return iVar4;
                        }
                        if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                          return -0x26;
                        }
                        uVar5 = *(uint *)(param_1 + 0x6e0);
                        if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10))))
                        goto LAB_00140744;
                        if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xc13
                                     );
                        }
                        iVar6 = gnutls_error_is_fatal(iVar4);
                        if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3))
                        goto LAB_001407e0;
                        uVar11 = 0xc13;
                      }
                      else {
switchD_001401bc_caseD_11:
                        *(undefined4 *)(param_1 + 0x18c) = 0x11;
                        if (((((*(char *)(param_1 + 0x1b0) == '\0') &&
                              (((uint)*(undefined8 *)(param_1 + 0x820) >> 8 & 1) != 0)) &&
                             (*(long *)(param_1 + 0xf8) != 0)) &&
                            ((*(char *)(*(long *)(param_1 + 0xf8) + 0x1f) != '\0' &&
                             (*(long *)(param_1 + 0x640) == 0)))) &&
                           (cVar3 = FUN_001e513c(param_1), cVar3 != '\0')) {
                          *(undefined4 *)(param_1 + 0x18c) = 0x12;
                          iVar4 = 0;
                          *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x100;
                          *(undefined4 *)(param_1 + 0x814) = 3;
                          if (_gnutls_log_level < 3) {
                            return 0;
                          }
                          uVar11 = 0xc23;
LAB_00140ee0:
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",
                                      uVar11);
                          return iVar4;
                        }
switchD_001401bc_caseD_12:
                        *(undefined4 *)(param_1 + 0x18c) = 0x12;
                        if (*(char *)(param_1 + 0x1b0) == '\0') {
                          iVar4 = FUN_001d003c(param_1);
                          if (iVar4 < 0) {
                            if (iVar4 == -0x34 || iVar4 == -0x1c) {
                              return iVar4;
                            }
                            if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                              return -0x26;
                            }
                            uVar5 = *(uint *)(param_1 + 0x6e0);
                            if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10))))
                            goto LAB_00140744;
                            if (2 < _gnutls_log_level) {
                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",
                                          0xc2e);
                            }
                            iVar6 = gnutls_error_is_fatal(iVar4);
                            if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3))
                            goto LAB_001407e0;
                            uVar11 = 0xc2e;
                          }
                          else {
switchD_001401bc_caseD_13:
                            *(undefined4 *)(param_1 + 0x18c) = 0x13;
                            if (*(char *)(param_1 + 0x1b0) == '\0') {
                              iVar4 = FUN_0013f928(param_1);
                              if (-1 < iVar4) {
LAB_00141940:
                                *(undefined4 *)(param_1 + 0x18c) = 0;
switchD_001401bc_default:
                                *(undefined4 *)(param_1 + 0x814) = 0;
                                return 0;
                              }
                              if (iVar4 == -0x34 || iVar4 == -0x1c) {
                                return iVar4;
                              }
                              if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                                return -0x26;
                              }
                              uVar5 = *(uint *)(param_1 + 0x6e0);
                              if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) {
LAB_00140744:
                                *(uint *)(param_1 + 0x6e0) = uVar5 + 1;
                                return iVar4;
                              }
                              if (2 < _gnutls_log_level) {
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client"
                                            ,0xc38);
                              }
                              iVar6 = gnutls_error_is_fatal(iVar4);
                              if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3))
                              goto LAB_001407e0;
                              uVar11 = 0xc38;
                            }
                            else {
                              iVar4 = FUN_0013dd80(param_1,0);
                              if (-1 < iVar4) goto LAB_00141940;
                              if (iVar4 == -0x34 || iVar4 == -0x1c) {
                                return iVar4;
                              }
                              if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                                return -0x26;
                              }
                              uVar5 = *(uint *)(param_1 + 0x6e0);
                              if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10))))
                              goto LAB_00140744;
                              if (2 < _gnutls_log_level) {
                                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client"
                                            ,0xc3b);
                              }
                              iVar6 = gnutls_error_is_fatal(iVar4);
                              if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3))
                              goto LAB_001407e0;
                              uVar11 = 0xc3b;
                            }
                          }
                        }
                        else {
                          iVar4 = FUN_0013f928(param_1,1);
                          if (-1 < iVar4) goto switchD_001401bc_caseD_13;
                          if (iVar4 == -0x34 || iVar4 == -0x1c) {
                            return iVar4;
                          }
                          if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                            return -0x26;
                          }
                          uVar5 = *(uint *)(param_1 + 0x6e0);
                          if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10))))
                          goto LAB_00140744;
                          if (2 < _gnutls_log_level) {
                            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",
                                        0xc31);
                          }
                          iVar6 = gnutls_error_is_fatal(iVar4);
                          if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3))
                          goto LAB_001407e0;
                          uVar11 = 0xc31;
                        }
                      }
                    }
                    else {
                      iVar4 = FUN_001d003c(param_1);
                      if (-1 < iVar4) goto switchD_001401bc_caseD_11;
                      if (iVar4 == -0x34 || iVar4 == -0x1c) {
                        return iVar4;
                      }
                      if ((iVar4 == -0x26) && (*(char *)(param_1 + 0x690) != '\0')) {
                        return -0x26;
                      }
                      uVar5 = *(uint *)(param_1 + 0x6e0);
                      if ((uVar5 < 0x10) && ((iVar4 == -7 || (iVar4 == -0x10)))) goto LAB_00140744;
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",0xc17);
                      }
                      iVar6 = gnutls_error_is_fatal(iVar4);
                      if ((iVar6 != 0) || (iVar4 = -0x3b, _gnutls_log_level < 3)) goto LAB_001407e0;
                      uVar11 = 0xc17;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 7:
    goto switchD_001401bc_caseD_7;
  case 8:
    goto switchD_001401bc_caseD_8;
  case 9:
    goto switchD_001401bc_caseD_9;
  case 10:
    goto switchD_001401bc_caseD_a;
  case 0xb:
    goto switchD_001401bc_caseD_b;
  case 0xc:
    goto switchD_001401bc_caseD_c;
  case 0xd:
    goto switchD_001401bc_caseD_d;
  case 0xe:
    goto switchD_001401bc_caseD_e;
  case 0xf:
    goto switchD_001401bc_caseD_f;
  case 0x10:
    goto switchD_001401bc_caseD_10;
  case 0x11:
    goto switchD_001401bc_caseD_11;
  case 0x12:
    goto switchD_001401bc_caseD_12;
  case 0x13:
    goto switchD_001401bc_caseD_13;
  default:
    goto switchD_001401bc_default;
  }
  iVar4 = -0x3b;
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_client",uVar11);
LAB_001407e0:
  *(undefined1 *)(param_1 + 400) = 1;
  FUN_0013c888(param_1);
  return iVar4;
}

