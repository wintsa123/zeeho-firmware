// 功能：功能未能确认；函数体调用了 FUN_00127850。
// rea decompile_all
// name: FUN_00127a78
// address: 0x127a78
// body: available
// range: 0x127a78-0x127b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127a78(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  int local_184;
  undefined1 local_180 [8];
  undefined8 auStack_178 [47];
  
  piVar4 = *(int **)(param_1 + 0x350);
  (*(code *)param_2[0xf])(param_2,local_180,0x10,&local_184);
  if (local_184 < 0) {
    iVar1 = 0xa2;
    goto LAB_00127b14;
  }
  if (local_184 == 0 || 0x10 < local_184) {
LAB_00127b38:
    iVar1 = 3;
  }
  else {
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      iVar1 = FUN_00127850(param_1,local_184,0);
      if (iVar1 != 0) goto LAB_00127b14;
      piVar4 = *(int **)(param_1 + 0x350);
    }
    else if (*piVar4 != local_184) goto LAB_00127b38;
    uVar7 = *param_2;
    uVar6 = param_2[2];
    puVar3 = auStack_178;
    for (lVar5 = 0; (int)lVar5 < local_184; lVar5 = lVar5 + 1) {
      lVar8 = *(long *)(piVar4 + 0x42);
      *param_2 = puVar3[-1];
      param_2[2] = *puVar3;
      uVar2 = (*(code *)param_2[10])(param_2,0);
      *(undefined8 *)(lVar8 + lVar5 * 8) = uVar2;
      *(undefined8 *)(*(long *)(piVar4 + 0x44) + lVar5 * 8) = uVar2;
      puVar3 = puVar3 + 3;
    }
    iVar1 = 0;
    *param_2 = uVar7;
    param_2[2] = uVar6;
  }
LAB_00127b14:
  *(int *)(param_2 + 3) = iVar1;
  return;
}

