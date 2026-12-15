// 功能：功能未能确认；函数体调用了 FUN_0037d484。
// rea decompile_all
// name: FUN_0037c260
// address: 0x37c260
// body: available
// range: 0x37c260-0x37c4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037c260(long *param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int local_30 [12];
  
  cVar1 = *(char *)(param_3 + 0x38);
  if (cVar1 == '\x02') {
    lVar2 = 0;
    lVar8 = (long)*(int *)(param_3 + 8) * 8;
    lVar11 = (long)*(int *)(param_3 + 0xc) * 8;
    lVar6 = *(long *)(*param_1 + 8);
    lVar9 = (long)*(int *)(param_3 + 0x10) * 8;
    local_30[0] = *(int *)(lVar6 + lVar8 + 4) - *(int *)(lVar6 + lVar11 + 4);
    local_30[1] = *(int *)(lVar6 + lVar11) - *(int *)(lVar6 + lVar8);
    local_30[2] = *(int *)(lVar6 + lVar11 + 4) - *(int *)(lVar6 + lVar9 + 4);
    local_30[3] = *(int *)(lVar6 + lVar9) - *(int *)(lVar6 + lVar11);
    local_30[4] = *(int *)(lVar6 + lVar9 + 4) - *(int *)(lVar6 + lVar8 + 4);
    local_30[5] = *(int *)(lVar6 + lVar8) - *(int *)(lVar6 + lVar9);
    do {
      if ((*(int *)((long)local_30 + lVar2) != 0) || (*(int *)((long)local_30 + lVar2 + 4) != 0)) {
        FUN_0037d484(param_2);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x18);
  }
  else if (cVar1 == '\x03') {
    lVar2 = 0;
    lVar7 = (long)*(int *)(param_3 + 8) * 8;
    lVar3 = *(long *)(*param_1 + 8);
    lVar4 = (long)*(int *)(param_3 + 0xc) * 8;
    lVar6 = lVar3 + lVar7;
    lVar9 = lVar3 + lVar4;
    lVar10 = (long)*(int *)(param_3 + 0x10) * 8;
    lVar8 = lVar3 + lVar10;
    lVar5 = (long)*(int *)(param_3 + 0x14) * 8;
    lVar11 = lVar3 + lVar5;
    local_30[0] = *(int *)(lVar6 + 4) - *(int *)(lVar9 + 4);
    local_30[1] = *(int *)(lVar3 + lVar4) - *(int *)(lVar3 + lVar7);
    local_30[2] = *(int *)(lVar9 + 4) - *(int *)(lVar8 + 4);
    local_30[3] = *(int *)(lVar3 + lVar10) - *(int *)(lVar3 + lVar4);
    local_30[4] = *(int *)(lVar8 + 4) - *(int *)(lVar11 + 4);
    local_30[5] = *(int *)(lVar3 + lVar5) - *(int *)(lVar3 + lVar10);
    local_30[6] = *(int *)(lVar11 + 4) - *(int *)(lVar6 + 4);
    local_30[7] = *(int *)(lVar3 + lVar7) - *(int *)(lVar3 + lVar5);
    local_30[8] = *(int *)(lVar6 + 4) - *(int *)(lVar8 + 4);
    local_30[9] = *(int *)(lVar3 + lVar10) - *(int *)(lVar3 + lVar7);
    local_30[10] = *(int *)(lVar9 + 4) - *(int *)(lVar11 + 4);
    local_30[0xb] = *(int *)(lVar3 + lVar5) - *(int *)(lVar3 + lVar4);
    do {
      if ((*(int *)((long)local_30 + lVar2) != 0) || (*(int *)((long)local_30 + lVar2 + 4) != 0)) {
        FUN_0037d484(param_2);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x30);
  }
  else if (cVar1 == '\x01') {
    lVar9 = *(long *)(*param_1 + 8);
    lVar6 = (long)*(int *)(param_3 + 8) * 8;
    lVar2 = (long)*(int *)(param_3 + 0xc) * 8;
    local_30[0] = *(int *)(lVar9 + lVar6 + 4) - *(int *)(lVar9 + lVar2 + 4);
    local_30[1] = *(int *)(lVar9 + lVar2) - *(int *)(lVar9 + lVar6);
    if ((local_30[0] != 0) || (local_30[1] != 0)) {
      FUN_0037d484(param_2,local_30);
    }
  }
  return;
}

