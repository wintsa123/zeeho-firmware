// 功能：功能未能确认；通过 *param_1 + 0xd8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0035b504
// address: 0x35b504
// body: available
// range: 0x35b504-0x35b5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035b504(long *param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  double dVar8;
  double dVar9;
  
  plVar7 = (long *)param_1[0xb4];
  if (plVar7 != (long *)0x0) {
    plVar1 = param_1 + 0xb2;
    lVar5 = FUN_00350614(param_1,*(undefined4 *)((long)param_1 + 0x59c));
    if (lVar5 == 0) {
      iVar2 = *(int *)((long)param_1 + 0x59c);
      if ((iVar2 == (int)param_1[0xb3] + -1) && (iVar4 = FUN_00229c8c(plVar1), iVar4 != 0)) {
        puVar6 = (undefined8 *)FUN_0034e354(plVar1);
        dVar8 = (double)(**(code **)(*(long *)*puVar6 + 0x10))();
        dVar9 = (double)(**(code **)(*(long *)param_1[0xb4] + 0x20))();
        dVar8 = (dVar8 - dVar9) - (double)param_1[0xe6];
      }
      else {
        dVar8 = (double)(**(code **)(*param_1 + 0xd8))(param_1,iVar2);
      }
      FUN_00362204(dVar8,plVar7,0);
    }
    cVar3 = FUN_00229cac(plVar1);
    if (cVar3 != '\0') {
      lVar5 = (**(code **)(*plVar7 + 0x20))(plVar7);
      param_1[0xe5] = lVar5;
    }
  }
  return;
}

