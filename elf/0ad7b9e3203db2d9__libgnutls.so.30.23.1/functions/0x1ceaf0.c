// 功能：功能未能确认；可见对 _gnutls_log、memcmp 的调用。
// rea decompile_all
// name: FUN_001ceaf0
// address: 0x1ceaf0
// body: available
// range: 0x1ceaf0-0x1cee77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ceaf0(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  ulong __n;
  ulong uVar5;
  void *local_8;
  
  if (*(int *)(*(long *)(param_1 + 0x68) + 0x143c) == 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_verify",0x67);
    return 0;
  }
  iVar2 = FUN_0014cd68(param_1,0x12,&local_8);
  iVar1 = _gnutls_log_level;
  if ((-1 < iVar2) && (local_8 != (void *)0x0)) {
    if ((*(byte *)((long)local_8 + 0xb0) & 1) != 0) {
      __n = *(ulong *)((long)local_8 + 0x28);
      uVar5 = *(ulong *)((long)local_8 + 0xa8);
      if (__n <= uVar5) {
        iVar2 = memcmp((void *)((long)local_8 + 0x60),local_8,__n);
        if (iVar2 == 0) {
          if (*param_1 == 2) {
            if ((uVar5 != __n + *(size_t *)((long)local_8 + 0x58)) ||
               (iVar2 = memcmp((void *)((long)local_8 + 0x60 + __n),(void *)((long)local_8 + 0x30),
                               *(size_t *)((long)local_8 + 0x58)), iVar2 != 0)) {
              if (2 < iVar1) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_verify",
                            0x89);
              }
              if (_gnutls_log_level < 4) {
                return 0xffffff95;
              }
              pcVar3 = "HSK[%p]: Safe renegotiation failed [2]\n";
              goto LAB_001cec08;
            }
          }
          else if (uVar5 != __n) {
            if (2 < iVar1) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_verify",
                          0x93);
            }
            if (_gnutls_log_level < 4) {
              return 0xffffff95;
            }
            pcVar3 = "HSK[%p]: Safe renegotiation failed [3]\n";
            goto LAB_001cec08;
          }
          if (iVar1 < 4) {
            return 0;
          }
          pcVar3 = "HSK[%p]: Safe renegotiation succeeded\n";
          uVar4 = 0;
          goto LAB_001cecfc;
        }
      }
      if (2 < iVar1) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_verify",0x7a);
      }
      if (_gnutls_log_level < 4) {
        return 0xffffff95;
      }
      pcVar3 = "HSK[%p]: Safe renegotiation failed [1]\n";
      goto LAB_001cec08;
    }
    if ((*(byte *)((long)local_8 + 0xb0) >> 2 & 1) != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_verify",0xa0);
      }
      if (_gnutls_log_level < 4) {
        return 0xffffff95;
      }
      pcVar3 = "HSK[%p]: Peer previously asked for safe renegotiation\n";
      goto LAB_001cec08;
    }
  }
  if ((char)param_1[0x1a4] == '\0') {
    if (2 < *(uint *)(*(long *)(param_1 + 0x68) + 0x143c)) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_verify",0xbb);
      }
      if (_gnutls_log_level < 4) {
        return 0xffffff95;
      }
      pcVar3 = "HSK[%p]: Denying unsafe initial negotiation\n";
LAB_001cec08:
      _gnutls_log(4,pcVar3,param_1);
      return 0xffffff95;
    }
    if (_gnutls_log_level < 4) {
      return 0;
    }
    pcVar3 = "HSK[%p]: Allowing unsafe initial negotiation\n";
  }
  else {
    if (1 < *(uint *)(*(long *)(param_1 + 0x68) + 0x143c)) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_verify",0xae);
      }
      uVar4 = 0xffffff94;
      if (_gnutls_log_level < 4) {
        return 0xffffff94;
      }
      pcVar3 = "HSK[%p]: Denying unsafe (re)negotiation\n";
LAB_001cecfc:
      _gnutls_log(4,pcVar3,param_1);
      return uVar4;
    }
    if (_gnutls_log_level < 4) {
      return 0;
    }
    pcVar3 = "HSK[%p]: Allowing unsafe (re)negotiation\n";
  }
  _gnutls_log(4,pcVar3,param_1);
  return 0;
}

