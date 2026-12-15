// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FTC_Manager_RemoveFaceID
// address: 0x15656c
// body: available
// range: 0x15656c-0x1566df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FTC_Manager_RemoveFaceID(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  code *pcVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined1 local_1;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0015408c(param_1 + 0xb8,&LAB_00153f58,param_2);
  for (lVar8 = 0; (uint)lVar8 < *(uint *)(param_1 + 0xb0); lVar8 = lVar8 + 1) {
    lVar7 = 0;
    piVar6 = *(int **)(param_1 + lVar8 * 8 + 0x30);
    iVar1 = *piVar6;
    iVar2 = piVar6[1];
    lVar10 = *(long *)(piVar6 + 0x16);
    for (lVar5 = 0; lVar5 != (ulong)(iVar1 + iVar2 + 1) * 8; lVar5 = lVar5 + 8) {
      plVar11 = (long *)(*(long *)(piVar6 + 4) + lVar5);
      while( true ) {
        lVar9 = *plVar11;
        local_1 = 0;
        if (lVar9 == 0) break;
        cVar3 = (**(code **)(piVar6 + 0xc))(lVar9,param_2,piVar6,&local_1);
        if (cVar3 == '\0') {
          plVar11 = (long *)(lVar9 + 0x10);
        }
        else {
          *plVar11 = *(long *)(lVar9 + 0x10);
          *(long *)(lVar9 + 0x10) = lVar7;
          lVar7 = lVar9;
        }
      }
    }
    while (lVar7 != 0) {
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar5 = (**(code **)(piVar6 + 8))(lVar7,piVar6);
      *(long *)(lVar10 + 0x20) = *(long *)(lVar10 + 0x20) - lVar5;
      FUN_00153f98(lVar10 + 0x10,lVar7);
      pcVar4 = *(code **)(piVar6 + 0xe);
      *(int *)(lVar10 + 0x28) = *(int *)(lVar10 + 0x28) + -1;
      (*pcVar4)(lVar7,piVar6);
      *(long *)(piVar6 + 2) = *(long *)(piVar6 + 2) + 1;
      lVar7 = lVar9;
    }
    FUN_00154138(piVar6);
  }
  return;
}

