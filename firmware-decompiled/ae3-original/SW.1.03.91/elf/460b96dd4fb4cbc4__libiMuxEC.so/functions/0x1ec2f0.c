// 功能：功能未能确认；可见对 CRYPTO_malloc、tls1_ec_nid2curve_id 的调用。
// rea decompile_all
// name: tls1_set_curves
// address: 0x1ec2f0
// body: available
// range: 0x1ec2f0-0x1ec403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tls1_set_curves(undefined8 *param_1,long *param_2,long param_3,long param_4)

{
  long lVar1;
  undefined1 *ptr;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  
  ptr = CRYPTO_malloc((int)param_4 << 1,"t1_lib.c",0x28a);
  if (ptr == (undefined1 *)0x0) {
    return 0;
  }
  if (param_4 != 0) {
    lVar4 = 0;
    uVar6 = 0;
    puVar5 = ptr;
    do {
      lVar1 = lVar4 * 4;
      lVar4 = lVar4 + 1;
      uVar2 = tls1_ec_nid2curve_id(*(undefined4 *)(param_3 + lVar1));
      uVar3 = 1L << (uVar2 & 0x3f);
      if (((int)uVar2 == 0) || ((uVar3 & uVar6) != 0)) {
        CRYPTO_free(ptr);
        return 0;
      }
      *puVar5 = (char)(uVar2 >> 8);
      uVar6 = uVar6 | uVar3;
      puVar5[1] = (char)uVar2;
      puVar5 = puVar5 + 2;
    } while (param_4 != lVar4);
  }
  if ((void *)*param_1 != (void *)0x0) {
    CRYPTO_free((void *)*param_1);
  }
  *param_1 = ptr;
  *param_2 = param_4 << 1;
  return 1;
}

