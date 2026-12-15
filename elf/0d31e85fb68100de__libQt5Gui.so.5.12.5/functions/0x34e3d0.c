// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0034e3d0
// address: 0x34e3d0
// body: available
// range: 0x34e3d0-0x34e4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034e3d0(long param_1,long param_2,ulong param_3,double param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  double *pdVar3;
  double *pdVar4;
  undefined8 uVar5;
  double dVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = param_2;
  while (lVar7 < (long)(param_3 - 1) / 2) {
    puVar1 = (undefined8 *)(param_1 + lVar7 * 0x10);
    lVar8 = (lVar7 + 1) * 0x20;
    lVar7 = (lVar7 + 1) * 2 -
            (ulong)(*(double *)(param_1 + lVar8) < *(double *)(param_1 + lVar8 + -0x10));
    puVar2 = (undefined8 *)(param_1 + lVar7 * 0x10);
    uVar5 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar5;
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar7)) {
    puVar1 = (undefined8 *)(param_1 + lVar7 * 0x10);
    lVar8 = param_1 + (lVar7 + 1) * 0x20;
    uVar5 = *(undefined8 *)(lVar8 + -8);
    lVar7 = (lVar7 + 1) * 2 + -1;
    *puVar1 = *(undefined8 *)(lVar8 + -0x10);
    puVar1[1] = uVar5;
  }
  while( true ) {
    lVar8 = (lVar7 + -1) / 2;
    pdVar3 = (double *)(param_1 + lVar7 * 0x10);
    if ((lVar7 <= param_2) ||
       (lVar7 = lVar8 * 0x10, pdVar4 = (double *)(param_1 + lVar7),
       param_4 <= *(double *)(param_1 + lVar7))) break;
    dVar6 = pdVar4[1];
    *pdVar3 = *pdVar4;
    pdVar3[1] = dVar6;
    lVar7 = lVar8;
  }
  *pdVar3 = param_4;
  *(int *)(pdVar3 + 1) = (int)param_5;
  *(int *)((long)pdVar3 + 0xc) = (int)((ulong)param_5 >> 0x20);
  return;
}

