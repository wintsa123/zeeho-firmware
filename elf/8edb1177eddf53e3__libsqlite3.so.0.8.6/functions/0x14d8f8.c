// 功能：功能未能确认；可见将 0xffffffff 写入 lVar19 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0014d8f8
// address: 0x14d8f8
// body: available
// range: 0x14d8f8-0x14dbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014d8f8(long param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  ulong uVar15;
  char *pcVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  uint local_4;
  
  cVar2 = *param_2;
  puVar9 = *(undefined8 **)(param_1 + 0x28);
  plVar18 = (long *)*puVar9;
  lVar17 = puVar9[2];
  if (cVar2 == -0x61) {
    if ((*(ushort *)(puVar9 + 5) >> 3 & 1) != 0) {
      return 0;
    }
    if (*(uint *)(param_1 + 0x20) != (uint)(byte)param_2[0x36]) {
      return 0;
    }
    lVar19 = *(long *)(lVar17 + 0x30);
    lVar7 = 0;
    do {
      uVar12 = (uint)lVar7;
      if (*(int *)(lVar17 + 0x38) <= (int)uVar12) break;
      lVar8 = lVar7 * 0x18;
      lVar7 = lVar7 + 1;
      iVar5 = FUN_0014a62c(0,*(undefined8 *)(lVar19 + lVar8),param_2,0xffffffff);
    } while (iVar5 != 0);
    if (*(int *)(lVar17 + 0x38) <= (int)uVar12) {
      uVar3 = *(undefined1 *)(*plVar18 + 0x5e);
      lVar7 = FUN_0013b59c(*plVar18,*(undefined8 *)(lVar17 + 0x30),0x18,lVar17 + 0x38,&local_4);
      *(long *)(lVar17 + 0x30) = lVar7;
      uVar12 = local_4;
      if (-1 < (int)local_4) {
        puVar14 = *(undefined4 **)(param_2 + 0x20);
        lVar19 = lVar7 + (long)(int)local_4 * 0x18;
        *(char **)(lVar7 + (long)(int)local_4 * 0x18) = param_2;
        uVar11 = *(undefined8 *)(param_2 + 8);
        iVar5 = (int)plVar18[7] + 1;
        *(int *)(plVar18 + 7) = iVar5;
        *(int *)(lVar19 + 0x10) = iVar5;
        if (puVar14 == (undefined4 *)0x0) {
          uVar13 = 0;
        }
        else {
          uVar13 = *puVar14;
        }
        uVar11 = FUN_00128a84(*plVar18,uVar11,uVar13,uVar3,0);
        *(undefined8 *)(lVar19 + 8) = uVar11;
        if ((*(uint *)(param_2 + 4) >> 4 & 1) == 0) {
          iVar5 = -1;
        }
        else {
          iVar5 = *(int *)((long)plVar18 + 0x34);
          *(int *)((long)plVar18 + 0x34) = iVar5 + 1;
        }
        *(int *)(lVar19 + 0x14) = iVar5;
      }
    }
    *(short *)(param_2 + 0x32) = (short)uVar12;
    *(long *)(param_2 + 0x38) = lVar17;
    return 1;
  }
  if ((cVar2 != -0x60) && (cVar2 != -0x62)) {
    return 0;
  }
  piVar6 = (int *)puVar9[1];
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  piVar10 = piVar6 + 2;
  iVar5 = 0;
  while( true ) {
    if (*piVar6 <= iVar5) {
      return 1;
    }
    if (*(int *)(param_2 + 0x2c) == piVar10[0x10]) break;
    iVar5 = iVar5 + 1;
    piVar10 = piVar10 + 0x1c;
  }
  lVar7 = *(long *)(lVar17 + 0x20);
  for (uVar12 = 0; (int)uVar12 < *(int *)(lVar17 + 0x28); uVar12 = uVar12 + 1) {
    if ((*(int *)(param_2 + 0x2c) == *(int *)(lVar7 + 8)) &&
       (*(int *)(lVar7 + 0xc) == (int)*(short *)(param_2 + 0x30))) goto LAB_0014da3c;
    lVar7 = lVar7 + 0x20;
  }
  lVar7 = FUN_0013b59c(*plVar18,*(long *)(lVar17 + 0x20),0x20,lVar17 + 0x28,&local_4);
  *(long *)(lVar17 + 0x20) = lVar7;
  uVar12 = local_4;
  if (-1 < (int)local_4) {
    uVar15 = -(ulong)(local_4 >> 0x1f) & 0xffffffe000000000 | (ulong)local_4 << 5;
    lVar19 = lVar7 + uVar15;
    sVar4 = *(short *)(param_2 + 0x30);
    *(undefined8 *)(lVar7 + uVar15) = *(undefined8 *)(param_2 + 0x40);
    lVar7 = plVar18[7];
    iVar1 = *(int *)(param_2 + 0x2c);
    *(int *)(lVar19 + 8) = iVar1;
    *(int *)(lVar19 + 0xc) = (int)sVar4;
    iVar5 = (int)lVar7 + 1;
    *(int *)(plVar18 + 7) = iVar5;
    *(int *)(lVar19 + 0x14) = iVar5;
    *(undefined4 *)(lVar19 + 0x10) = 0xffffffff;
    piVar6 = *(int **)(lVar17 + 0x18);
    *(char **)(lVar19 + 0x18) = param_2;
    if (piVar6 != (int *)0x0) {
      for (lVar7 = 0; (int)lVar7 < *piVar6; lVar7 = lVar7 + 1) {
        pcVar16 = *(char **)(piVar6 + lVar7 * 8 + 2);
        if (((*pcVar16 == -0x62) && (iVar1 == *(int *)(pcVar16 + 0x2c))) &&
           ((int)*(short *)(pcVar16 + 0x30) == (int)sVar4)) {
          *(int *)(lVar19 + 0x10) = (int)lVar7;
          break;
        }
      }
    }
    if (*(int *)(lVar19 + 0x10) < 0) {
      iVar5 = *(int *)(lVar17 + 0xc);
      *(int *)(lVar17 + 0xc) = iVar5 + 1;
      *(int *)(lVar19 + 0x10) = iVar5;
    }
  }
LAB_0014da3c:
  *param_2 = -0x60;
  *(short *)(param_2 + 0x32) = (short)uVar12;
  *(long *)(param_2 + 0x38) = lVar17;
  return 1;
}

