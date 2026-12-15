// 功能：功能未能确认；函数体调用了 FUN_0043b3c8、FUN_0043b3c0。
// rea decompile_all
// name: FUN_0042bb88
// address: 0x42bb88
// body: available
// range: 0x42bb88-0x42bc53 inclusive
// range: 0x42bc58-0x42bcbb inclusive
// range: 0x42bcc0-0x42bd57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042bb88(long *param_1,long *param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  lVar7 = *param_2;
  plVar2 = (long *)*param_1;
  lVar12 = *(long *)(lVar7 + 0x10);
  lVar6 = param_3 - lVar12 >> 2;
  lVar4 = lVar6;
  if (plVar2 == (long *)0x0) {
    lVar3 = *(long *)(lVar7 + 0x40);
    lVar13 = *(long *)(lVar7 + 0x50);
    lVar9 = lVar13 - lVar3 >> 2;
    if (-1 < lVar6) {
LAB_0042bc08:
      lVar10 = lVar9 << 2;
      goto LAB_0042bc10;
    }
LAB_0042bcf0:
    lVar10 = lVar9 * 4;
    FUN_0043b3c8(lVar3 + lVar10,lVar13 + lVar4 * 4,-lVar4);
    lVar6 = *(long *)(*param_2 + 0x10);
    FUN_0043b3c0(*(long *)(*param_2 + 0x40) + (lVar9 - lVar4) * 4,lVar6,param_3 - lVar6 >> 2);
  }
  else {
    do {
      plVar1 = plVar2 + 2;
      plVar2 = (long *)*plVar2;
      if ((int)*plVar1 < lVar4) {
        lVar4 = (long)(int)*plVar1;
      }
    } while (plVar2 != (long *)0x0);
    lVar3 = *(long *)(lVar7 + 0x40);
    uVar11 = lVar6 - lVar4;
    lVar13 = *(long *)(lVar7 + 0x50);
    uVar8 = lVar13 - lVar3 >> 2;
    if (uVar8 < uVar11) {
      lVar7 = (uVar11 + 100) * 4;
      lVar6 = FUN_00437870(lVar7);
      if (lVar6 == 0) {
        return 0xffffffff;
      }
      if (lVar4 < 0) {
        uVar5 = FUN_0043b430(lVar6 + 400,lVar13 + lVar4 * 4,-lVar4);
        FUN_0043b430(uVar5,*(long *)(*param_2 + 0x10),param_3 - *(long *)(*param_2 + 0x10) >> 2);
      }
      else {
        FUN_0043b3c0(lVar6 + 400,lVar12 + lVar4 * 4,uVar11);
      }
      lVar10 = 400;
      FUN_00437fd0(*(undefined8 *)(*param_2 + 0x40));
      lVar4 = *param_2;
      *(long *)(lVar4 + 0x40) = lVar6;
      *(long *)(lVar4 + 0x50) = lVar6 + lVar7;
    }
    else {
      lVar9 = uVar8 - uVar11;
      if (lVar4 < 0) goto LAB_0042bcf0;
      if (uVar11 == 0) goto LAB_0042bc08;
      lVar10 = lVar9 * 4;
      FUN_0043b3c0(lVar3 + lVar10,lVar12 + lVar4 * 4,uVar11);
    }
  }
  lVar7 = *param_2;
  lVar3 = *(long *)(lVar7 + 0x40);
  lVar6 = param_3 - *(long *)(lVar7 + 0x10) >> 2;
LAB_0042bc10:
  *(long *)(lVar7 + 0x48) = lVar3 + lVar10;
  for (param_1 = (long *)*param_1; param_1 != (long *)0x0; param_1 = (long *)*param_1) {
    *(int *)(param_1 + 2) = *(int *)(param_1 + 2) - (int)lVar6;
  }
  return 0;
}

