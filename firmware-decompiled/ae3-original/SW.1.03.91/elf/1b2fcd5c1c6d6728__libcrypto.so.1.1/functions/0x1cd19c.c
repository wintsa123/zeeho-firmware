// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_001cd19c
// address: 0x1cd19c
// body: available
// range: 0x1cd19c-0x1cd293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001cd19c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int line;
  undefined8 uVar3;
  
  if (param_1 == 0 || param_2 == 0) {
    line = 0xa8;
    iVar1 = 0x43;
  }
  else {
    iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 8));
    if (iVar1 < 1) {
      line = 0xac;
      iVar1 = 0x69;
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 8);
      iVar1 = OPENSSL_sk_num(uVar3);
      lVar2 = OPENSSL_sk_value(uVar3,iVar1 + -1);
      if (lVar2 != 0) {
        lVar2 = dlsym(lVar2,param_2);
        if (lVar2 == 0) {
          ERR_put_error(0x25,100,0x6a,"crypto/dso/dso_dlfcn.c",0xb6);
          uVar3 = dlerror();
          ERR_add_error_data(4,"symname(",param_2,"): ",uVar3);
          return 0;
        }
        return lVar2;
      }
      line = 0xb1;
      iVar1 = 0x68;
    }
  }
  ERR_put_error(0x25,100,iVar1,"crypto/dso/dso_dlfcn.c",line);
  return 0;
}

