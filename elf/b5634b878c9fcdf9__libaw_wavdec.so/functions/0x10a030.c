// 功能：功能未能确认；可见对 AudioWAVaw_clip 的调用。
// rea decompile_all
// name: FUN_0010a030
// address: 0x10a030
// body: available
// range: 0x10a030-0x10a3fb inclusive
// range: 0x10a400-0x10a53f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a030(undefined8 *param_1,short param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  char *pcVar11;
  char *pcVar12;
  short sVar13;
  long lVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  undefined1 auStack_8 [8];
  
  uVar17 = (int)*(short *)(*(long *)((int *)*param_1 + 4) + (long)param_2 * 2) +
           (*(int *)(param_1 + 0xd) >> 2);
  if ((int)uVar17 < 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)(short)(((ulong)((uVar17 & 0x7f) + 0x80 << ((ulong)(uVar17 >> 7) & 0xf)) << 0x29)
                        >> 0x30);
  }
  iVar7 = 0x7c00;
  iVar3 = *(int *)(param_1 + 0xc);
  uVar17 = (int)*(uint *)(param_1 + 10) >> 0xf;
  iVar2 = -iVar6;
  if ((int)param_2 >> (*(int *)*param_1 - 1U & 0x1f) == 0) {
    iVar2 = iVar6;
  }
  if ((int)uVar17 < 10) {
    iVar7 = (*(uint *)(param_1 + 10) >> 10 & 0x1f) + 0x20 << (ulong)(uVar17 & 0x1f);
  }
  bVar1 = false;
  if (*(int *)((long)param_1 + 0x5c) == 1) {
    iVar6 = -iVar2;
    if (-1 < iVar2) {
      iVar6 = iVar2;
    }
    bVar1 = iVar7 + (iVar7 >> 1) >> 1 < iVar6;
  }
  uVar17 = 0;
  iVar6 = iVar2 + *(int *)((long)param_1 + 100);
  if (iVar6 != 0) {
    uVar17 = iVar6 >> 0x1f | 1;
  }
  uVar19 = 0;
  if (iVar2 != 0) {
    uVar19 = iVar2 >> 0x1f | 1;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)((long)param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 7) = 0;
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
  }
  else {
    iVar6 = AudioWAVaw_clip((int)(-(*(int *)(param_1 + 4) * *(int *)(param_1 + 8)) * uVar17) >> 5,
                            0xffffff00,0xff);
    iVar6 = ((iVar6 + uVar17 * 0x80 * *(int *)((long)param_1 + 0x44)) -
            (*(int *)((long)param_1 + 0x24) >> 7)) + *(int *)((long)param_1 + 0x24);
    *(int *)((long)param_1 + 0x24) = iVar6;
    iVar7 = AudioWAVaw_clip(iVar6,0xffffd000,0x3000);
    iVar6 = (uVar17 * 0xc0 * *(int *)(param_1 + 8) - (*(int *)(param_1 + 4) >> 8)) +
            *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar6;
    *(int *)((long)param_1 + 0x24) = iVar7;
    uVar8 = AudioWAVaw_clip(iVar6,iVar7 + -0x3c00,0x3c00 - iVar7);
    *(undefined4 *)(param_1 + 4) = uVar8;
    piVar16 = (int *)(param_1 + 5);
    pcVar12 = (char *)((long)param_1 + 0xe);
    do {
      piVar15 = piVar16 + 1;
      *piVar16 = ((-(uint)(*pcVar12 != '\0') | 1) * uVar19 * 0x80 - (*piVar16 >> 8)) + *piVar16;
      piVar16 = piVar15;
      pcVar12 = pcVar12 + 3;
    } while (piVar15 != (int *)(param_1 + 8));
  }
  pcVar12 = (char *)((long)param_1 + 0xe);
  if (uVar17 == 0) {
    uVar17 = 1;
  }
  pcVar18 = (char *)(param_1 + 1);
  *(undefined2 *)((long)param_1 + 0xb) = *(undefined2 *)(param_1 + 1);
  uVar8 = *(undefined4 *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar17;
  *(undefined4 *)((long)param_1 + 0x44) = uVar8;
  *(undefined1 *)((long)param_1 + 0xd) = *(undefined1 *)((long)param_1 + 10);
  FUN_00109fa8(iVar2 + iVar3,pcVar18);
  puVar9 = (undefined2 *)((long)param_1 + 0x1a);
  do {
    puVar10 = (undefined2 *)((long)puVar9 + -3);
    *(undefined2 *)((long)puVar9 + 3) = *puVar9;
    *(undefined1 *)((long)puVar9 + 5) = *(undefined1 *)(puVar9 + 1);
    puVar9 = puVar10;
  } while (puVar10 != (undefined2 *)((long)param_1 + 0xb));
  FUN_00109fa8(iVar2,pcVar12);
  piVar16 = (int *)*param_1;
  uVar17 = 0;
  *(char *)((long)param_1 + 0xe) = (char)((int)param_2 >> (*piVar16 - 1U & 0x1f));
  if (!bVar1) {
    uVar17 = (uint)(*(int *)((long)param_1 + 0x24) < -0x2e00);
  }
  lVar14 = *(long *)(piVar16 + 8);
  *(uint *)((long)param_1 + 0x5c) = uVar17;
  iVar6 = *(int *)((long)param_1 + 0x54) +
          ((int)((uint)*(byte *)(lVar14 + param_2) * 0x200 - *(int *)((long)param_1 + 0x54)) >> 5);
  *(int *)((long)param_1 + 0x54) = iVar6;
  iVar7 = *(int *)(param_1 + 0xb) +
          ((int)((uint)*(byte *)(lVar14 + param_2) * 0x800 - *(int *)(param_1 + 0xb)) >> 7);
  *(int *)(param_1 + 0xb) = iVar7;
  if (bVar1) {
    iVar5 = *(int *)(param_1 + 0xd);
    *(undefined4 *)(param_1 + 9) = 0x100;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xd);
    if (((uint)(0x5ff < iVar5) & (uVar17 ^ 1)) != 0) {
      iVar4 = iVar6 * 4 - iVar7;
      iVar6 = -iVar4;
      if (-1 < iVar4) {
        iVar6 = iVar4;
      }
      if (iVar6 < iVar7 >> 3) {
        *(int *)(param_1 + 9) = *(int *)(param_1 + 9) + (-*(int *)(param_1 + 9) >> 4);
        goto LAB_0010a1f8;
      }
    }
    *(int *)(param_1 + 9) = *(int *)(param_1 + 9) + (0x200 - *(int *)(param_1 + 9) >> 4);
  }
LAB_0010a1f8:
  iVar5 = AudioWAVaw_clip(iVar5 + (*(short *)(*(long *)(piVar16 + 6) + (long)param_2 * 2) * 0x20 -
                                   iVar5 >> 5),0x220,0x1400);
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar6 = iVar5 + (-*(int *)(param_1 + 10) >> 6) + *(int *)(param_1 + 10);
  iVar7 = *(int *)(param_1 + 9) >> 2;
  *(int *)((long)param_1 + 0x4c) = iVar5;
  *(int *)(param_1 + 10) = iVar6;
  if (0xff < *(int *)(param_1 + 9)) {
    iVar7 = 0x40;
  }
  *(int *)(param_1 + 0xd) = iVar6 + (iVar5 - (iVar6 >> 6)) * iVar7 >> 6;
  piVar16 = (int *)(param_1 + 5);
  do {
    while( true ) {
      pcVar11 = (char *)FUN_00109fa8(*piVar16 >> 2,auStack_8);
      uVar17 = (uint)(byte)pcVar11[1] + (uint)(byte)pcVar12[1];
      iVar6 = (int)((uint)(byte)pcVar11[2] * (uint)(byte)pcVar12[2] + 0x30) >> 4;
      if (0x13 < uVar17) break;
      sVar13 = (short)(iVar6 >> (0x13 - uVar17 & 0x1f));
      if (*pcVar11 != *pcVar12) goto LAB_0010a284;
LAB_0010a2fc:
      piVar16 = piVar16 + 1;
      pcVar12 = pcVar12 + 3;
      iVar6 = (int)sVar13 + *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar6;
      if (piVar16 == (int *)(param_1 + 8)) goto LAB_0010a31c;
    }
    sVar13 = (short)(iVar6 << (ulong)(uVar17 - 0x13 & 0x1f));
    if (*pcVar11 == *pcVar12) goto LAB_0010a2fc;
LAB_0010a284:
    piVar16 = piVar16 + 1;
    pcVar12 = pcVar12 + 3;
    iVar6 = (int)-sVar13 + *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar6;
  } while (piVar16 != (int *)(param_1 + 8));
LAB_0010a31c:
  piVar16 = (int *)(param_1 + 4);
  *(int *)((long)param_1 + 100) = iVar6 >> 1;
  do {
    pcVar12 = (char *)FUN_00109fa8(*piVar16 >> 2,auStack_8);
    uVar17 = (uint)(byte)pcVar12[1] + (uint)(byte)pcVar18[1];
    iVar6 = (int)((uint)(byte)pcVar12[2] * (uint)(byte)pcVar18[2] + 0x30) >> 4;
    if (uVar17 < 0x14) {
      sVar13 = (short)(iVar6 >> (0x13 - uVar17 & 0x1f));
      iVar6 = (int)-sVar13;
      if (*pcVar12 == *pcVar18) goto LAB_0010a3f4;
    }
    else {
      sVar13 = (short)(iVar6 << (ulong)(uVar17 - 0x13 & 0x1f));
      iVar6 = (int)-sVar13;
      if (*pcVar12 == *pcVar18) {
LAB_0010a3f4:
        iVar6 = (int)sVar13;
      }
    }
    iVar7 = *(int *)(param_1 + 0xc);
    piVar16 = piVar16 + 1;
    pcVar18 = pcVar18 + 3;
    *(int *)(param_1 + 0xc) = iVar6 + iVar7;
    if (piVar16 == (int *)(param_1 + 5)) {
      *(int *)(param_1 + 0xc) = iVar6 + iVar7 >> 1;
      AudioWAVaw_clip((iVar2 + iVar3) * 4,0xffff0001,0xffff);
      return;
    }
  } while( true );
}

