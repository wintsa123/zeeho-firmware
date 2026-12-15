// 功能：功能未能确认；可见对 strlen、CRYPTO_malloc 的调用。
// rea decompile_all
// name: OPENSSL_hexstr2buf
// address: 0x234a18
// body: available
// range: 0x234a18-0x234b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * OPENSSL_hexstr2buf(char *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  byte *ptr;
  byte *pbVar5;
  
  sVar4 = strlen(param_1);
  ptr = CRYPTO_malloc((int)(sVar4 >> 1),"crypto/o_str.c",0x9c);
  pbVar5 = ptr;
  if (ptr == (byte *)0x0) {
    ERR_put_error(0xf,0x76,0x41,"crypto/o_str.c",0x9d);
  }
  else {
    while (cVar1 = *param_1, cVar1 != '\0') {
      if (cVar1 == ':') {
        param_1 = param_1 + 1;
      }
      else {
        if (param_1[1] == '\0') {
          ERR_put_error(0xf,0x76,0x67,"crypto/o_str.c",0xa7);
          CRYPTO_free(ptr);
          return (byte *)0x0;
        }
        iVar2 = OPENSSL_hexchar2int();
        iVar3 = OPENSSL_hexchar2int(cVar1);
        if ((iVar2 >= 0 && iVar3 < 0) != iVar2 < 0) {
          CRYPTO_free(ptr);
          ERR_put_error(0xf,0x76,0x66,"crypto/o_str.c",0xaf);
          return (byte *)0x0;
        }
        *pbVar5 = (byte)iVar2 | (byte)(iVar3 << 4);
        param_1 = param_1 + 2;
        pbVar5 = pbVar5 + 1;
      }
    }
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar5 - (long)ptr;
    }
  }
  return ptr;
}

