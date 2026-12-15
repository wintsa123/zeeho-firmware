// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00178090
// address: 0x178090
// body: available
// range: 0x178090-0x1782bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00178090(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar3 = (*DAT_00282fd0)(0);
  if (*(long *)(param_2 + 0x18) == 1) {
    if (lVar3 - *(long *)(param_1 + 0x770) < 1) {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"reached maximum number of key updates per second (%d)\n");
      }
      iVar1 = -0x51;
      if (_gnutls_log_level < 3) {
        return -0x51;
      }
      uVar4 = 0x47;
    }
    else {
      *(long *)(param_1 + 0x770) = lVar3;
      FUN_00159b18(param_1);
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"HSK[%p]: received TLS 1.3 key update (%u)\n",param_1,
                    **(undefined1 **)(param_2 + 8));
      }
      if (**(char **)(param_2 + 8) == '\0') {
        iVar1 = FUN_00177f88(param_1,3);
        if (-1 < iVar1) {
LAB_00178258:
          *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) & 0xffffff7f;
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0x56;
      }
      else {
        if (**(char **)(param_2 + 8) != '\x01') {
          if (_gnutls_log_level < 3) {
            return -0x37;
          }
          uVar4 = 0x72;
LAB_00178298:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/key_update.c","_gnutls13_recv_key_update",uVar4
                     );
          return -0x37;
        }
        if ((*(uint *)(param_1 + 0x768) >> 7 & 1) == 0) {
          iVar1 = FUN_00177f88(param_1,3);
          if (-1 < iVar1) {
            if (*(int *)(param_1 + 0x548) == 0) {
              uVar2 = 3;
            }
            else {
              if (*(int *)(param_1 + 0x548) != 1) {
                if (_gnutls_log_level < 3) {
                  return -0x37;
                }
                uVar4 = 0x6e;
                goto LAB_00178298;
              }
              uVar2 = 2;
            }
            *(undefined4 *)(param_1 + 0x548) = uVar2;
            goto LAB_00178258;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 99;
        }
        else {
          iVar1 = -0x145;
          if (_gnutls_log_level < 3) {
            return -0x145;
          }
          uVar4 = 0x5d;
        }
      }
    }
  }
  else {
    iVar1 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar4 = 0x42;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/key_update.c","_gnutls13_recv_key_update",uVar4);
  return iVar1;
}

