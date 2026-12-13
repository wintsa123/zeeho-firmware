// 功能：功能未能确认；可见对 OPENSSL_sk_num、BN_CTX_new 的调用。
// rea decompile_all
// name: FUN_00251e78
// address: 0x251e78
// body: available
// range: 0x251e78-0x251f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00251e78(long param_1)

{
  int iVar1;
  int iVar2;
  BN_CTX *ctx;
  undefined8 *puVar3;
  long lVar4;
  undefined4 uVar5;
  BIGNUM *b;
  int iVar6;
  BIGNUM *a;
  
  iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x58));
  if ((iVar1 < 1) || (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    uVar5 = 0;
    ctx = (BN_CTX *)0x0;
  }
  else {
    a = *(BIGNUM **)(param_1 + 0x30);
    b = *(BIGNUM **)(param_1 + 0x38);
    iVar6 = 0;
    do {
      puVar3 = (undefined8 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x58),iVar6);
      if (puVar3[3] == 0) {
        lVar4 = BN_secure_new();
        puVar3[3] = lVar4;
        if (lVar4 == 0) {
          uVar5 = 0;
          goto LAB_00251ef0;
        }
      }
      iVar2 = BN_mul((BIGNUM *)puVar3[3],a,b,ctx);
      uVar5 = 0;
      if (iVar2 == 0) goto LAB_00251ef0;
      iVar6 = iVar6 + 1;
      b = (BIGNUM *)*puVar3;
      a = (BIGNUM *)puVar3[3];
    } while (iVar6 != iVar1);
    uVar5 = 1;
  }
LAB_00251ef0:
  BN_CTX_free(ctx);
  return uVar5;
}

