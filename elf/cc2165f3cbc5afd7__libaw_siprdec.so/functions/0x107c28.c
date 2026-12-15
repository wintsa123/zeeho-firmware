// 功能：功能未能确认；可见对 shr、L_mult 的调用。
// rea decompile_all
// name: syn_flt2
// address: 0x107c28
// body: available
// range: 0x107c28-0x107d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void syn_flt2(undefined2 *param_1,short param_2,long param_3,long param_4,short param_5,long param_6
             ,short param_7)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 extraout_w0;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  long lVar9;
  double __x;
  undefined2 local_200 [256];
  
  iVar2 = (int)param_2;
  lVar5 = (long)param_2;
  if (lVar5 < 1) {
    puVar7 = local_200;
  }
  else {
    lVar3 = 0;
    do {
      local_200[lVar3] = *(undefined2 *)(param_6 + lVar3 * 2);
      lVar3 = lVar3 + 1;
    } while (lVar3 != lVar5);
    puVar7 = local_200 + iVar2;
  }
  lVar3 = (long)param_5;
  if (0 < lVar3) {
    puVar7 = puVar7 + -1;
    lVar6 = 0;
    do {
      uVar4 = shr(*(undefined2 *)(param_3 + lVar6 * 2),2);
      uVar4 = L_mult(uVar4,*param_1);
      if (0 < lVar5) {
        lVar9 = 1;
        puVar8 = puVar7;
        do {
          puVar1 = param_1 + lVar9;
          lVar9 = lVar9 + 1;
          uVar4 = L_msu(uVar4,*puVar1,*puVar8);
          puVar8 = puVar8 + -1;
        } while (lVar9 <= lVar5);
      }
      lVar6 = lVar6 + 1;
      __x = (double)L_shl(uVar4,3);
      round(__x);
      puVar7 = puVar7 + 1;
      *puVar7 = extraout_w0;
    } while (lVar6 != lVar3);
    lVar6 = 0;
    do {
      *(undefined2 *)(param_4 + lVar6 * 2) = local_200[iVar2 + lVar6];
      lVar6 = lVar6 + 1;
    } while (lVar6 != lVar3);
  }
  if ((param_7 != 0) && (0 < lVar5)) {
    lVar3 = 0;
    do {
      *(undefined2 *)(param_6 + lVar3 * 2) =
           *(undefined2 *)(param_4 + (long)(param_5 - iVar2) * 2 + lVar3 * 2);
      lVar3 = lVar3 + 1;
    } while (lVar3 != lVar5);
  }
  return;
}

