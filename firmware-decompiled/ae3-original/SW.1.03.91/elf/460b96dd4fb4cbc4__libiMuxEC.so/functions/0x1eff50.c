// 功能：功能未能确认；可见对 CRYPTO_free、ssl_cert_set_default_md 的调用。
// rea decompile_all
// name: tls1_set_server_sigalgs
// address: 0x1eff50
// body: available
// range: 0x1eff50-0x1f004f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tls1_set_server_sigalgs(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(param_1 + 0x100);
  if (*(void **)(lVar2 + 0x270) != (void *)0x0) {
    CRYPTO_free(*(void **)(lVar2 + 0x270));
    lVar2 = *(long *)(param_1 + 0x100);
    *(undefined8 *)(lVar2 + 0x270) = 0;
    *(undefined8 *)(lVar2 + 0x278) = 0;
  }
  *(undefined8 *)(lVar2 + 0x80) = 0;
  *(undefined4 *)(lVar2 + 0xa0) = 0;
  *(undefined8 *)(lVar2 + 0xb8) = 0;
  *(undefined4 *)(lVar2 + 0xd8) = 0;
  *(undefined8 *)(lVar2 + 0xf0) = 0;
  *(undefined4 *)(lVar2 + 0x110) = 0;
  *(undefined8 *)(lVar2 + 0x128) = 0;
  *(undefined4 *)(lVar2 + 0x148) = 0;
  *(undefined8 *)(lVar2 + 0x160) = 0;
  *(undefined4 *)(lVar2 + 0x180) = 0;
  *(undefined8 *)(lVar2 + 0x198) = 0;
  *(undefined4 *)(lVar2 + 0x1b8) = 0;
  *(undefined8 *)(lVar2 + 0x1d0) = 0;
  *(undefined4 *)(lVar2 + 0x1f0) = 0;
  *(undefined8 *)(lVar2 + 0x208) = 0;
  *(undefined4 *)(lVar2 + 0x228) = 0;
  if (*(long *)(lVar2 + 0x240) == 0) {
    ssl_cert_set_default_md(lVar2);
    return 1;
  }
  iVar1 = tls1_process_sigalgs(param_1);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x14f,0x41,"t1_lib.c",0xc5c);
    uVar3 = 0x50;
  }
  else {
    if (*(long *)(*(long *)(param_1 + 0x100) + 0x270) != 0) {
      return 1;
    }
    ERR_put_error(0x14,0x14f,0x178,"t1_lib.c",0xc63);
    uVar3 = 0x28;
  }
  ssl3_send_alert(param_1,2,uVar3);
  return 0;
}

