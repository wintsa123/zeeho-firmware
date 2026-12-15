// 功能：功能未能确认；可见对 memcpy、_gnutls_bin2hex 的调用。
// rea decompile_all
// name: FUN_00158680
// address: 0x158680
// body: available
// range: 0x158680-0x1592f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15874c to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00158680(int *param_1,int param_2,long param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  ulong __n;
  ulong __n_00;
  int iVar10;
  int *piVar11;
  long lVar12;
  undefined1 auStack_a8 [16];
  long local_98 [2];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [72];
  
  __n = (ulong)param_4;
  __n_00 = (ulong)param_5;
  if (1 < param_2 - 2U) {
    if (param_2 == 4) {
      if ((*param_1 == 2) && (((uint)param_1[0x1da] >> 0x12 & 1) == 0)) {
        return -0x32;
      }
      iVar3 = FUN_00173b70(param_1,"key",3,0,0,param_1 + 0x513,__n_00,auStack_68);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar8 = 0x156;
      }
      else {
        iVar3 = FUN_00173b70(param_1,&DAT_00206cd7,2,0,0,param_1 + 0x513,__n,auStack_88);
        if (-1 < iVar3) {
          lVar9 = param_3 + 0x38;
          if (*param_1 == 2) {
            lVar9 = param_3 + 0x160;
          }
          *(undefined4 *)(lVar9 + 0x40) = 0;
          if (param_5 < 0x21) {
            memcpy((void *)(lVar9 + 0x58),auStack_68,__n_00);
            *(uint *)(lVar9 + 0x78) = param_5;
            if (8 < _gnutls_log_level) {
              uVar8 = _gnutls_bin2hex(auStack_68,__n_00,auStack_48,0x41,0);
              _gnutls_log(9,"INT: EARLY KEY [%d]: %s\n",__n_00,uVar8);
            }
            if (param_4 == 0) {
              return 0;
            }
            if (param_4 < 0x11) {
              memcpy((void *)(lVar9 + 0x44),auStack_88,__n);
              *(uint *)(lVar9 + 0x54) = param_4;
              if (_gnutls_log_level < 9) {
                return 0;
              }
              uVar8 = _gnutls_bin2hex(auStack_88,__n,auStack_48,0x41,0);
              pcVar6 = "INT: EARLY IV [%d]: %s\n";
LAB_00158e70:
              _gnutls_log(9,pcVar6,__n,uVar8);
              return 0;
            }
            pcVar6 = "iv_size <= sizeof(early_state->iv)";
            pcVar7 = "_tls13_set_early_keys";
            uVar5 = 0x16e;
          }
          else {
            pcVar6 = "key_size <= sizeof(early_state->key)";
            pcVar7 = "_tls13_set_early_keys";
            uVar5 = 0x164;
          }
          goto LAB_0015874c;
        }
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar8 = 0x15a;
      }
      pcVar6 = "_tls13_set_early_keys";
    }
    else {
      if (param_2 == 0) {
        iVar10 = param_1[0x5c];
        pcVar7 = "CLIENT_HANDSHAKE_TRAFFIC_SECRET";
        pcVar6 = "c hs traffic";
        piVar11 = param_1 + 0x523;
      }
      else {
        pcVar7 = "CLIENT_TRAFFIC_SECRET_0";
        pcVar6 = "c ap traffic";
        piVar11 = param_1 + 0x543;
        iVar10 = param_1[0x53];
      }
      iVar3 = FUN_00173b0c(param_1,pcVar6,0xc,*(undefined8 *)(param_1 + 0x58),iVar10,param_1 + 0x502
                           ,piVar11);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar8 = 0x1a8;
      }
      else {
        FUN_001446b4(param_1,pcVar7,piVar11,*(undefined4 *)(*(long *)(param_1 + 6) + 0x1c));
        iVar3 = FUN_00173b70(param_1,"key",3,0,0,piVar11,__n_00,auStack_88);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar8 = 0x1b1;
        }
        else {
          iVar3 = FUN_00173b70(param_1,&DAT_00206cd7,2,0,0,piVar11,__n,auStack_a8);
          if (iVar3 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar3;
            }
            uVar8 = 0x1b5;
          }
          else {
            if (param_2 == 0) {
              pcVar7 = "SERVER_HANDSHAKE_TRAFFIC_SECRET";
              pcVar6 = "s hs traffic";
              piVar11 = param_1 + 0x533;
            }
            else {
              pcVar7 = "SERVER_TRAFFIC_SECRET_0";
              piVar11 = param_1 + 0x553;
              pcVar6 = "s ap traffic";
            }
            iVar3 = FUN_00173b0c(param_1,pcVar6,0xc,*(undefined8 *)(param_1 + 0x58),iVar10,
                                 param_1 + 0x502,piVar11);
            if (iVar3 < 0) {
              if (_gnutls_log_level < 3) {
                return iVar3;
              }
              uVar8 = 0x1cb;
            }
            else {
              FUN_001446b4(param_1,pcVar7,piVar11,*(undefined4 *)(*(long *)(param_1 + 6) + 0x1c));
              iVar3 = FUN_00173b70(param_1,"key",3,0,0,piVar11,__n_00,auStack_68);
              if (iVar3 < 0) {
                if (_gnutls_log_level < 3) {
                  return iVar3;
                }
                uVar8 = 0x1d3;
              }
              else {
                iVar3 = FUN_00173b70(param_1,&DAT_00206cd7,2,0,0,piVar11,__n,local_98);
                if (-1 < iVar3) {
                  lVar9 = param_3 + 0x160;
                  lVar12 = param_3 + 0x38;
                  if (*param_1 != 2) {
                    lVar9 = param_3 + 0x38;
                    lVar12 = param_3 + 0x160;
                  }
                  *(undefined4 *)(lVar9 + 0x40) = 0;
                  *(undefined4 *)(lVar12 + 0x40) = 0;
                  if (param_5 < 0x21) {
                    memcpy((void *)(lVar9 + 0x58),auStack_88,__n_00);
                    *(uint *)(lVar9 + 0x78) = param_5;
                    if (8 < _gnutls_log_level) {
                      uVar8 = _gnutls_bin2hex(auStack_88,__n_00,auStack_48,0x41,0);
                      _gnutls_log(9,"INT: CLIENT WRITE KEY [%d]: %s\n",__n_00,uVar8);
                    }
                    memcpy((void *)(lVar12 + 0x58),auStack_68,__n_00);
                    *(uint *)(lVar12 + 0x78) = param_5;
                    if (8 < _gnutls_log_level) {
                      uVar8 = _gnutls_bin2hex(auStack_68,__n_00,auStack_48,0x41,0);
                      _gnutls_log(9,"INT: SERVER WRITE KEY [%d]: %s\n",__n_00,uVar8);
                    }
                    if (param_4 == 0) {
                      return 0;
                    }
                    if (param_4 < 0x11) {
                      memcpy((void *)(lVar9 + 0x44),auStack_a8,__n);
                      *(uint *)(lVar9 + 0x54) = param_4;
                      if (8 < _gnutls_log_level) {
                        uVar8 = _gnutls_bin2hex(auStack_a8,__n,auStack_48,0x41,0);
                        _gnutls_log(9,"INT: CLIENT WRITE IV [%d]: %s\n",__n,uVar8);
                      }
                      memcpy((void *)(lVar12 + 0x44),local_98,__n);
                      *(uint *)(lVar12 + 0x54) = param_4;
                      if (_gnutls_log_level < 9) {
                        return 0;
                      }
                      uVar8 = _gnutls_bin2hex(local_98,__n,auStack_48,0x41,0);
                      pcVar6 = "INT: SERVER WRITE IV [%d]: %s\n";
                      goto LAB_00158e70;
                    }
                    pcVar6 = "iv_size <= sizeof(client_write->iv)";
                    pcVar7 = "_tls13_set_keys";
                    uVar5 = 0x1f6;
                  }
                  else {
                    pcVar6 = "key_size <= sizeof(client_write->key)";
                    pcVar7 = "_tls13_set_keys";
                    uVar5 = 0x1e4;
                  }
                  goto LAB_0015874c;
                }
                if (_gnutls_log_level < 3) {
                  return iVar3;
                }
                uVar8 = 0x1d7;
              }
            }
          }
        }
      }
      pcVar6 = "_tls13_set_keys";
    }
    goto LAB_00158708;
  }
  local_98[0] = 0;
  if (param_2 == 2) {
    lVar9 = param_3 + 0x160;
    iVar3 = FUN_00158348(param_1,70000);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      uVar8 = 0xd2;
    }
    else {
      if (local_98[0] == 0) {
        uVar5 = 0xd3;
LAB_0015873c:
        pcVar7 = "_tls13_update_keys";
        pcVar6 = "prev != NULL";
        goto LAB_0015874c;
      }
      *(undefined8 *)(param_3 + 0x158) = *(undefined8 *)(local_98[0] + 0x158);
      *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(local_98[0] + 0xb0);
      pvVar4 = memcpy((void *)(param_3 + 0x90),(void *)(local_98[0] + 0x90),
                      (ulong)*(uint *)(local_98[0] + 0xb0));
      if (8 < _gnutls_log_level) {
        uVar1 = *(undefined4 *)(param_3 + 0xb0);
        uVar8 = _gnutls_bin2hex(pvVar4,uVar1,auStack_48,0x41,0);
        _gnutls_log(9,"INT: READ KEY [%d]: %s\n",uVar1,uVar8);
      }
      uVar5 = *(uint *)(local_98[0] + 0xb0);
      *(undefined4 *)(param_3 + 0x8c) = *(undefined4 *)(local_98[0] + 0x8c);
      pvVar4 = memcpy((void *)(param_3 + 0x7c),(void *)(local_98[0] + 0x7c),(ulong)uVar5);
      if (8 < _gnutls_log_level) {
        uVar1 = *(undefined4 *)(param_3 + 0x8c);
        uVar8 = _gnutls_bin2hex(pvVar4,uVar1,auStack_48,0x41,0);
        pcVar6 = "INT: READ IV [%d]: %s\n";
LAB_0015881c:
        _gnutls_log(9,pcVar6,uVar1,uVar8);
      }
LAB_00158824:
      if (*param_1 == 2) {
        bVar2 = param_2 == 2;
LAB_0015883c:
        if (!bVar2) goto LAB_00158a48;
        piVar11 = param_1 + 0x543;
        iVar3 = FUN_00173b70(param_1,"traffic upd",0xb,0,0,piVar11,
                             *(undefined4 *)(*(long *)(param_1 + 6) + 0x1c),piVar11);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar8 = 0x10d;
          goto LAB_001586fc;
        }
        iVar3 = FUN_00173b70(param_1,"key",3,0,0,piVar11,__n_00,auStack_68);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar8 = 0x111;
          goto LAB_001586fc;
        }
        iVar3 = FUN_00173b70(param_1,&DAT_00206cd7,2,0,0,piVar11,__n,auStack_88);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar8 = 0x115;
          goto LAB_001586fc;
        }
LAB_00158b24:
        *(undefined4 *)(lVar9 + 0x40) = 0;
        if (0x20 < param_5) {
          pcVar6 = "key_size <= sizeof(upd_state->key)";
          pcVar7 = "_tls13_update_keys";
          uVar5 = 299;
LAB_0015874c:
                    /* WARNING: Subroutine does not return */
          __assert_fail(pcVar6,"constate.c",uVar5,pcVar7);
        }
        memcpy((void *)(lVar9 + 0x58),auStack_68,__n_00);
        *(uint *)(lVar9 + 0x78) = param_5;
        if (8 < _gnutls_log_level) {
          pcVar6 = "WRITE";
          if (lVar9 == param_3 + 0x38) {
            pcVar6 = "READ";
          }
          uVar8 = _gnutls_bin2hex(auStack_68,__n_00,auStack_48,0x41,0);
          _gnutls_log(9,"INT: NEW %s KEY [%d]: %s\n",pcVar6,__n_00,uVar8);
        }
        if (param_4 != 0) {
          if (0x10 < param_4) {
            pcVar6 = "iv_size <= sizeof(upd_state->iv)";
            pcVar7 = "_tls13_update_keys";
            uVar5 = 0x136;
            goto LAB_0015874c;
          }
          memcpy((void *)(lVar9 + 0x44),auStack_88,(ulong)param_4);
          *(uint *)(lVar9 + 0x54) = param_4;
          if (8 < _gnutls_log_level) {
            pcVar6 = "WRITE";
            if (lVar9 == param_3 + 0x38) {
              pcVar6 = "READ";
            }
            uVar8 = _gnutls_bin2hex(auStack_88,(ulong)param_4,auStack_48,0x41,0);
            _gnutls_log(9,"INT: NEW %s IV [%d]: %s\n",pcVar6,__n,uVar8);
          }
        }
        return 0;
      }
      if (*param_1 == 1) {
        bVar2 = param_2 == 3;
        goto LAB_0015883c;
      }
LAB_00158a48:
      piVar11 = param_1 + 0x553;
      iVar3 = FUN_00173b70(param_1,"traffic upd",0xb,0,0,piVar11,
                           *(undefined4 *)(*(long *)(param_1 + 6) + 0x1c),piVar11);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar8 = 0x11e;
      }
      else {
        iVar3 = FUN_00173b70(param_1,"key",3,0,0,piVar11,__n_00,auStack_68);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar8 = 0x122;
        }
        else {
          iVar3 = FUN_00173b70(param_1,&DAT_00206cd7,2,0,0,piVar11,__n,auStack_88);
          if (-1 < iVar3) goto LAB_00158b24;
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar8 = 0x126;
        }
      }
    }
  }
  else {
    lVar9 = param_3 + 0x38;
    iVar3 = FUN_00158348(param_1,0x11171);
    if (-1 < iVar3) {
      if (local_98[0] == 0) {
        uVar5 = 0xec;
        goto LAB_0015873c;
      }
      *(undefined8 *)(param_3 + 0x280) = *(undefined8 *)(local_98[0] + 0x280);
      *(undefined4 *)(param_3 + 0x1d8) = *(undefined4 *)(local_98[0] + 0x1d8);
      pvVar4 = memcpy((void *)(param_3 + 0x1b8),(void *)(local_98[0] + 0x1b8),
                      (ulong)*(uint *)(local_98[0] + 0x1d8));
      if (8 < _gnutls_log_level) {
        uVar1 = *(undefined4 *)(param_3 + 0x1d8);
        uVar8 = _gnutls_bin2hex(pvVar4,uVar1,auStack_48,0x41,0);
        _gnutls_log(9,"INT: WRITE KEY [%d]: %s\n",uVar1,uVar8);
      }
      *(undefined4 *)(param_3 + 0x1b4) = *(undefined4 *)(local_98[0] + 0x1b4);
      pvVar4 = memcpy((void *)(param_3 + 0x1a4),(void *)(local_98[0] + 0x1a4),
                      (ulong)*(uint *)(local_98[0] + 0x1b4));
      if (8 < _gnutls_log_level) {
        uVar1 = *(undefined4 *)(param_3 + 0x1b4);
        uVar8 = _gnutls_bin2hex(pvVar4,uVar1,auStack_48,0x41,0);
        pcVar6 = "INT: WRITE IV [%d]: %s\n";
        goto LAB_0015881c;
      }
      goto LAB_00158824;
    }
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar8 = 0xeb;
  }
LAB_001586fc:
  pcVar6 = "_tls13_update_keys";
LAB_00158708:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","constate.c",pcVar6,uVar8);
  return iVar3;
}

