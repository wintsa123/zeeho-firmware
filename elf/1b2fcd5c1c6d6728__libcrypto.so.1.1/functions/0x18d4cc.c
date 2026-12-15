// 功能：功能未能确认；可见对 OPENSSL_init_crypto、CRYPTO_zalloc 的调用。
// rea decompile_all
// name: ASYNC_init_thread
// address: 0x18d4cc
// body: available
// range: 0x18d4cc-0x18d663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ASYNC_init_thread(ulong param_1,ulong param_2)

{
  int iVar1;
  long *ptr;
  long lVar2;
  long lVar3;
  int line;
  ulong uVar4;
  
  if (param_1 < param_2) {
    line = 0x142;
    iVar1 = 0x67;
  }
  else {
    iVar1 = OPENSSL_init_crypto(0x100,0);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0022ac84(1);
    if (iVar1 == 0) {
      return 0;
    }
    ptr = (long *)CRYPTO_zalloc(0x18,"crypto/async/async.c",0x14c);
    if (ptr != (long *)0x0) {
      lVar2 = OPENSSL_sk_new_reserve(0,param_2 & 0xffffffff);
      *ptr = lVar2;
      if (lVar2 == 0) {
        ERR_put_error(0x33,0x65,0x41,"crypto/async/async.c",0x154);
        CRYPTO_free(ptr);
        return 0;
      }
      ptr[2] = param_1;
      uVar4 = 0;
      while( true ) {
        if ((param_2 == uVar4) || (lVar2 = FUN_0018d1ac(), lVar2 == 0)) goto LAB_0018d5c8;
        iVar1 = FUN_0018d0f4();
        if (iVar1 == 0) break;
        lVar3 = *ptr;
        *(undefined8 *)(lVar2 + 0x1318) = 0;
        uVar4 = uVar4 + 1;
        OPENSSL_sk_push(lVar3,lVar2);
      }
      FUN_0018d208(lVar2);
LAB_0018d5c8:
      ptr[1] = uVar4;
      iVar1 = CRYPTO_THREAD_set_local(&DAT_0030ed68,ptr);
      if (iVar1 == 0) {
        ERR_put_error(0x33,0x65,0x65,"crypto/async/async.c",0x16d);
        FUN_0018d2f4(ptr);
        OPENSSL_sk_free(*ptr);
        CRYPTO_free(ptr);
        return 0;
      }
      return 1;
    }
    line = 0x14e;
    iVar1 = 0x41;
  }
  ERR_put_error(0x33,0x65,iVar1,"crypto/async/async.c",line);
  return 0;
}

