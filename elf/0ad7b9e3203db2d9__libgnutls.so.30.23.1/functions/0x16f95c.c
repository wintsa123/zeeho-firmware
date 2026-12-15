// 功能：功能未能确认；可见对 gnutls_auth_get_type、strlen 的调用。
// rea decompile_all
// name: FUN_0016f95c
// address: 0x16f95c
// body: available
// range: 0x16f95c-0x16fabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016f95c(long param_1)

{
  int iVar1;
  size_t __n;
  undefined8 uVar2;
  undefined8 uVar3;
  char *__s;
  
  if ((((uint)*(undefined8 *)(param_1 + 0x820) >> 7 & 1) == 0) &&
     (iVar1 = gnutls_auth_get_type(), iVar1 - 3U < 2)) {
    if (iVar1 == 4) {
      if ((*(int *)(param_1 + 0x1940) != 4) ||
         (__s = *(char **)(param_1 + 0x1938), __s == (char *)0x0)) {
        uVar3 = 0xffffffc5;
        if (_gnutls_log_level < 3) {
          return 0xffffffc5;
        }
        uVar2 = 0x3b;
        goto LAB_0016f9c8;
      }
    }
    else if ((*(int *)(param_1 + 0x1940) != 3) ||
            (__s = *(char **)(param_1 + 0x1938), __s == (char *)0x0)) {
      uVar3 = 0xffffffc5;
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar2 = 0x42;
      goto LAB_0016f9c8;
    }
    if (*(char *)(param_1 + 0x8fe) == '\0') {
      __n = strlen(__s);
      memcpy((char *)(param_1 + 0x87d),__s,__n);
      *(undefined1 *)(param_1 + __n + 0x87d) = 0;
      *(undefined1 *)(param_1 + 0x8fe) = 1;
    }
    else {
      iVar1 = strcmp((char *)(param_1 + 0x87d),__s);
      if (iVar1 != 0) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"Session\'s PSK username changed during rehandshake; aborting!\n");
        }
        uVar3 = 0xfffffe6a;
        if (_gnutls_log_level < 3) {
          return 0xfffffe6a;
        }
        uVar2 = 0x4e;
LAB_0016f9c8:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-checks.c","_gnutls_check_id_for_change",uVar2
                   );
        return uVar3;
      }
    }
  }
  return 0;
}

