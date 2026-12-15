// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、ABS 的调用。
// rea decompile_all
// name: FUN_0039a0b4
// address: 0x39a0b4
// body: available
// range: 0x39a0b4-0x39a24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039a0b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  QString *pQVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  double dVar7;
  long *local_20;
  undefined8 local_18;
  QString *local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_10,param_1);
  plVar2 = (long *)FUN_003a2578(param_2);
  plVar5 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar5 + 1;
  if (plVar2 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar2;
  }
  *plVar5 = lVar6;
  local_20 = plVar5;
  lVar3 = FUN_003a25d4(&local_20);
  if (((lVar3 == 0) || (lVar6 = FUN_00394fec(*(undefined8 *)(lVar6 + 0x18)), lVar6 == 0)) ||
     (lVar6 = FUN_00394fec(*(undefined8 *)(*plVar5 + 0x18)), *(long *)(lVar6 + 0x110) == 0)) {
    pQVar1 = local_10;
    FUN_00319fd8(&local_18,"Not a Context2D object",0xffffffff);
    uVar4 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_18);
  }
  else {
    if (param_4 == 0) {
      dVar7 = NAN;
    }
    else {
      dVar7 = (double)FUN_0030b800(param_3);
    }
    if (((ABS(dVar7) <= 1.79769313486232e+308) && (0.0 <= dVar7)) &&
       ((dVar7 <= 1.0 &&
        (lVar6 = FUN_00394fec(*(undefined8 *)(*plVar5 + 0x18)), *(double *)(lVar6 + 0x88) != dVar7))
       )) {
      lVar6 = FUN_00394fec(*(undefined8 *)(*plVar5 + 0x18));
      *(double *)(lVar6 + 0x88) = dVar7;
      lVar6 = FUN_00394fec(*(undefined8 *)(*plVar5 + 0x18));
      lVar3 = *(long *)(lVar6 + 0x110);
      lVar6 = FUN_00394fec(*(undefined8 *)(*plVar5 + 0x18));
      local_18 = *(undefined8 *)(lVar6 + 0x88);
      FUN_003a3024(lVar3 + 0x30);
      FUN_003a2c58(lVar3 + 0x48,&local_18);
    }
    uVar4 = 0;
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

