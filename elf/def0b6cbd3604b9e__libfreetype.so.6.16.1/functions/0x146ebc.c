// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00146ebc
// address: 0x146ebc
// body: available
// range: 0x146ebc-0x14701b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00146ebc(long param_1,long param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  short *psVar10;
  short *psVar11;
  undefined8 uVar12;
  ulong uVar13;
  
  param_3 = param_3 & 0xffffffff;
  param_1 = param_1 + param_3 * 0x9e8;
  psVar10 = *(short **)(param_1 + 0x60);
  psVar11 = psVar10 + (long)*(int *)(param_1 + 0x58) * 0x2c;
  uVar12 = *(undefined8 *)(param_2 + param_3 * 0x38a8 + 0x50);
  lVar5 = FT_MulFix(*(uint *)(param_2 + 0x48) / 0x28,uVar12);
  if (0x20 < lVar5) {
    lVar5 = 0x20;
  }
  for (; psVar10 < psVar11; psVar10 = psVar10 + 0x2c) {
    plVar8 = (long *)0x0;
    lVar9 = lVar5;
    for (uVar13 = 0; (uint)uVar13 < *(uint *)(param_2 + param_3 * 0x38a8 + 0x1fc);
        uVar13 = (ulong)((uint)uVar13 + 1)) {
      lVar6 = param_3 * 0x38a8 + 0x200 + uVar13 * 0x38;
      plVar1 = (long *)(param_2 + lVar6);
      if (((*(uint *)(plVar1 + 6) & 1) != 0) &&
         ((uint)((int)*(char *)((long)psVar10 + 0x19) == *(int *)(param_1 + 0x68)) !=
          (*(uint *)(plVar1 + 6) >> 1 & 1))) {
        lVar7 = (long)*psVar10;
        lVar3 = lVar7 - *(long *)(param_2 + lVar6);
        lVar6 = -lVar3;
        if (-1 < lVar3) {
          lVar6 = lVar3;
        }
        lVar4 = lVar7 - plVar1[3];
        lVar3 = -lVar4;
        if (-1 < lVar4) {
          lVar3 = lVar4;
        }
        plVar2 = plVar1 + 3;
        if (lVar6 <= lVar3) {
          plVar2 = plVar1;
        }
        lVar7 = lVar7 - *plVar2;
        lVar6 = -lVar7;
        if (-1 < lVar7) {
          lVar6 = lVar7;
        }
        lVar6 = FT_MulFix(lVar6,uVar12);
        if (lVar6 < lVar9) {
          plVar8 = plVar2;
          lVar9 = lVar6;
        }
      }
    }
    if (plVar8 != (long *)0x0) {
      *(long **)(psVar10 + 0x14) = plVar8;
    }
  }
  return;
}

