// 功能：功能未能确认；可见对 __assert_fail、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d2cb0
// address: 0x1d2cb0
// body: available
// range: 0x1d2cb0-0x1d32ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d2d24 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d2cb0(int *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*param_1 == 2) {
    lVar4 = FUN_001e5850();
    if (lVar4 == 0) {
      return 0;
    }
    if (*(char *)(lVar4 + 0x22) == '\0') {
      return 0;
    }
    if (*param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("session->security_parameters.entity == GNUTLS_CLIENT","./../handshake.h",0x8f,
                    "have_creds_for_tls13");
    }
    lVar4 = FUN_0014d620(param_1,1);
    if ((lVar4 == 0) && (lVar4 = FUN_0014d620(param_1,4), lVar4 == 0)) {
      return 0;
    }
    lVar9 = *(long *)(param_2 + 8);
    lVar4 = *(long *)(param_2 + 0x18);
    iVar2 = FUN_0015ddac(param_2,0x10,0);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar6 = 0x2a0;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x18);
      uVar8 = param_1[0x1da] & 0x10;
      if (((uint)param_1[0x1da] >> 4 & 1) == 0) {
        if (((uint)*(ulong *)(param_1 + 0x208) >> 0xb & 1) == 0) {
          uVar3 = 2;
          if ((*(ulong *)(param_1 + 0x208) & 0x2000) != 0) {
            uVar3 = 3;
          }
        }
        else {
          uVar3 = 1;
        }
        for (uVar10 = 0; uVar10 < *(uint *)(*(long *)(param_1 + 0x68) + 0xa20); uVar10 = uVar10 + 1)
        {
          lVar5 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)uVar10 * 8 + 0x820);
          iVar2 = *(int *)(lVar5 + 0x2c);
          if (uVar8 == 1) {
LAB_001d2edc:
            if ((int)local_10 != iVar2) {
LAB_001d2ee8:
              *(int *)((long)&local_10 + (ulong)uVar8 * 4) = iVar2;
              iVar2 = FUN_001d28b0(param_1,lVar5,param_2);
              if (iVar2 != -0x4e3) {
                if (iVar2 < 0) {
                  if (_gnutls_log_level < 3) {
                    return iVar2;
                  }
                  uVar6 = 0x2c9;
                  goto LAB_001d2d70;
                }
                uVar8 = uVar8 + 1;
                if (uVar3 <= uVar8) break;
              }
            }
          }
          else {
            if (uVar8 != 2) goto LAB_001d2ee8;
            if (local_10._4_4_ != iVar2) goto LAB_001d2edc;
          }
        }
LAB_001d2f30:
        uVar8 = (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar6;
        *(ushort *)(lVar9 + lVar4) = (ushort)(uVar8 >> 8) & 0xff | (ushort)((uVar8 & 0xff00ff) << 8)
        ;
        return 0;
      }
      if (*(long *)(param_1 + 0x36) == 0) {
        iVar2 = -0x3b;
        if (_gnutls_log_level < 3) {
          return -0x3b;
        }
        uVar6 = 0x2a7;
      }
      else {
        iVar2 = FUN_001d28b0(param_1,*(long *)(param_1 + 0x36),param_2);
        if (iVar2 == -0x4e3) {
          if (_gnutls_log_level < 3) {
            return -0x1a7;
          }
          uVar6 = 0x2ab;
          goto LAB_001d2e38;
        }
        if (-1 < iVar2) goto LAB_001d2f30;
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar6 = 0x2ad;
      }
    }
    goto LAB_001d2d70;
  }
  if ((*(long *)(param_1 + 0x3e) == 0) || (*(char *)(*(long *)(param_1 + 0x3e) + 0x22) == '\0')) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar6 = 0x2d8;
LAB_001d2f74:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","key_share_send_params",uVar6);
    return 0;
  }
  if ((param_1[0x32f] & 0x3eU) == 0x20) {
    puVar7 = *(undefined8 **)(param_1 + 0x336);
    if (puVar7 == (undefined8 *)0x0) {
      if (_gnutls_log_level < 3) {
        return -0x1a7;
      }
      uVar6 = 0x2de;
LAB_001d2e38:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","key_share_send_params",uVar6);
      return -0x1a7;
    }
    FUN_001d285c(param_1,puVar7);
    if (3 < _gnutls_log_level) {
      _gnutls_log(4,"EXT[%p]: requesting retry with group %s\n",param_1,*puVar7);
    }
    iVar2 = FUN_0015ddac(param_2,0x10,*(undefined4 *)(puVar7 + 6));
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar6 = 0x2e6;
      goto LAB_001d2d70;
    }
    goto LAB_001d31e8;
  }
  if ((param_1[0x1da] & 0x9000U) == 0x9000) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar6 = 0x2eb;
    goto LAB_001d2f74;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x36);
  if (puVar7 == (undefined8 *)0x0) {
    iVar2 = -0x37;
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar6 = 0x2ef;
    goto LAB_001d2d70;
  }
  local_10 = 0;
  local_8 = 0;
  if (*(int *)((long)puVar7 + 0x2c) - 3U < 3) {
    if (3 < _gnutls_log_level) {
      _gnutls_log(4,"EXT[%p]: sending key share for %s\n",param_1,*puVar7);
    }
    iVar2 = FUN_0015ddac(param_2,0x10,*(undefined4 *)(puVar7 + 6));
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar6 = 0xca;
        goto LAB_001d3114;
      }
    }
    else {
      iVar1 = *(int *)((long)puVar7 + 0x2c);
      if (iVar1 == 4) {
        iVar2 = FUN_0015af9c(*(undefined4 *)(puVar7 + 5),*(undefined8 *)(param_1 + 0x3a0),
                             *(undefined8 *)(param_1 + 0x3a2),&local_10);
        if (-1 < iVar2) {
          iVar2 = FUN_0015e31c(param_2,0x10,local_10,local_8);
          if (-1 < iVar2) goto LAB_001d32a4;
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","server_gen_key_share",0xd7);
          }
          goto LAB_001d31d0;
        }
        if (2 < _gnutls_log_level) {
          uVar6 = 0xd2;
          goto LAB_001d3114;
        }
      }
      else if (iVar1 == 5) {
        iVar2 = FUN_0015e31c(param_2,0x10,*(undefined8 *)(param_1 + 0x43c),param_1[0x43e]);
        if (-1 < iVar2) {
LAB_001d32a4:
          iVar2 = 0;
          goto LAB_001d31d0;
        }
        if (2 < _gnutls_log_level) {
          uVar6 = 0xe3;
          goto LAB_001d3114;
        }
      }
      else if (iVar1 == 3) {
        iVar2 = FUN_0015ddac(param_2,0x10,*(undefined4 *)(puVar7[2] + 8));
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            uVar6 = 0xeb;
LAB_001d3114:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","server_gen_key_share",uVar6);
          }
        }
        else {
          iVar2 = FUN_0015e494(param_2,*(undefined8 *)(param_1 + 0x492),
                               *(undefined4 *)(puVar7[2] + 8));
          if (-1 < iVar2) goto LAB_001d32a4;
          if (2 < _gnutls_log_level) {
            uVar6 = 0xf0;
            goto LAB_001d3114;
          }
        }
      }
      else {
LAB_001d31d0:
        (*(code *)gnutls_free)(local_10);
        if (-1 < iVar2) {
LAB_001d31e8:
          param_1[0x1da] = param_1[0x1da] | 0x10000;
          return 0;
        }
      }
    }
  }
  else {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Cannot send key share for group %s!\n",*puVar7);
    }
    iVar2 = -0x37;
  }
  if (_gnutls_log_level < 3) {
    return iVar2;
  }
  uVar6 = 0x2f3;
LAB_001d2d70:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","key_share_send_params",uVar6);
  return iVar2;
}

