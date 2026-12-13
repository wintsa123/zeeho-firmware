// 功能：功能未能确认；检查 bVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0016ca58
// address: 0x16ca58
// body: available
// range: 0x16ca58-0x16ce23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016ca58(long *param_1,undefined8 *param_2,long param_3,int param_4,int param_5,int param_6
                 ,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  uint local_10;
  
  lVar16 = param_1[2];
  bVar6 = *(byte *)((long)param_2 + 0x24);
  iVar3 = *(int *)(param_2 + 1);
  local_10 = ~(uint)bVar6 & 1;
  iVar4 = *(int *)*param_2;
  iVar14 = local_10 + iVar4 + param_6;
  if (param_7 == 0) {
    iVar17 = (int)param_1[7] + 1;
    *(int *)(param_1 + 7) = (int)param_1[7] + iVar14;
  }
  else {
    iVar17 = param_4 - param_7;
  }
  if (*(int *)(param_3 + 0x14) == 0) {
    iVar11 = *(int *)(param_3 + 0x10);
  }
  else {
    iVar11 = *(int *)(param_3 + 0x14) + 1;
  }
  uVar8 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
  *(undefined4 *)((long)param_2 + 0x1c) = uVar8;
  uVar8 = 5;
  if (param_5 == 0) {
    uVar8 = 1;
  }
  FUN_0016c848(param_1,*param_2,iVar17,param_5,uVar8);
  if ((bVar6 & 1) == 0) {
    FUN_0013a0f4(lVar16,0x78,*(undefined4 *)((long)param_2 + 0xc),iVar17 + iVar4);
  }
  if (param_7 == 0 && 0 < param_6) {
    FUN_0013a098(param_1[2],0x4d,param_4,iVar17 + iVar4 + local_10,param_6);
  }
  if (iVar3 < 1) {
    if (iVar11 != 0) {
      iVar9 = 0;
      goto LAB_0016cd08;
    }
  }
  else {
    iVar9 = FUN_0016c9d8(param_1,param_2,param_3,iVar17,iVar14);
    iVar1 = (int)param_1[7] + 1;
    iVar5 = *(int *)(param_2 + 1);
    *(int *)(param_1 + 7) = (int)param_1[7] + iVar5;
    if ((bVar6 & 1) == 0) {
      iVar2 = iVar17 + iVar4;
      uVar13 = 0x14;
    }
    else {
      uVar13 = 0x73;
      iVar2 = *(int *)((long)param_2 + 0xc);
    }
    uVar8 = FUN_0013a76c(lVar16,uVar13,iVar2);
    FUN_0013a098(lVar16,0x57,iVar1,iVar17,*(undefined4 *)(param_2 + 1));
    lVar12 = FUN_00114ba8(lVar16,*(undefined4 *)(param_2 + 3));
    if (*(char *)(*param_1 + 0x61) != '\0') {
      return;
    }
    lVar15 = *(long *)(lVar12 + 0x10);
    uVar7 = *(ushort *)(lVar15 + 6);
    *(uint *)(lVar12 + 8) = (iVar4 - iVar5) + local_10 + param_6;
    memset(*(void **)(lVar15 + 0x18),0,(ulong)uVar7);
    FUN_001287c4(lVar16,0xffffffff,lVar15,0xfffffff7);
    uVar13 = FUN_00148b24(param_1,*param_2,iVar3,
                          ((uint)*(ushort *)(lVar15 + 8) - (uint)*(ushort *)(lVar15 + 6)) + -1);
    *(undefined8 *)(lVar12 + 0x10) = uVar13;
    iVar2 = *(int *)(lVar16 + 0xb8);
    FUN_0013a098(lVar16,0x10,iVar2 + 1,0);
    uVar10 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
    lVar12 = param_1[7];
    *(undefined4 *)((long)param_2 + 0x14) = uVar10;
    iVar5 = (int)lVar12 + 1;
    *(int *)(param_1 + 7) = iVar5;
    *(int *)(param_2 + 2) = iVar5;
    FUN_0013a0f4(lVar16,0xc,iVar5,uVar10);
    FUN_0013a76c(lVar16,0x8b,*(undefined4 *)((long)param_2 + 0xc));
    if (iVar11 != 0) {
      FUN_0013a0f4(lVar16,0x14,iVar11,*(undefined4 *)((long)param_2 + 0x1c));
    }
    FUN_00124204(lVar16,uVar8);
    FUN_0013a098(param_1[2],0x4d,iVar17,iVar1,*(undefined4 *)(param_2 + 1));
    FUN_00124204(lVar16,iVar2);
    if (iVar11 != 0) {
LAB_0016cd08:
      uVar8 = *(undefined4 *)((long)param_2 + 0xc);
      FUN_0013a0f4(lVar16,0x30,iVar11,*(int *)(lVar16 + 0xb8) + 4);
      FUN_0013a0f4(lVar16,0x20,uVar8,0);
      iVar11 = FUN_0013a1cc(lVar16,0x25,uVar8,0,iVar17 + iVar3,iVar4 - iVar3);
      FUN_0013a76c(lVar16,0x7c,uVar8);
    }
    if (iVar9 != 0) goto LAB_0016cd8c;
  }
  iVar9 = FUN_0016c9d8(param_1,param_2,param_3,iVar17,iVar14);
LAB_0016cd8c:
  FUN_0013a1cc(lVar16,((*(byte *)((long)param_2 + 0x24) & 1) == 0) + -0x7c,
               *(undefined4 *)((long)param_2 + 0xc),iVar9,iVar17 + iVar3,iVar14 - iVar3);
  if (iVar11 != 0) {
    iVar14 = *(int *)(param_2 + 4);
    if (iVar14 == 0) {
      iVar14 = *(int *)(lVar16 + 0xb8);
    }
    lVar16 = FUN_00114ba8(lVar16,iVar11);
    *(int *)(lVar16 + 8) = iVar14;
  }
  return;
}

