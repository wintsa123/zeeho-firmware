// 功能：功能未能确认；可见对 BN_get_flags、CRYPTO_zalloc 的调用。
// rea decompile_all
// name: FUN_001a5648
// address: 0x1a5648
// body: available
// range: 0x1a5648-0x1a5757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001a5648(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  ulong uVar3;
  int line;
  
  if (*(int *)((long)param_1 + 0xc) < (int)param_2) {
    if ((int)param_2 < 0x800000) {
      iVar2 = BN_get_flags(param_1,2);
      if (iVar2 == 0) {
        iVar2 = BN_get_flags(param_1,8);
        uVar3 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
        if (iVar2 == 0) {
          __dest = (void *)CRYPTO_zalloc(uVar3,"crypto/bn/bn_lib.c",0xe0);
        }
        else {
          __dest = (void *)CRYPTO_secure_zalloc(uVar3,"crypto/bn/bn_lib.c",0xde);
        }
        if (__dest != (void *)0x0) {
          uVar1 = *(uint *)(param_1 + 1);
          if (0 < (int)uVar1) {
            memcpy(__dest,(void *)*param_1,
                   -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
          }
          if ((void *)*param_1 != (void *)0x0) {
            OPENSSL_cleanse((void *)*param_1,(long)*(int *)((long)param_1 + 0xc) << 3);
            FUN_001a5514(param_1);
          }
          *param_1 = __dest;
          *(uint *)((long)param_1 + 0xc) = param_2;
          return param_1;
        }
        line = 0xe2;
        iVar2 = 0x41;
      }
      else {
        line = 0xda;
        iVar2 = 0x69;
      }
    }
    else {
      line = 0xd6;
      iVar2 = 0x72;
    }
    param_1 = (undefined8 *)0x0;
    ERR_put_error(3,0x78,iVar2,"crypto/bn/bn_lib.c",line);
  }
  return param_1;
}

