// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_mem_ctrl 的调用。
// rea decompile_all
// name: SSL_COMP_add_compression_method
// address: 0x1fdc30
// body: available
// range: 0x1fdc30-0x1fddef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_COMP_add_compression_method(int id,COMP_METHOD *cm)

{
  int iVar1;
  int *data;
  char *pcVar2;
  int line;
  
  if ((cm == (COMP_METHOD *)0x0) || (cm->type == 0)) {
    return 1;
  }
  if (0x3e < id - 0xc1U) {
    ERR_put_error(0x14,0xa5,0x133,"ssl_ciph.c",0x7d9);
    return 1;
  }
  CRYPTO_mem_ctrl(3);
  data = CRYPTO_malloc(0x18,"ssl_ciph.c",0x7de);
  if (data == (int *)0x0) {
    CRYPTO_mem_ctrl(2);
    ERR_put_error(0x14,0xa5,0x41,"ssl_ciph.c",0x7e1);
    return 1;
  }
  pcVar2 = cm->name;
  *data = id;
  *(char **)(data + 2) = pcVar2;
  *(COMP_METHOD **)(data + 4) = cm;
  CRYPTO_lock(5,0x10,"ssl_ciph.c",0x1db);
  if (DAT_0035e7f0 == (_STACK *)0x0) {
    FUN_001fb5c0();
  }
  else {
    CRYPTO_lock(6,0x10,"ssl_ciph.c",0x1fb);
  }
  if (DAT_0035e7f0 != (_STACK *)0x0) {
    iVar1 = sk_find(DAT_0035e7f0,data);
    if (-1 < iVar1) {
      CRYPTO_free(data);
      CRYPTO_mem_ctrl(2);
      line = 0x7ec;
      iVar1 = 0x135;
      goto LAB_001fdd9c;
    }
    if ((DAT_0035e7f0 != (_STACK *)0x0) && (iVar1 = sk_push(DAT_0035e7f0,data), iVar1 != 0)) {
      CRYPTO_mem_ctrl(2);
      return 0;
    }
  }
  CRYPTO_free(data);
  CRYPTO_mem_ctrl(2);
  line = 0x7f2;
  iVar1 = 0x41;
LAB_001fdd9c:
  ERR_put_error(0x14,0xa5,iVar1,"ssl_ciph.c",line);
  return 1;
}

