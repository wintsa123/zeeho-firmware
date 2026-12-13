// 功能：功能未能确认；函数体调用了 FUN_00306e40、FUN_00302898。
// rea decompile_all
// name: FUN_00307e3c
// address: 0x307e3c
// body: available
// range: 0x307e3c-0x308093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00307e3c(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long extraout_x8;
  int *extraout_x9;
  short sVar16;
  ushort uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long *extraout_x14;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int local_4018;
  int iStack_4014;
  uint local_4010 [2];
  undefined8 auStack_4008 [1024];
  uint local_2008 [2];
  undefined8 auStack_2000 [1024];
  
  local_4018 = (int)*(short *)(param_5 + 2);
  FUN_00306e40(param_2,*(undefined4 *)(param_3 + 0x14),*(int *)(param_3 + 0x1c) + -1,&local_4018,
               &iStack_4014);
  iVar12 = (int)(extraout_x8 - param_1 >> 2);
  iVar6 = param_6 * iVar12;
  lVar14 = extraout_x14[3];
  bVar5 = *(byte *)(param_5 + 1);
  lVar20 = *extraout_x14 + (long)local_4018 * extraout_x14[4];
  if (-1 < param_6) {
    iVar6 = 0;
  }
  lVar19 = *extraout_x14 + (long)iStack_4014 * extraout_x14[4];
  iVar10 = -param_6;
  if (-1 < param_6) {
    iVar10 = param_6;
  }
  uVar22 = *(uint *)(extraout_x14 + 2);
  iVar7 = 0x100 - (uint)bVar5;
  uVar2 = iVar6 + *extraout_x9 >> 0x10;
  iVar8 = (int)lVar14 - uVar2;
  iVar6 = (int)(((long)iVar12 * (long)iVar10 + 0xffff) / 0x10000) + 2;
  if (iVar6 < iVar8) {
    iVar8 = iVar6;
  }
  uVar18 = (uint)bVar5;
  if ((int)uVar2 < (int)uVar22) {
    uVar13 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2;
    lVar23 = 0;
    uVar3 = *(uint *)(lVar20 + uVar13);
    uVar4 = *(uint *)(lVar19 + uVar13);
    uVar21 = (ulong)uVar2;
    do {
      local_4010[lVar23] =
           (uVar4 & 0xff00ff) * (uint)bVar5 + (uVar3 & 0xff00ff) * iVar7 >> 8 & 0xff00ff;
      uVar1 = (int)uVar21 + 1;
      uVar21 = (ulong)uVar1;
      local_2008[lVar23] =
           (uVar4 >> 8 & 0xff00ff) * uVar18 + (uVar3 >> 8 & 0xff00ff) * iVar7 >> 8 & 0xff00ff;
      uVar13 = (ulong)((int)lVar23 + 1);
      if (uVar22 == uVar1) break;
      lVar23 = lVar23 + 1;
    } while ((int)lVar23 < iVar8);
  }
  else {
    uVar21 = (ulong)uVar2;
    uVar13 = 0;
  }
  uVar11 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
  uVar15 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
  uVar17 = (ushort)bVar5;
  sVar16 = (short)iVar7;
  lVar23 = (lVar19 + uVar11) - uVar15;
  iVar12 = (int)uVar13;
  lVar24 = (lVar20 + uVar11) - uVar15;
  while( true ) {
    iVar10 = (int)uVar13;
    uVar22 = ((int)uVar21 - iVar12) + iVar10;
    if (iVar8 + -3 <= iVar10) break;
    puVar9 = (undefined8 *)(uVar15 + lVar24);
    uVar26 = puVar9[1];
    uVar25 = *puVar9;
    uVar13 = (ulong)(iVar10 + 4);
    puVar9 = (undefined8 *)(uVar15 + lVar23);
    uVar28 = puVar9[1];
    uVar27 = *puVar9;
    *(ulong *)((long)auStack_2000 + uVar15) =
         CONCAT26((ushort)(sVar16 * (ushort)((ulong)uVar26 >> 0x38) +
                          (ushort)((ulong)uVar28 >> 0x38) * uVar17) >> 8,
                  CONCAT24((ushort)(sVar16 * ((ushort)((ulong)uVar26 >> 0x20) >> 8) +
                                   ((ushort)((ulong)uVar28 >> 0x20) >> 8) * uVar17) >> 8,
                           CONCAT22((ushort)(sVar16 * ((ushort)((ulong)uVar26 >> 0x10) >> 8) +
                                            ((ushort)((ulong)uVar28 >> 0x10) >> 8) * uVar17) >> 8,
                                    (ushort)(sVar16 * ((ushort)uVar26 >> 8) +
                                            ((ushort)uVar28 >> 8) * uVar17) >> 8)));
    *(ulong *)((long)local_2008 + uVar15) =
         CONCAT26((ushort)(sVar16 * (ushort)((ulong)uVar25 >> 0x38) +
                          (ushort)((ulong)uVar27 >> 0x38) * uVar17) >> 8,
                  CONCAT24((ushort)(sVar16 * ((ushort)((ulong)uVar25 >> 0x20) >> 8) +
                                   ((ushort)((ulong)uVar27 >> 0x20) >> 8) * uVar17) >> 8,
                           CONCAT22((ushort)(sVar16 * ((ushort)((ulong)uVar25 >> 0x10) >> 8) +
                                            ((ushort)((ulong)uVar27 >> 0x10) >> 8) * uVar17) >> 8,
                                    (ushort)(sVar16 * ((ushort)uVar25 >> 8) +
                                            ((ushort)uVar27 >> 8) * uVar17) >> 8)));
    *(ulong *)((long)auStack_4008 + uVar15) =
         CONCAT26((ushort)((ushort)(byte)((ulong)uVar26 >> 0x30) * sVar16 +
                          (byte)((ulong)uVar28 >> 0x30) * uVar17) >> 8,
                  CONCAT24((ushort)((ushort)(byte)((ulong)uVar26 >> 0x20) * sVar16 +
                                   (byte)((ulong)uVar28 >> 0x20) * uVar17) >> 8,
                           CONCAT22((ushort)((ushort)(byte)((ulong)uVar26 >> 0x10) * sVar16 +
                                            (byte)((ulong)uVar28 >> 0x10) * uVar17) >> 8,
                                    (ushort)((ushort)(byte)uVar26 * sVar16 + (byte)uVar28 * uVar17)
                                    >> 8)));
    *(ulong *)((long)local_4010 + uVar15) =
         CONCAT26((ushort)((ushort)(byte)((ulong)uVar25 >> 0x30) * sVar16 +
                          (byte)((ulong)uVar27 >> 0x30) * uVar17) >> 8,
                  CONCAT24((ushort)((ushort)(byte)((ulong)uVar25 >> 0x20) * sVar16 +
                                   (byte)((ulong)uVar27 >> 0x20) * uVar17) >> 8,
                           CONCAT22((ushort)((ushort)(byte)((ulong)uVar25 >> 0x10) * sVar16 +
                                            (byte)((ulong)uVar27 >> 0x10) * uVar17) >> 8,
                                    (ushort)((ushort)(byte)uVar25 * sVar16 + (byte)uVar27 * uVar17)
                                    >> 8)));
    uVar15 = uVar15 + 0x10;
  }
  uVar3 = (int)lVar14 - 1;
  for (lVar14 = (long)iVar10; (int)lVar14 < iVar6; lVar14 = lVar14 + 1) {
    uVar4 = uVar3;
    if ((int)uVar22 < (int)uVar3) {
      uVar4 = uVar22;
    }
    uVar13 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    uVar22 = uVar4 + 1;
    uVar4 = *(uint *)(lVar20 + uVar13);
    uVar1 = *(uint *)(lVar19 + uVar13);
    local_4010[lVar14] = (uVar1 & 0xff00ff) * uVar18 + (uVar4 & 0xff00ff) * iVar7 >> 8 & 0xff00ff;
    local_2008[lVar14] =
         (uVar1 >> 8 & 0xff00ff) * uVar18 + (uVar4 >> 8 & 0xff00ff) * iVar7 >> 8 & 0xff00ff;
  }
  FUN_00302898(param_1,extraout_x8,local_4010,uVar2,extraout_x9);
  return;
}

