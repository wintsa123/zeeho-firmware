// 功能：功能未能确认；函数体调用了 FUN_00401640、FUN_00437870。
// rea decompile_all
// name: FUN_00430ee8
// address: 0x430ee8
// body: available
// range: 0x430ee8-0x430ffb inclusive
// range: 0x431000-0x43108f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00430ee8(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  plVar2 = *(long **)(param_1 + 0x60);
  lVar11 = *(long *)(param_1 + 0x18);
  lVar7 = param_2 - lVar11;
  lVar6 = lVar7;
  if (plVar2 == (long *)0x0) {
    lVar10 = *(long *)(param_1 + 0x48);
    lVar12 = *(long *)(param_1 + 0x58);
    lVar8 = lVar12 - lVar10;
    if (-1 < lVar7) {
LAB_00430f5c:
      lVar8 = lVar10 + lVar8;
      goto LAB_00430f64;
    }
LAB_0043103c:
    FUN_00401640(lVar10 + lVar8,lVar12 + lVar6,-lVar6);
    lVar11 = *(long *)(param_1 + 0x18);
    uVar9 = param_2 - lVar11;
    lVar10 = *(long *)(param_1 + 0x48) + (lVar8 - lVar6);
  }
  else {
    plVar5 = plVar2;
    do {
      plVar1 = plVar5 + 2;
      plVar5 = (long *)*plVar5;
      if ((int)*plVar1 < lVar6) {
        lVar6 = (long)(int)*plVar1;
      }
    } while (plVar5 != (long *)0x0);
    lVar10 = *(long *)(param_1 + 0x48);
    uVar9 = lVar7 - lVar6;
    lVar12 = *(long *)(param_1 + 0x58);
    if ((ulong)(lVar12 - lVar10) < uVar9) {
      lVar3 = FUN_00437870(uVar9 + 100);
      if (lVar3 == 0) {
        return 0xffffffff;
      }
      lVar8 = lVar3 + 100;
      if (lVar6 < 0) {
        uVar4 = FUN_0043b060(lVar8,lVar12 + lVar6,-lVar6);
        FUN_00401d00(uVar4,lVar11,lVar7);
      }
      else {
        FUN_00401d00(lVar8,lVar11 + lVar6,uVar9);
      }
      FUN_00437fd0(lVar10);
      plVar2 = *(long **)(param_1 + 0x60);
      lVar7 = param_2 - *(long *)(param_1 + 0x18);
      *(long *)(param_1 + 0x48) = lVar3;
      *(ulong *)(param_1 + 0x58) = lVar3 + uVar9 + 100;
      goto LAB_00430f64;
    }
    lVar8 = (lVar12 - lVar10) - uVar9;
    if (lVar6 < 0) goto LAB_0043103c;
    if (uVar9 == 0) goto LAB_00430f5c;
    lVar11 = lVar11 + lVar6;
    lVar10 = lVar10 + lVar8;
  }
  FUN_00401d00(lVar10,lVar11,uVar9);
  plVar2 = *(long **)(param_1 + 0x60);
  lVar7 = param_2 - *(long *)(param_1 + 0x18);
  lVar8 = *(long *)(param_1 + 0x48) + lVar8;
LAB_00430f64:
  *(long *)(param_1 + 0x50) = lVar8;
  for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    *(int *)(plVar2 + 2) = *(int *)(plVar2 + 2) - (int)lVar7;
  }
  return 0;
}

