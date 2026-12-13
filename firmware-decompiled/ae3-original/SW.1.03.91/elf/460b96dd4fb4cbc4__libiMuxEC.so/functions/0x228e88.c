// 功能：功能未能确认；可见对 bn_expand2 的调用。
// rea decompile_all
// name: BN_set_bit
// address: 0x228e88
// body: available
// range: 0x228e88-0x228f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_set_bit(BIGNUM *a,int n)

{
  int iVar1;
  ulong *puVar2;
  BIGNUM *pBVar3;
  size_t __n;
  int iVar4;
  
  if (n < 0) {
    return 0;
  }
  iVar1 = n >> 5;
  iVar4 = a->top;
  if (iVar1 < iVar4) {
    puVar2 = a->d;
    goto LAB_00228f00;
  }
  if (iVar1 < a->dmax) {
    puVar2 = a->d;
LAB_00228ec8:
    __n = ((ulong)(uint)(iVar1 - iVar4) + 1) * 4;
    if (iVar1 < iVar4) {
      __n = 4;
    }
    memset((void *)((long)puVar2 + (long)iVar4 * 4),0,__n);
  }
  else {
    pBVar3 = bn_expand2(a,iVar1 + 1);
    if (pBVar3 == (BIGNUM *)0x0) {
      return 0;
    }
    iVar4 = a->top;
    puVar2 = a->d;
    if (iVar4 <= iVar1) goto LAB_00228ec8;
  }
  a->top = iVar1 + 1;
LAB_00228f00:
  *(uint *)((long)puVar2 + (long)iVar1 * 4) =
       *(uint *)((long)puVar2 + (long)iVar1 * 4) | 1 << (ulong)(n & 0x1f);
  return 1;
}

