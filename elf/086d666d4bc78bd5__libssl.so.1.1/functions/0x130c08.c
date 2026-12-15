// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_free 的调用。
// rea decompile_all
// name: SSL_CTX_dane_enable
// address: 0x130c08
// body: available
// range: 0x130c08-0x130d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SSL_CTX_dane_enable(long param_1)

{
  byte bVar1;
  void *ptr;
  void *ptr_00;
  undefined8 uVar2;
  char *name;
  EVP_MD *pEVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x368) != 0) {
    return 1;
  }
  ptr = (void *)CRYPTO_zalloc(0x18,"ssl/ssl_lib.c",0x90);
  ptr_00 = (void *)CRYPTO_zalloc(3,"ssl/ssl_lib.c",0x91);
  if (ptr_00 == (void *)0x0 || ptr == (void *)0x0) {
    CRYPTO_free(ptr_00);
    CRYPTO_free(ptr);
    ERR_put_error(0x14,0x15b,0x41,"ssl/ssl_lib.c",0x96);
    uVar2 = 0;
  }
  else {
    lVar4 = 0;
    do {
      if ((&DAT_0015f874)[lVar4 * 2] != 0) {
        name = OBJ_nid2sn((&DAT_0015f874)[lVar4 * 2]);
        pEVar3 = EVP_get_digestbyname(name);
        if (pEVar3 != (EVP_MD *)0x0) {
          bVar1 = (&DAT_0015f870)[lVar4 * 8];
          *(EVP_MD **)((long)ptr + (ulong)bVar1 * 8) = pEVar3;
          *(undefined1 *)((long)ptr_00 + (ulong)bVar1) = (&DAT_0015f871)[lVar4 * 8];
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 3);
    uVar2 = 1;
    *(void **)(param_1 + 0x368) = ptr;
    *(void **)(param_1 + 0x370) = ptr_00;
    *(undefined1 *)(param_1 + 0x378) = 2;
  }
  return uVar2;
}

