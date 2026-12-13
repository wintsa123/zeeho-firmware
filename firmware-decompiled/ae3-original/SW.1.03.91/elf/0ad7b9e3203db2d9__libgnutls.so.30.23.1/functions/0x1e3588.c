// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001e3588
// address: 0x1e3588
// body: available
// range: 0x1e3588-0x1e3917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e3588(long param_1,char *param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  FUN_00153b74(param_1 + 0x1408);
  FUN_00153b68(param_1 + 0x1408);
  if (param_3 < 1) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar5 = 0x158;
  }
  else {
    if (*param_2 != '\x03') {
      iVar2 = -0x141;
      if (_gnutls_log_level < 3) {
        return -0x141;
      }
      uVar5 = 0x15a;
      goto LAB_001e3650;
    }
    if (2 < param_3) {
      puVar3 = (undefined8 *)
               FUN_001e66e0(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
      if ((puVar3 == (undefined8 *)0x0) || (*(int *)(puVar3 + 5) == 0)) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"received unknown curve %u.%u\n",param_2[1],param_2[2]);
        }
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar5 = 0x161;
      }
      else {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"received curve %s\n",*puVar3);
        }
        iVar2 = FUN_001d62a8(param_1,*(undefined4 *)(puVar3 + 1));
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar5 = 0x16a;
          goto LAB_001e3650;
        }
        lVar4 = FUN_001e4f28(*(undefined4 *)(puVar3 + 5));
        if (lVar4 != 0) {
          if (3 < _gnutls_log_level) {
            _gnutls_log(4,"HSK[%p]: Selected group %s (%d)\n",param_1,*puVar3,
                        *(undefined4 *)(puVar3 + 1));
          }
          *(undefined8 **)(param_1 + 0xd8) = puVar3;
          if (param_3 == 3) {
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar5 = 0x173;
          }
          else {
            bVar1 = param_2[3];
            uVar6 = (ulong)bVar1;
            if (-1 < (long)((param_3 + -4) - uVar6)) {
              if (*(int *)(lVar4 + 0x14) == 4) {
                iVar2 = FUN_0015b220(param_2 + 4,uVar6,param_1 + 0x15e0,param_1 + 0x15e8);
                if (-1 < iVar2) {
LAB_001e38f8:
                  return bVar1 + 4;
                }
                if (_gnutls_log_level < 3) {
                  return iVar2;
                }
                uVar5 = 0x17f;
LAB_001e3650:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_proc_ecdh_common_server_kx",
                            uVar5);
                return iVar2;
              }
              if (*(int *)(lVar4 + 0x14) == 5) {
                if (*(uint *)(lVar4 + 0x18) == (uint)bVar1) {
                  iVar2 = FUN_0014df1c(param_1 + 0x15f0,param_2 + 4,uVar6);
                  if (-1 < iVar2) {
                    if (*(int *)(lVar4 + 0x10) == 6) {
                      uVar6 = (ulong)(bVar1 - 1);
                      *(byte *)(*(long *)(param_1 + 0x15f0) + uVar6) =
                           *(byte *)(*(long *)(param_1 + 0x15f0) + uVar6) & 0x7f;
                    }
                    goto LAB_001e38f8;
                  }
                  if (_gnutls_log_level < 3) {
                    return iVar2;
                  }
                  uVar5 = 0x188;
                  goto LAB_001e3650;
                }
                if (_gnutls_log_level < 3) {
                  return -0x37;
                }
                uVar5 = 0x183;
              }
              else {
                if (_gnutls_log_level < 3) {
                  return -0x37;
                }
                uVar5 = 399;
              }
              goto LAB_001e3718;
            }
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar5 = 0x177;
          }
          goto LAB_001e3624;
        }
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar5 = 0x16e;
      }
LAB_001e3718:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_proc_ecdh_common_server_kx",uVar5);
      return -0x37;
    }
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar5 = 0x15c;
  }
LAB_001e3624:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_proc_ecdh_common_server_kx",uVar5);
  return -9;
}

