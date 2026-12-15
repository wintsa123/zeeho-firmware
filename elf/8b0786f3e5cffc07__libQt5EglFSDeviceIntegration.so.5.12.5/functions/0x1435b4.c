// 功能：功能未能确认；函数体调用了 FUN_00141510、FUN_00143050。
// rea decompile_all
// name: FUN_001435b4
// address: 0x1435b4
// body: available
// range: 0x1435b4-0x1436b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001435b4(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 *param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  int local_4;
  
  local_4 = 0;
  if ((param_1 == (undefined8 *)0x0 || param_3 == (long *)0x0) || (lVar5 = *param_3, lVar5 == 0)) {
    return 6;
  }
  uVar7 = *(undefined8 *)(lVar5 + 0xb8);
  plVar2 = (long *)FUN_00141510(uVar7,*param_1,&local_4);
  plVar6 = plVar2;
  if (local_4 == 0) {
    lVar3 = param_3[1];
    *plVar2 = *param_3;
    plVar2[1] = lVar3;
    pcVar4 = (code *)param_1[1];
    plVar2[2] = (long)param_1;
    if ((pcVar4 == (code *)0x0) || (local_4 = (*pcVar4)(plVar2,param_2), local_4 == 0)) {
      lVar3 = FUN_00143050(uVar7,8,(long)*(int *)(lVar5 + 0x48),(long)(*(int *)(lVar5 + 0x48) + 1),
                           *(undefined8 *)(lVar5 + 0x50),&local_4);
      *(long *)(lVar5 + 0x50) = lVar3;
      if (local_4 == 0) {
        iVar1 = *(int *)(lVar5 + 0x48);
        *(int *)(lVar5 + 0x48) = iVar1 + 1;
        *(long **)(lVar3 + (long)iVar1 * 8) = plVar2;
        goto LAB_0014366c;
      }
    }
    plVar6 = (long *)0x0;
    FUN_001426f0(plVar2);
  }
LAB_0014366c:
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = plVar6;
  }
  return local_4;
}

