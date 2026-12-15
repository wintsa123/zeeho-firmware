// 功能：功能未能确认；可见对 BN_new、bn_expand2 的调用。
// rea decompile_all
// name: bn_lebin2bn
// address: 0x228a70
// body: available
// range: 0x228a70-0x228bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * bn_lebin2bn(long param_1,int param_2,BIGNUM *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  BIGNUM *pBVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  uint words;
  BIGNUM *a;
  
  a = (BIGNUM *)0x0;
  if (param_3 == (BIGNUM *)0x0) {
    param_3 = BN_new();
    if (param_3 == (BIGNUM *)0x0) {
      return (BIGNUM *)0x0;
    }
    a = param_3;
  }
  pbVar7 = (byte *)(param_1 + param_2);
  if (param_2 < 1) {
LAB_00228a98:
    if (param_2 != 0) {
      uVar2 = param_2 - 1;
      uVar8 = uVar2 & 3;
      words = (uVar2 >> 2) + 1;
      if ((param_3->dmax < (int)words) &&
         (pBVar4 = bn_expand2(param_3,words), pBVar4 == (BIGNUM *)0x0)) {
        BN_free(a);
        return (BIGNUM *)0x0;
      }
      uVar5 = 0;
      param_3->top = words;
      pbVar1 = pbVar7 + ~(ulong)uVar2;
      param_3->neg = 0;
      do {
        while( true ) {
          pbVar7 = pbVar7 + -1;
          uVar5 = (uint)*pbVar7 | uVar5 << 8;
          if (uVar8 != 0) break;
          words = words - 1;
          uVar8 = 3;
          *(uint *)((long)param_3->d + (ulong)words * 4) = uVar5;
          uVar5 = 0;
          if (pbVar7 == pbVar1) goto LAB_00228b0c;
        }
        uVar8 = uVar8 - 1;
      } while (pbVar7 != pbVar1);
LAB_00228b0c:
      iVar3 = param_3->top;
      if (0 < iVar3) {
        piVar6 = (int *)((long)param_3->d + (long)iVar3 * 4 + -4);
        do {
          if (*piVar6 != 0) break;
          iVar3 = iVar3 + -1;
          piVar6 = piVar6 + -1;
        } while (iVar3 != 0);
        param_3->top = iVar3;
      }
      if (iVar3 == 0) {
        param_3->neg = 0;
        return param_3;
      }
      return param_3;
    }
  }
  else {
    do {
      if (pbVar7[-1] != 0) goto LAB_00228a98;
      pbVar7 = pbVar7 + -1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  param_3->top = 0;
  return param_3;
}

