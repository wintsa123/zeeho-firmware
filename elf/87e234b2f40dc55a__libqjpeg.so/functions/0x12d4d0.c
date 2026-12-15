// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0012d4d0
// address: 0x12d4d0
// body: available
// range: 0x12d4d0-0x12d6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012d4d0(long *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong local_128;
  undefined1 local_120 [288];
  
  lVar12 = param_1[0x46];
  lVar6 = param_1[0x3b];
  iVar1 = ((int)param_1[0x3a] - *(int *)((long)param_1 + 0x1cc)) + 1;
  uVar2 = ((undefined8 *)param_1[5])[1];
  *(undefined8 *)(lVar12 + 0x30) = *(undefined8 *)param_1[5];
  *(undefined8 *)(lVar12 + 0x38) = uVar2;
  if ((*(int *)((long)param_1 + 0x13c) != 0) && (*(int *)(lVar12 + 0x80) == 0)) {
    FUN_0012cf58(lVar12,*(undefined4 *)(lVar12 + 0x84));
  }
  (**(code **)(lVar12 + 0x18))
            (*param_2,&DAT_00131068 + *(int *)((long)param_1 + 0x1cc),iVar1,(int)lVar6,local_120,
             &local_128);
  puVar8 = local_120;
  if (local_128 != 0) {
    if (*(int *)(lVar12 + 0x6c) != 0) {
      FUN_0012cec4(lVar12);
    }
    uVar11 = 0;
    uVar13 = local_128;
    while( true ) {
      while( true ) {
        uVar9 = uVar13 & 1;
        uVar13 = uVar13 >> 1;
        if (uVar9 != 0) break;
        uVar11 = (ulong)((int)uVar11 + 1);
      }
      uVar10 = -(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
      sVar4 = *(short *)(puVar8 + uVar10);
      sVar3 = *(short *)(puVar8 + uVar10 + 0x80);
      for (uVar9 = uVar11; 0xf < (int)uVar9; uVar9 = (ulong)((int)uVar9 - 0x10)) {
        FUN_0012ce3c(lVar12,*(undefined4 *)(lVar12 + 0x68),0xf0);
      }
      iVar5 = 0x20 - (int)LZCOUNT((int)sVar4);
      if (10 < iVar5) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 6;
        (*(code *)*puVar7)(param_1);
      }
      FUN_0012ce3c(lVar12,*(undefined4 *)(lVar12 + 0x68),
                   iVar5 + ((int)uVar11 + (int)(uVar11 >> 4) * -0x10) * 0x10);
      FUN_0012ca88(lVar12,(int)sVar3,iVar5);
      puVar8 = puVar8 + uVar10 + 2;
      if (uVar13 == 0) break;
      uVar11 = 0;
    }
  }
  if ((puVar8 < local_120 + (long)iVar1 * 2) &&
     (iVar1 = *(int *)(lVar12 + 0x6c) + 1, *(int *)(lVar12 + 0x6c) = iVar1, iVar1 == 0x7fff)) {
    FUN_0012cec4(lVar12);
  }
  puVar7 = (undefined8 *)param_1[5];
  *puVar7 = *(undefined8 *)(lVar12 + 0x30);
  puVar7[1] = *(undefined8 *)(lVar12 + 0x38);
  if (*(int *)((long)param_1 + 0x13c) != 0) {
    if (*(int *)(lVar12 + 0x80) == 0) {
      *(int *)(lVar12 + 0x80) = *(int *)((long)param_1 + 0x13c);
      *(uint *)(lVar12 + 0x84) = *(int *)(lVar12 + 0x84) + 1U & 7;
    }
    *(int *)(lVar12 + 0x80) = *(int *)(lVar12 + 0x80) + -1;
  }
  return 1;
}

