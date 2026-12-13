// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_realloc 的调用。
// rea decompile_all
// name: SSL_CTX_use_serverinfo_ex
// address: 0x13810c
// body: available
// range: 0x13810c-0x13824b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 SSL_CTX_use_serverinfo_ex(long param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  int iVar1;
  void *__dest;
  int line;
  
  if ((param_1 == 0 || param_3 == (void *)0x0) || (param_4 == 0)) {
    line = 0x363;
    iVar1 = 0x43;
  }
  else {
    iVar1 = FUN_00136fe4(param_2,param_3,param_4,0);
    if (iVar1 == 0) {
      iVar1 = 0x368;
LAB_0013819c:
      ERR_put_error(0x14,0x21f,0x184,"ssl/ssl_rsa.c",iVar1);
      return 0;
    }
    if (**(long **)(param_1 + 0x140) == 0) {
      line = 0x36c;
      iVar1 = 0x44;
    }
    else {
      __dest = CRYPTO_realloc(*(void **)(**(long **)(param_1 + 0x140) + 0x18),(int)param_4,
                              "ssl/ssl_rsa.c",0x370);
      if (__dest != (void *)0x0) {
        *(void **)(**(long **)(param_1 + 0x140) + 0x18) = __dest;
        memcpy(__dest,param_3,param_4);
        *(size_t *)(**(long **)(param_1 + 0x140) + 0x20) = param_4;
        iVar1 = FUN_00136fe4(param_2,param_3,param_4,param_1);
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = 0x37f;
        goto LAB_0013819c;
      }
      line = 0x372;
      iVar1 = 0x41;
    }
  }
  ERR_put_error(0x14,0x21f,iVar1,"ssl/ssl_rsa.c",line);
  return 0;
}

