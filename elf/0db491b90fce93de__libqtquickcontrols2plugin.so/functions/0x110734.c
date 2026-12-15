// 功能：功能未能确认；可见对 QColor::fromRgba 的调用。
// rea decompile_all
// name: FUN_00110734
// address: 0x110734
// body: available
// range: 0x110734-0x11088b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110734(long param_1,int param_2)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  double dVar6;
  double dVar7;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  dVar6 = (double)param_2 / 2000.0;
  if (0.5 < dVar6) {
    dVar7 = 0.0;
    dVar6 = (dVar6 - 0.5) + (dVar6 - 0.5);
  }
  else {
    dVar7 = dVar6 + dVar6;
    dVar6 = 0.0;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  iVar3 = 0;
  do {
    plVar2 = *(long **)(lVar4 + 0x18);
    if ((double)iVar3 / 10.0 < dVar7) {
      bVar1 = true;
    }
    else if (dVar6 <= 0.0) {
      bVar1 = false;
    }
    else {
      bVar1 = dVar6 < (double)iVar3 / 10.0;
    }
    pcVar5 = *(code **)(*plVar2 + 0x30);
    if (bVar1) {
      local_10 = *(undefined4 *)(param_1 + 0x128);
      local_c = *(undefined8 *)(param_1 + 300);
      local_4 = *(undefined2 *)(param_1 + 0x134);
    }
    else {
      QColor::fromRgba(0);
    }
    (*pcVar5)(plVar2,&local_10);
    iVar3 = iVar3 + 1;
    (**(code **)(*plVar2 + 0x38))(plVar2,param_1 + 0x118);
    (**(code **)(*plVar2 + 0x40))(0x3ff0000000000000,plVar2);
    (**(code **)(*plVar2 + 0x70))(plVar2);
    lVar4 = *(long *)(lVar4 + 0x28);
  } while (iVar3 != 10);
  return;
}

