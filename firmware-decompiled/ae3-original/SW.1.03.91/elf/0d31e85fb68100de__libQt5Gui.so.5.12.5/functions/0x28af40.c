// 功能：功能未能确认；可见对 QTextEngine::shape 的调用。
// rea decompile_all
// name: FUN_0028af40
// address: 0x28af40
// body: available
// range: 0x28af40-0x28b117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0028af40(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  undefined1 auStack_30 [32];
  long local_10;
  
  *(int *)(param_1 + 1) = (int)param_1[1] + (int)param_1[10];
  iVar10 = *(int *)((long)param_1 + 0x34) + 1;
  *(int *)((long)param_1 + 0x34) = iVar10;
  *(int *)(param_1 + 7) = *(int *)(param_1[0xc] + (long)iVar10 * 4) + (int)param_1[5];
  uVar6 = FUN_00289e28(*param_1 + 0x98);
  *(undefined4 *)((long)param_1 + 0x3c) = uVar6;
  lVar8 = FUN_00290b74(*(undefined8 *)(*param_1 + 0x98),(int)param_1[7]);
  param_1[3] = lVar8;
  if (*(short *)(lVar8 + 8) == 0) {
    QTextEngine::shape((QTextEngine *)*param_1,(int)param_1[7]);
  }
  piVar11 = (int *)param_1[3];
  iVar7 = *(int *)((long)param_1 + 0x3c);
  iVar2 = *(int *)((long)param_1 + 0x24);
  iVar10 = *(int *)(param_1[2] + 0x20);
  if (*(int *)(param_1[2] + 0x20) < *piVar11) {
    iVar10 = *piVar11;
  }
  *(int *)(param_1 + 9) = iVar10;
  iVar1 = iVar7 + *piVar11;
  if (iVar2 < iVar7 + *piVar11) {
    iVar1 = iVar2;
  }
  *(int *)((long)param_1 + 0x4c) = iVar1;
  if ((*(byte *)((long)piVar11 + 5) & 0xf) < 7) {
    lVar12 = *param_1;
    iVar3 = *piVar11;
    lVar9 = *(long *)(lVar12 + 0x98);
    lVar8 = *(long *)(lVar9 + 0x18);
    FUN_0027689c(auStack_30,lVar9 + 0x20,piVar11[7],(short)piVar11[2]);
    lVar8 = lVar8 + (long)iVar3 * 2;
    *(uint *)(param_1 + 8) = (uint)*(ushort *)(lVar8 + (long)(iVar10 - iVar3) * 2);
    if (iVar7 + *piVar11 == iVar1) {
      uVar4 = *(ushort *)(piVar11 + 2);
    }
    else {
      uVar4 = *(ushort *)(lVar8 + (long)(iVar1 - *piVar11) * 2);
    }
    *(uint *)((long)param_1 + 0x44) = (uint)uVar4;
    if ((iVar2 <= iVar7 + *piVar11) &&
       (sVar5 = FUN_00201720(*(long *)(lVar12 + 0x98) + 0x58,iVar2 + -1), sVar5 == 0xad)) {
      local_10 = local_10 + *(int *)((long)param_1 + 0x44);
      *(byte *)(local_10 + -1) = *(byte *)(local_10 + -1) & 0xfd;
    }
    *(undefined4 *)(param_1 + 10) = 0;
    for (iVar10 = (int)param_1[8]; iVar10 < *(int *)((long)param_1 + 0x44); iVar10 = iVar10 + 1) {
      iVar7 = FUN_0029058c(auStack_30,iVar10);
      *(int *)(param_1 + 10) = (int)param_1[10] + iVar7;
    }
    piVar11 = (int *)param_1[3];
  }
  else {
    param_1[8] = 0x100000000;
    *(int *)(param_1 + 10) = piVar11[6];
  }
  return piVar11;
}

