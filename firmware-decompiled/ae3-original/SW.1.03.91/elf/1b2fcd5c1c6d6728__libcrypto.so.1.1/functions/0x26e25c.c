// 功能：功能未能确认；可见对 EVP_sha1、X509_digest 的调用。
// rea decompile_all
// name: FUN_0026e25c
// address: 0x26e25c
// body: available
// range: 0x26e25c-0x26e333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026e25c(long param_1,X509 *param_2)

{
  int iVar1;
  EVP_MD *type;
  undefined8 *puVar2;
  int iVar3;
  uchar auStack_18 [24];
  
  if (param_1 != 0 && param_2 != (X509 *)0x0) {
    type = EVP_sha1();
    X509_digest(param_2,type,auStack_18,(uint *)0x0);
    X509_check_purpose(param_2,-1,0);
    for (iVar3 = 0; iVar1 = OPENSSL_sk_num(param_1), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar2 = (undefined8 *)OPENSSL_sk_value(param_1,iVar3);
      if ((*(int *)*puVar2 == 0x14) &&
         (iVar1 = memcmp(*(void **)((int *)*puVar2 + 2),auStack_18,0x14), iVar1 == 0)) {
        if (puVar2[1] == 0) {
          return iVar3;
        }
        iVar1 = FUN_0026e1b4(puVar2[1],param_2);
        if (iVar1 == 0) {
          return iVar3;
        }
      }
    }
  }
  return -1;
}

