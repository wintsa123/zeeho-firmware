// 功能：功能未能确认；检查函数指针 DAT_0035e8c0 是否为空。
// rea decompile_all
// name: CRYPTO_get_new_dynlockid
// address: 0x21dbe8
// body: available
// range: 0x21dbe8-0x21dddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_get_new_dynlockid(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *ptr;
  long lVar3;
  
  if (DAT_0035e8c0 == (code *)0x0) {
    ERR_put_error(0xf,0x67,100,"cryptlib.c",0xf8);
    return 0;
  }
  CRYPTO_lock(9,0x1d,"cryptlib.c",0xfb);
  if ((DAT_0035e8f8 == (_STACK *)0x0) &&
     (DAT_0035e8f8 = sk_new_null(), DAT_0035e8f8 == (_STACK *)0x0)) {
    CRYPTO_lock(10,0x1d,"cryptlib.c",0xfe);
    iVar2 = 0xff;
  }
  else {
    CRYPTO_lock(10,0x1d,"cryptlib.c",0x102);
    ptr = CRYPTO_malloc(0x10,"cryptlib.c",0x104);
    iVar2 = 0x106;
    if (ptr != (undefined4 *)0x0) {
      *ptr = 1;
      lVar3 = (*DAT_0035e8c0)("cryptlib.c",0x10a);
      *(long *)(ptr + 2) = lVar3;
      if (lVar3 != 0) {
        CRYPTO_lock(9,0x1d,"cryptlib.c",0x111);
        uVar1 = sk_find(DAT_0035e8f8,(void *)0x0);
        if (uVar1 == 0xffffffff) {
          iVar2 = sk_push(DAT_0035e8f8,ptr);
          uVar1 = iVar2 - 1;
          CRYPTO_lock(10,0x1d,"cryptlib.c",0x121);
          if (uVar1 == 0xffffffff) {
            (*DAT_0035e8d0)(*(undefined8 *)(ptr + 2),"cryptlib.c",0x124);
            CRYPTO_free(ptr);
            return 1;
          }
        }
        else {
          sk_set(DAT_0035e8f8,uVar1,ptr);
          CRYPTO_lock(10,0x1d,"cryptlib.c",0x121);
        }
        return ~uVar1;
      }
      CRYPTO_free(ptr);
      iVar2 = 0x10d;
    }
  }
  ERR_put_error(0xf,0x67,0x41,"cryptlib.c",iVar2);
  return 0;
}

