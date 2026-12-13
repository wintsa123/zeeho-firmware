// 功能：功能未能确认；可见对 strlen、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001dd14c
// address: 0x1dd14c
// body: available
// range: 0x1dd14c-0x1dd2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dd14c(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *__s;
  
  lVar2 = FUN_0014d620(param_1,4);
  if (lVar2 == 0) {
    iVar1 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar4 = 0xc5;
  }
  else {
    iVar1 = FUN_0014d850(param_1,4,0x148,1);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0xcc;
    }
    else {
      iVar1 = FUN_001435c8(param_1,*(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x20),
                           *(undefined4 *)(lVar2 + 0x1c));
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0xd3;
      }
      else {
        __s = *(char **)(lVar2 + 0x28);
        if (__s == (char *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = strlen(__s);
        }
        iVar1 = FUN_0015e31c(param_2,0x10,__s,uVar3 & 0xffffffff);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0xde;
        }
        else {
          iVar1 = FUN_001dc204(param_1,param_2);
          if (-1 < iVar1) {
            return iVar1;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0xe3;
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dhe_psk.c","gen_dhe_psk_server_kx",uVar4);
  return iVar1;
}

