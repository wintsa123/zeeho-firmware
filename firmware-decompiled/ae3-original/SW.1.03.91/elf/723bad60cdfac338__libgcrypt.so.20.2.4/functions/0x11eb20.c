// 功能：功能未能确认；函数体调用了 FUN_0011eaac、FUN_0010f0e4。
// rea decompile_all
// name: FUN_0011eb20
// address: 0x11eb20
// body: available
// range: 0x11eb20-0x11ec1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11eb7c to 0x10f0e4 FUN_0010f0e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011eb20(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  if (*(long *)(*param_1 + 0x10) != 0) {
    FUN_0011eaac();
  }
  puVar3 = *(undefined8 **)(*param_1 + 0x20);
  while (puVar3 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)puVar3[1];
    uVar2 = puVar3[2];
    if (7 < uVar2) {
      uVar4 = uVar2 - 8 >> 3;
      puVar7 = puVar3;
      do {
        puVar8 = puVar7 + 1;
        *puVar7 = 0;
        puVar7 = puVar8;
      } while (puVar8 != puVar3 + uVar4 + 1);
      uVar2 = uVar2 & 7;
      puVar3 = puVar3 + uVar4 + 1;
    }
    puVar7 = (undefined8 *)((long)puVar3 + uVar2);
    for (; puVar3 != puVar7; puVar3 = (undefined8 *)((long)puVar3 + 1)) {
      *(undefined1 *)puVar3 = 0;
    }
    FUN_0010f0e4();
    puVar3 = puVar1;
  }
  uVar2 = *(ulong *)(*param_1 + 8);
  if (uVar2 < 8) {
    plVar5 = param_1;
  }
  else {
    uVar4 = uVar2 - 8 >> 3;
    plVar5 = param_1;
    do {
      plVar6 = plVar5 + 1;
      *plVar5 = 0;
      plVar5 = plVar6;
    } while (plVar6 != param_1 + uVar4 + 1);
    uVar2 = uVar2 & 7;
    plVar5 = param_1 + uVar4 + 1;
  }
  plVar6 = (long *)((long)plVar5 + uVar2);
  for (; plVar5 != plVar6; plVar5 = (long *)((long)plVar5 + 1)) {
    *(undefined1 *)plVar5 = 0;
  }
  FUN_0010f0e4(param_1);
  return;
}

