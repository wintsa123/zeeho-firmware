// 功能：功能未能确认；可见对 bn_expand2 的调用。
// rea decompile_all
// name: BN_GF2m_add
// address: 0x2d4b68
// body: available
// range: 0x2d4b68-0x2d4c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 BN_GF2m_add(BIGNUM *param_1,long *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  BIGNUM *pBVar4;
  int iVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  iVar2 = (int)param_2[1];
  iVar5 = (int)param_3[1];
  plVar10 = param_3;
  iVar1 = iVar2;
  if (iVar5 <= iVar2) {
    plVar10 = param_2;
    param_2 = param_3;
    iVar1 = iVar5;
    iVar5 = iVar2;
  }
  if (param_1->dmax < iVar5) {
    pBVar4 = bn_expand2(param_1,iVar5);
    if (pBVar4 == (BIGNUM *)0x0) {
      return 0;
    }
    iVar1 = (int)param_2[1];
  }
  if (iVar1 < 1) {
    iVar5 = (int)plVar10[1];
    iVar2 = 0;
    if (iVar5 < 1) goto LAB_002d4c24;
  }
  else {
    lVar9 = *plVar10;
    lVar6 = 0;
    lVar8 = *param_2;
    puVar7 = param_1->d;
    do {
      iVar2 = (int)lVar6 + 1;
      *(uint *)((long)puVar7 + lVar6 * 4) =
           *(uint *)(lVar9 + lVar6 * 4) ^ *(uint *)(lVar8 + lVar6 * 4);
      lVar6 = lVar6 + 1;
    } while (iVar2 < (int)param_2[1]);
    iVar5 = (int)plVar10[1];
    if (iVar5 <= iVar2) goto LAB_002d4c24;
  }
  lVar8 = *plVar10;
  lVar6 = (long)iVar2;
  puVar7 = param_1->d;
  do {
    iVar2 = (int)lVar6;
    *(undefined4 *)((long)puVar7 + lVar6 * 4) = *(undefined4 *)(lVar8 + lVar6 * 4);
    lVar6 = lVar6 + 1;
    iVar5 = (int)plVar10[1];
  } while (iVar2 + 1 < iVar5);
LAB_002d4c24:
  param_1->top = iVar5;
  if (0 < iVar5) {
    piVar3 = (int *)((long)param_1->d + (long)iVar5 * 4 + -4);
    do {
      if (*piVar3 != 0) break;
      iVar5 = iVar5 + -1;
      piVar3 = piVar3 + -1;
    } while (iVar5 != 0);
    param_1->top = iVar5;
  }
  if (iVar5 == 0) {
    param_1->neg = 0;
  }
  return 1;
}

