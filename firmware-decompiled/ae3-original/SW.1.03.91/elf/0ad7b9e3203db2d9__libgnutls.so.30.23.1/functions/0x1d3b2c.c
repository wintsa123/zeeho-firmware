// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d3b2c
// address: 0x1d3b2c
// body: available
// range: 0x1d3b2c-0x1d407f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d3b2c(int *param_1,ushort *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  lVar2 = *(long *)(param_1 + 0x3e);
  if (*param_1 == 1) {
    if ((lVar2 != 0) && (*(char *)(lVar2 + 0x22) != '\0')) {
      uVar5 = param_3 - 2;
      if ((long)uVar5 < 0) {
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar4 = 0x200;
      }
      else {
        if (uVar5 == (ushort)(*param_2 >> 8 | *param_2 << 8)) {
          if ((param_1[0x1da] & 0x9000U) == 0x9000) {
            param_1[0x332] = 0;
            param_1[0x333] = 0;
            param_1[0x334] = 0;
            param_1[0x335] = 0;
            param_1[0x336] = 0;
            param_1[0x337] = 0;
            return 0;
          }
          param_2 = param_2 + 1;
          while (uVar5 != 0) {
            if (uVar5 == 1) {
              if (_gnutls_log_level < 3) {
                return -9;
              }
              uVar4 = 0x20f;
              goto LAB_001d3bf4;
            }
            if ((long)(uVar5 - 4) < 0) {
              if (_gnutls_log_level < 3) {
                return -9;
              }
              uVar4 = 0x213;
              goto LAB_001d3bf4;
            }
            uVar6 = (ulong)((uint)(param_2[1] >> 8) | (param_2[1] & 0xff00ff) << 8);
            uVar5 = (uVar5 - 4) - uVar6;
            if ((long)uVar5 < 0) {
              if (_gnutls_log_level < 3) {
                return -9;
              }
              uVar4 = 0x217;
              goto LAB_001d3bf4;
            }
            puVar3 = (undefined8 *)FUN_001e66e0(*param_2 >> 8 | *param_2 << 8);
            if (puVar3 != (undefined8 *)0x0) {
              if (3 < _gnutls_log_level) {
                _gnutls_log(4,"EXT[%p]: Received key share for %s\n",param_1,*puVar3);
              }
              if (*(undefined8 **)(param_1 + 0x336) == puVar3) {
                FUN_001d285c(param_1,puVar3);
                iVar1 = FUN_001d32ac(param_1,puVar3,param_2 + 2,uVar6);
                if (-1 < iVar1) {
                  param_1[0x1da] = param_1[0x1da] | 0x20000;
                  return 0;
                }
                if (_gnutls_log_level < 3) {
                  return iVar1;
                }
                uVar4 = 0x225;
                goto LAB_001d3b88;
              }
            }
            param_2 = (ushort *)((long)(param_2 + 2) + uVar6);
          }
          iVar1 = -0x1a7;
          if (_gnutls_log_level < 3) {
            return -0x1a7;
          }
          uVar4 = 0x23f;
          goto LAB_001d3b88;
        }
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar4 = 0x205;
      }
LAB_001d3bf4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","key_share_recv_params",uVar4);
      return -9;
    }
    iVar1 = 0;
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar4 = 0x1fe;
  }
  else {
    if ((lVar2 == 0) || (*(char *)(lVar2 + 0x22) == '\0')) {
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar4 = 0x246;
LAB_001d3df0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","key_share_recv_params",uVar4);
      return -0x37;
    }
    if ((param_1[0x32f] & 0x3eU) != 0x20) {
      if (param_3 < 2) {
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar4 = 0x262;
      }
      else {
        uVar5 = param_3 - 4;
        if ((long)uVar5 < 0) {
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar4 = 0x266;
        }
        else {
          if (uVar5 == (ushort)(param_2[1] >> 8 | param_2[1] << 8)) {
            puVar3 = (undefined8 *)FUN_001e66e0(*param_2 >> 8 | *param_2 << 8);
            if (puVar3 == (undefined8 *)0x0) {
              if (_gnutls_log_level < 3) {
                return -0x37;
              }
              uVar4 = 0x26f;
              goto LAB_001d3df0;
            }
            iVar1 = FUN_001d62a8(param_1,*(undefined4 *)(puVar3 + 1));
            if (iVar1 < 0) {
              if (3 < _gnutls_log_level) {
                _gnutls_log(4,"EXT[%p]: received share for %s which is disabled\n",param_1,*puVar3);
              }
              if (_gnutls_log_level < 3) {
                return iVar1;
              }
              uVar4 = 0x275;
            }
            else {
              FUN_001d285c(param_1,puVar3);
              param_1[0x1da] = param_1[0x1da] | 0x20000;
              iVar1 = FUN_001d3748(param_1,puVar3,param_2 + 2,uVar5);
              if (-1 < iVar1) {
                return 0;
              }
              if (_gnutls_log_level < 3) {
                return iVar1;
              }
              uVar4 = 0x27d;
            }
            goto LAB_001d3b88;
          }
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar4 = 0x26b;
        }
      }
      goto LAB_001d3bf4;
    }
    if (((uint)param_1[0x1da] >> 4 & 1) == 0) {
      iVar1 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar4 = 0x24a;
    }
    else {
      if (param_3 < 2) {
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar4 = 0x24c;
        goto LAB_001d3bf4;
      }
      puVar3 = (undefined8 *)FUN_001e66e0(*param_2 >> 8 | *param_2 << 8);
      if (puVar3 == (undefined8 *)0x0) {
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar4 = 0x251;
        goto LAB_001d3df0;
      }
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"EXT[%p]: HRR key share with %s\n",param_1,*puVar3);
      }
      iVar1 = FUN_001d62a8(param_1,*(undefined4 *)(puVar3 + 1));
      if (-1 < iVar1) {
        FUN_001d285c(param_1,puVar3);
        return 0;
      }
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"EXT[%p]: received share for %s which is disabled\n",param_1,*puVar3);
      }
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x259;
    }
  }
LAB_001d3b88:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","key_share_recv_params",uVar4);
  return iVar1;
}

