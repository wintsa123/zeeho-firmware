// 功能：功能未能确认；可见对 field_buffer、set_field_buffer 的调用。
// rea decompile_all
// name: FUN_001099cc
// address: 0x1099cc
// body: available
// range: 0x1099cc-0x109a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001099cc(undefined8 param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  uVar1 = *(undefined1 *)((long)param_2 + 0xc);
  cVar2 = *(char *)((long)param_2 + 0xd);
  plVar6 = (long *)*param_2;
  uVar4 = field_buffer(param_1,0);
  do {
    if (plVar6 == (long *)0x0) {
      return 0;
    }
    plVar7 = plVar6 + 1;
    lVar5 = *plVar6;
    if (lVar5 == 0) {
      return 0;
    }
    iVar3 = FUN_00109748(lVar5,uVar4,uVar1);
    plVar6 = plVar7;
  } while (iVar3 == 0);
  lVar8 = lVar5;
  if (cVar2 != '\0' && iVar3 != 2) {
    while( true ) {
      plVar6 = plVar7 + 1;
      lVar8 = *plVar7;
      if (lVar8 == 0) break;
      iVar3 = FUN_00109748(lVar8,uVar4,uVar1);
      plVar7 = plVar6;
      if (iVar3 != 0) {
        if (iVar3 == 2) goto LAB_00109a30;
        lVar5 = 0;
      }
    }
    lVar8 = lVar5;
    if (lVar5 == 0) {
      return 0;
    }
  }
LAB_00109a30:
  set_field_buffer(param_1,0,lVar8);
  return 1;
}

