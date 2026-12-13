// 功能：功能未能确认；可见对 SSL_SESSION_get_id、i2d_SSL_SESSION 的调用。
// rea decompile_all
// name: FUN_00440234
// address: 0x440234
// body: available
// range: 0x440234-0x4403af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00440234(undefined8 param_1,SSL_SESSION *param_2)

{
  BIO *bio;
  int iVar1;
  long *ptr;
  uchar *puVar2;
  long lVar3;
  uchar *local_8;
  
  ptr = (long *)FUN_00451df8(0x28,"get session");
  SSL_SESSION_get_id(param_2,(uint *)(ptr + 1));
  iVar1 = i2d_SSL_SESSION(param_2,(uchar **)0x0);
  *(int *)(ptr + 3) = iVar1;
  if (iVar1 < 0) {
    BIO_printf(bio_err,"Error encoding session\n");
  }
  else {
    puVar2 = SSL_SESSION_get_id(param_2,(uint *)0x0);
    lVar3 = CRYPTO_memdup(puVar2,(int)ptr[1],"apps/s_server.c",0xdc9);
    *ptr = lVar3;
    puVar2 = (uchar *)FUN_00451df8((int)ptr[3],"get session buffer");
    ptr[2] = (long)puVar2;
    if (*ptr == 0) {
      BIO_printf(bio_err,"Out of memory adding to external cache\n");
      CRYPTO_free((void *)*ptr);
      CRYPTO_free((void *)ptr[2]);
    }
    else {
      local_8 = puVar2;
      iVar1 = i2d_SSL_SESSION(param_2,&local_8);
      bio = bio_err;
      if (iVar1 == (int)ptr[3]) {
        ptr[4] = (long)DAT_00493878;
        DAT_00493878 = ptr;
        BIO_printf(bio,"New session added to external cache\n");
        return 0;
      }
      BIO_printf(bio_err,"Unexpected session encoding length\n");
      CRYPTO_free((void *)*ptr);
      CRYPTO_free((void *)ptr[2]);
    }
  }
  CRYPTO_free(ptr);
  return 0;
}

