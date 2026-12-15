// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_001027ac
// address: 0x1027ac
// body: available
// range: 0x1027ac-0x1028ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8184eef80620e9ea7d6d56c106d0bb373747efb0397ebb49e34a1568cd588019
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001027ac(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  int local_4;
  
  local_4 = 1;
  plVar4 = param_2 + 2;
  puVar3 = (undefined8 *)FUN_00101eb0(plVar4,0,&local_4,param_1,0);
  if (local_4 == 0) {
    plVar6 = *(long **)(param_1 + 0x30);
    iVar2 = strcmp((char *)plVar4,(char *)(*plVar6 + 0x10));
    if (iVar2 < 1) {
      puVar3 = *(undefined8 **)(param_1 + 8);
      *plVar6 = (long)param_2;
    }
  }
  puVar1 = (undefined8 *)(param_1 + 8);
  if (puVar1 == puVar3) {
    puVar3 = *(undefined8 **)(param_1 + 8);
  }
  if ((int)param_2[6] == 0) {
    puVar7 = (undefined8 *)puVar3[1];
    for (puVar3 = (undefined8 *)*puVar7; puVar7 != puVar3; puVar3 = (undefined8 *)*puVar3) {
      if ((*(int *)(puVar3 + 6) == 0) &&
         (iVar2 = strcmp((char *)plVar4,(char *)(puVar3 + 2)), iVar2 < 1)) {
        plVar4 = (long *)puVar3[1];
        lVar5 = *plVar4;
        *(long **)(lVar5 + 8) = param_2;
        *param_2 = lVar5;
        goto LAB_00102880;
      }
      if (puVar1 == puVar3) break;
    }
  }
  plVar4 = *(long **)(param_1 + 0x10);
  *(long **)(param_1 + 0x10) = param_2;
  *param_2 = (long)puVar1;
LAB_00102880:
  param_2[1] = (long)plVar4;
  *plVar4 = (long)param_2;
  return;
}

