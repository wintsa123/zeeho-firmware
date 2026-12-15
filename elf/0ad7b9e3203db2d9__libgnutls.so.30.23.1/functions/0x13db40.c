// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013db40
// address: 0x13db40
// body: available
// range: 0x13db40-0x13dd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013db40(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long local_8;
  
  if (param_2 != 0) {
    return 0;
  }
  local_8 = FUN_0013c77c(param_1 + 0x694,3);
  if (local_8 == 0) {
    lVar4 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar3 = 0xc59;
  }
  else {
    lVar5 = *(long *)(param_1 + 0xf8);
    if (lVar5 == 0) {
      lVar4 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0xc5d;
    }
    else {
      lVar4 = *(long *)(local_8 + 0x10);
      iVar2 = 3;
      if (*(int *)(lVar5 + 8) != 200) {
        iVar2 = 1;
      }
      *(int *)(local_8 + 0x30) = iVar2;
      *(int *)(local_8 + 0x20) = iVar2 + (int)lVar4;
      lVar1 = *(long *)(local_8 + 0x18) + lVar4;
      *(undefined1 *)(*(long *)(local_8 + 0x18) + lVar4) = 1;
      if (*(int *)(lVar5 + 8) == 200) {
        *(ushort *)(lVar1 + 1) =
             *(ushort *)(param_1 + 0x6a8) >> 8 | *(ushort *)(param_1 + 0x6a8) << 8;
        *(short *)(param_1 + 0x6a8) = *(short *)(param_1 + 0x6a8) + 1;
      }
      iVar2 = FUN_0013d07c(param_1,0xfe,0,0,lVar1,1);
      lVar4 = (long)iVar2;
      if (iVar2 < 0) {
        FUN_0013c224(&local_8);
        if (_gnutls_log_level < 3) {
          return lVar4;
        }
        uVar3 = 0xc72;
      }
      else {
        iVar2 = FUN_0013b714(param_1,0xfe,local_8);
        lVar4 = (long)iVar2;
        if (iVar2 < 0) {
          FUN_0013c224(&local_8);
          if (_gnutls_log_level < 3) {
            return lVar4;
          }
          uVar3 = 0xc7b;
        }
        else {
          iVar2 = FUN_0013d07c(param_1,0xfe,1,0,lVar1);
          lVar4 = (long)iVar2;
          if (-1 < iVar2) {
            if ((*(char *)(lVar5 + 0x1e) == '\0') || (iVar2 = FUN_0013b560(param_1), -1 < iVar2)) {
              if (_gnutls_log_level < 4) {
                return 0;
              }
              _gnutls_log(4,"REC[%p]: Sent ChangeCipherSpec\n",param_1);
              return 0;
            }
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_send_change_cipher_spec",
                          0xc89);
            }
            return (long)iVar2;
          }
          if (_gnutls_log_level < 3) {
            return lVar4;
          }
          uVar3 = 0xc81;
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_send_change_cipher_spec",uVar3);
  return lVar4;
}

