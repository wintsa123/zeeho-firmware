// 功能：功能未能确认；可见对 SSL_shutdown、SSL_get_error 的调用。
// rea decompile_all
// name: idevice_connection_disable_ssl
// address: 0x1ccf18
// body: available
// range: 0x1ccf18-0x1cd017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 idevice_connection_disable_ssl(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  void *__ptr;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  if (puVar2 == (undefined8 *)0x0) {
    return 0;
  }
  if ((SSL *)*puVar2 != (SSL *)0x0) {
    iVar1 = SSL_shutdown((SSL *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = SSL_get_error((SSL *)**(undefined8 **)(param_1 + 0x18),0);
      if (iVar1 == 0) {
        SSL_shutdown((SSL *)**(undefined8 **)(param_1 + 0x18));
      }
      else {
        debug_info_real("idevice_connection_disable_ssl","src/idevice.c",0x3ac,
                        "Skipping bidirectional SSL shutdown. SSL error code: %i\n",iVar1);
      }
    }
    puVar2 = *(undefined8 **)(param_1 + 0x18);
    __ptr = (void *)0x0;
    if (puVar2 == (undefined8 *)0x0) goto LAB_001ccf80;
    if ((SSL *)*puVar2 != (SSL *)0x0) {
      SSL_free((SSL *)*puVar2);
    }
  }
  if ((SSL_CTX *)puVar2[1] != (SSL_CTX *)0x0) {
    SSL_CTX_free((SSL_CTX *)puVar2[1]);
  }
  __ptr = *(void **)(param_1 + 0x18);
LAB_001ccf80:
  free(__ptr);
  *(undefined8 *)(param_1 + 0x18) = 0;
  debug_info_real("idevice_connection_disable_ssl","src/idevice.c",0x3b9,"SSL mode disabled");
  return 0;
}

