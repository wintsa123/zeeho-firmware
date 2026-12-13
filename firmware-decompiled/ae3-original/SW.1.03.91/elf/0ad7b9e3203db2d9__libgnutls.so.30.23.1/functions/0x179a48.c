// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00179a48
// address: 0x179a48
// body: available
// range: 0x179a48-0x179ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00179a48(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  byte local_19;
  undefined4 local_18 [2];
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar2 = 0x198;
  }
  else {
    FUN_00178c60(param_1 + 0xe60);
    memset((void *)(param_1 + 0xce8),0,0x188);
    if (3 < _gnutls_log_level) {
      _gnutls_log(4,"HSK[%p]: parsing session ticket message\n",param_1);
    }
    iVar1 = FUN_0015de84(param_2,local_18,0);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x1a2;
    }
    else {
      *(undefined4 *)(param_1 + 0xd08) = local_18[0];
      iVar1 = FUN_0015de84(param_2,local_18,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar2 = 0x1a8;
      }
      else {
        *(undefined4 *)(param_1 + 0xd0c) = local_18[0];
        iVar1 = FUN_0015df40(param_2,&local_19,0);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar2 = 0x1ae;
        }
        else {
          *(ulong *)(param_1 + 0xe10) = (ulong)local_19;
          iVar1 = FUN_0015d318(param_2,param_1 + 0xd10);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar2 = 0x1b3;
          }
          else {
            iVar1 = FUN_0015e190(param_2,&local_10);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) {
                return iVar1;
              }
              uVar2 = 0x1b8;
            }
            else {
              (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0xe60));
              iVar1 = FUN_0014df1c(param_1 + 0xe60,local_10,local_8);
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) {
                  return iVar1;
                }
                uVar2 = 0x1bd;
              }
              else {
                iVar1 = FUN_00173bd4(param_1,FUN_001790bc,*(undefined8 *)(param_2 + 8),
                                     *(undefined4 *)(param_2 + 0x18));
                if (-1 < iVar1) {
                  (*DAT_00282fc8)((void *)(param_1 + 0xce8));
                  return 0;
                }
                if (_gnutls_log_level < 3) {
                  return iVar1;
                }
                uVar2 = 0x1c2;
              }
            }
          }
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/session_ticket.c","_gnutls13_recv_session_ticket",uVar2
             );
  return iVar1;
}

