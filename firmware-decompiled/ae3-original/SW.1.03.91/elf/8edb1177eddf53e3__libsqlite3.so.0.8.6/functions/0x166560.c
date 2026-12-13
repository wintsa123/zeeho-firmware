// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00166560
// address: 0x166560
// body: available
// range: 0x166560-0x1666e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00166560(long param_1,undefined8 *param_2,long *param_3,undefined8 *param_4,int *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  int local_c;
  undefined8 local_8;
  
  iVar2 = *(int *)((long)param_2 + 0xc);
  puVar1 = &LAB_0011feb8;
  if (*(char *)(param_1 + 0x1c7) == '\0') {
    puVar1 = &LAB_0011fe68;
  }
  if (iVar2 == 0) {
LAB_00166660:
    *param_4 = 0;
  }
  else {
    plVar9 = (long *)*param_2;
    do {
      if (*(long *)(*(long *)*param_2 + 0x70) == 0) goto LAB_00166660;
      lVar10 = *(long *)(*plVar9 + 0x80);
      uVar5 = FUN_001663c0(param_1 + 0x1c7,*plVar9,&local_8,&local_c);
      uVar8 = 1;
      while( true ) {
        uVar7 = uVar8 & 0xffffffff;
        bVar3 = false;
        bVar4 = false;
        if ((int)uVar5 == 0) {
          bVar4 = SBORROW4((int)uVar8,iVar2);
          bVar3 = (int)uVar8 - iVar2 < 0;
        }
        if (bVar3 == bVar4) break;
        lVar6 = plVar9[uVar8];
        if ((*(long *)(lVar6 + 0x70) == 0) || (uVar8 = uVar8 + 1, *(long *)(lVar6 + 0x80) != lVar10)
           ) goto LAB_00166608;
        uVar5 = FUN_001663c0(param_1 + 0x1c7,lVar6,0,0);
      }
      if ((int)uVar5 != 0) {
        return uVar5;
      }
LAB_00166608:
      FUN_00117660(*param_2,iVar2,uVar7,puVar1);
      if ((0 < local_c) && (*(long *)(*plVar9 + 0x40) != 0)) {
        uVar5 = FUN_001341e4(param_2,local_8,local_c + 1);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        local_8 = param_2[3];
      }
      if (-1 < *(int *)((long)param_2 + 0x24)) {
        FUN_00119650(*(int *)((long)param_2 + 0x24),1,&local_8,&local_c);
      }
    } while (local_c < 1);
    *param_4 = local_8;
    *param_3 = lVar10;
    *param_5 = local_c;
  }
  return 0;
}

