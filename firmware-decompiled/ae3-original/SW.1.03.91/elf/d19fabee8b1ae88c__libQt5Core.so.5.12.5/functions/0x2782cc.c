// 功能：功能未能确认；函数体调用了 FUN_00277f14、FUN_001d9994。
// rea decompile_all
// name: FUN_002782cc
// address: 0x2782cc
// body: available
// range: 0x2782cc-0x278423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002782cc(long *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(short *)((long)param_1 + 0x12) != -2) {
    return;
  }
  FUN_00277f14();
  iVar6 = (int)(short)param_1[2];
  iVar7 = (int)(short)param_1[2];
  if (iVar7 < 0) {
    iVar7 = -1;
    iVar6 = 0;
  }
  iVar3 = *(int *)(*param_1 + 4);
  do {
    iVar1 = iVar3 + -1;
    if (iVar1 < iVar6) {
      iVar4 = -1;
LAB_002783a0:
      iVar5 = iVar4;
      if (iVar1 == iVar7) goto LAB_0027834c;
      iVar3 = iVar3 + -2;
      goto LAB_002783b0;
    }
    sVar2 = FUN_001d9994(param_1,iVar1);
    if (sVar2 == 0x2e) {
      iVar4 = iVar1;
      goto LAB_002783a0;
    }
    sVar2 = FUN_001d9994(param_1,iVar1);
    iVar3 = iVar1;
  } while (sVar2 != 0x2f);
  iVar7 = iVar1;
  iVar5 = -1;
LAB_0027834c:
  iVar4 = iVar5;
LAB_00278350:
  *(short *)(param_1 + 2) = (short)iVar7;
  if (iVar5 == -1) {
    sVar2 = -1;
  }
  else {
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    sVar2 = (short)iVar5 - (short)iVar7;
  }
  *(short *)((long)param_1 + 0x12) = sVar2;
  if (iVar4 == -1) {
    *(undefined2 *)((long)param_1 + 0x14) = 0xffff;
  }
  else {
    sVar2 = 0;
    if (iVar5 != iVar4) {
      sVar2 = (short)iVar4 - (short)iVar5;
    }
    *(short *)((long)param_1 + 0x14) = sVar2;
  }
  return;
LAB_002783b0:
  if (iVar3 < iVar6) goto LAB_00278350;
  sVar2 = FUN_001d9994(param_1,iVar3);
  if (sVar2 == 0x2e) {
    iVar5 = iVar3;
  }
  else {
    sVar2 = FUN_001d9994(param_1,iVar3);
    if (sVar2 == 0x2f) {
      iVar7 = iVar3;
      goto LAB_00278350;
    }
  }
  iVar3 = iVar3 + -1;
  goto LAB_002783b0;
}

