// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_003ff268
// address: 0x3ff268
// body: available
// range: 0x3ff268-0x3ff94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003ff268(undefined8 param_1)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  void *pvVar16;
  void *pvVar17;
  ulong uVar18;
  undefined8 uVar19;
  uint uVar20;
  long lVar21;
  long local_10;
  undefined4 local_8;
  
  puVar12 = calloc(1,0x90);
  if (puVar12 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  FUN_003f84f8(param_1,0x47444546);
  uVar13 = FUN_00406068();
  *puVar12 = uVar13;
  FUN_003f3f38();
  puVar14 = (undefined1 *)FUN_003f3fd4(uVar13,0);
  if (puVar14 == (undefined1 *)0x0) {
    puVar14 = &DAT_00466bd0;
  }
  puVar12[3] = puVar14;
  FUN_003f84f8(param_1,0x47535542);
  uVar13 = FUN_0040bf2c();
  puVar12[1] = uVar13;
  FUN_003f3f38();
  puVar14 = (undefined1 *)FUN_003f3fd4(uVar13,0);
  if (puVar14 == (undefined1 *)0x0) {
    puVar14 = &DAT_00466bd0;
  }
  puVar12[4] = puVar14;
  FUN_003f84f8(param_1,0x47504f53);
  uVar13 = FUN_0040d190();
  puVar12[2] = uVar13;
  FUN_003f3f38();
  puVar14 = (undefined1 *)FUN_003f3fd4(uVar13,0);
  if (puVar14 == (undefined1 *)0x0) {
    puVar14 = &DAT_00466bd0;
  }
  puVar12[5] = puVar14;
  puVar12[6] = param_1;
  puVar12[7] = 0;
  puVar12[8] = 0;
  puVar12[9] = param_1;
  puVar12[10] = 0;
  puVar12[0xb] = 0;
  puVar12[0xc] = param_1;
  puVar12[0xd] = 0;
  puVar12[0xe] = 0;
  iVar8 = FUN_003f3fcc(*puVar12);
  iVar9 = FUN_003f3fcc(puVar12[1]);
  iVar10 = FUN_003f3fcc(puVar12[2]);
  if ((((((iVar8 == 0x1ba && iVar10 == 0xa436) || (iVar8 == 0x1ae && iVar10 == 0x9ed6)) ||
        (iVar8 == 0x1ba && iVar10 == 0x98cc)) || (iVar8 == 0x1ae && iVar10 == 0x99ce)) &&
      (iVar9 == 0xb3a)) ||
     (((iVar8 == 0x1ea && iVar10 == 0xa2a6 && (iVar9 == 0xbe6)) ||
      ((iVar8 == 0x1de && iVar10 == 0xa3ae && (iVar9 == 0xbe6)))))) {
    iVar8 = FUN_00407f40(puVar12[3],5);
    bVar6 = iVar8 == 3;
LAB_003ff420:
    if (!bVar6) goto LAB_003ff434;
  }
  else if (((((iVar8 != 0x382 || iVar10 != 0xb586) || (iVar9 != 0x310a)) &&
            (((iVar8 != 0x38e || iVar10 != 0xba74 || (iVar9 != 0x3116)) &&
             ((iVar8 != 0x3a0 || iVar10 != 0xe7c4 || (iVar9 != 0x5b02)))))) &&
           (((((iVar8 != 0x3ac || iVar10 != 0xed3c || (iVar9 != 0x5b0e)) &&
              ((((iVar8 != 0x3c4 || iVar10 != 0xeaa8 || (iVar9 != 0x5d1c)) &&
                ((iVar8 != 0x3d0 || iVar10 != 0xf010 || (iVar9 != 0x5d18)))) &&
               ((iVar8 != 0x3e2 || iVar10 != 0xebb0 || (iVar9 != 0x5f9a)))))) &&
             ((((bVar6 = iVar8 != 0x3ee, bVar6 || iVar10 != 0xf12c || (iVar9 != 0x5f96)) &&
               ((((bVar6 || iVar10 != 0xefa2 || (iVar9 != 0x6000)) &&
                 ((iVar8 != 0x3fa || iVar10 != 0xf56c || (iVar9 != 0x5ffc)))) &&
                ((bVar6 || iVar10 != 0xefa8 || (iVar9 != 0x6000)))))) &&
              (((iVar8 != 0x3fa || iVar10 != 0xf572 || (iVar9 != 0x5ffc)) &&
               ((((iVar8 != 0x340 || iVar10 != 0xb83a || (iVar9 != 0x1c9c)) &&
                 ((iVar8 != 0x34c || iVar10 != 0xb1a2 || (iVar9 != 0x1c86)))) &&
                ((iVar8 != 0xb4 || iVar10 != 0x1c56 || (iVar9 != 0x32fe)))))))))) &&
            ((iVar8 != 0xc0 || iVar10 != 0x1c56 || ((iVar9 != 0x315e && (iVar9 != 0x3192)))))))) &&
          (((((iVar10 != 0xf0c || iVar8 != 0xbc || (iVar9 != 0xf8)) &&
             ((((iVar10 != 0xd62 || iVar8 != 0xbc || (iVar9 != 0x108)) &&
               ((bVar6 = iVar8 != 0x422, bVar6 || iVar10 != 0x2e2a || (iVar9 != 0xb7b8)))) &&
              ((((bVar7 = iVar8 != 0x416, bVar7 || iVar10 != 0x3138 || (iVar9 != 0xb7b6)) &&
                ((bVar6 || iVar10 != 0x4182 || (iVar9 != 0x11874)))) &&
               ((bVar7 || iVar10 != 0x45c6 || (iVar9 != 0x1186e)))))))) &&
            ((bVar7 || iVar10 != 0x42d8 || (iVar9 != 0x1186c)))) &&
           ((((bVar6 || iVar10 != 0x446a || (iVar9 != 0x11872)) &&
             ((iVar8 != 0x532 || iVar10 != 0xe252 || (iVar9 != 0x1ad50)))) &&
            ((iVar8 != 0x532 || iVar10 != 0xe65c || (iVar9 != 0x1ad50)))))))) {
    if (iVar8 != 0x3ec || iVar10 != 0x39f4) goto LAB_003ff434;
    bVar6 = iVar9 == 0xe6d4;
    goto LAB_003ff420;
  }
  puVar12[3] = &DAT_00466bd0;
LAB_003ff434:
  uVar13 = puVar12[4];
  iVar8 = FUN_00400cb4(uVar13);
  uVar19 = puVar12[5];
  *(int *)(puVar12 + 0xf) = iVar8;
  uVar11 = FUN_00400cb4(uVar19);
  uVar18 = (ulong)uVar11;
  *(uint *)((long)puVar12 + 0x7c) = uVar11;
  uVar15 = FUN_00400cb4(uVar13);
  pvVar16 = calloc(uVar15 & 0xffffffff,0x18);
  puVar12[0x10] = pvVar16;
  uVar15 = FUN_00400cb4(uVar19);
  pvVar17 = calloc(uVar15 & 0xffffffff,0x18);
  puVar12[0x11] = pvVar17;
  if (((iVar8 == 0) || (pvVar16 != (void *)0x0)) &&
     ((uVar11 == 0 || (uVar18 = 0, pvVar17 != (void *)0x0)))) {
    for (; (uint)uVar18 < *(uint *)(puVar12 + 0xf); uVar18 = (ulong)((uint)uVar18 + 1)) {
      lVar21 = puVar12[0x10];
      lVar1 = lVar21 + uVar18 * 0x18;
      puVar14 = (undefined1 *)FUN_00400cf8(puVar12[4],uVar18);
      *(undefined8 *)(lVar21 + uVar18 * 0x18) = 0;
      *(undefined8 *)(lVar1 + 8) = 0;
      *(undefined8 *)(lVar1 + 0x10) = 0;
      local_8 = 0;
      uVar2 = *puVar14;
      uVar3 = puVar14[4];
      uVar4 = puVar14[1];
      uVar5 = puVar14[5];
      local_10 = lVar1;
      for (uVar11 = 0; uVar11 < CONCAT11(uVar3,uVar5); uVar11 = uVar11 + 1) {
        uVar13 = FUN_00403dac(puVar14,uVar11);
        uVar13 = FUN_0040c73c(uVar13,&local_10,CONCAT11(uVar2,uVar4));
        FUN_0040d5d0(uVar13,local_10);
      }
    }
    for (uVar11 = 0; uVar11 < *(uint *)((long)puVar12 + 0x7c); uVar11 = uVar11 + 1) {
      lVar21 = puVar12[0x11];
      lVar1 = lVar21 + (ulong)uVar11 * 0x18;
      puVar14 = (undefined1 *)FUN_00400cf8(puVar12[5],uVar11);
      *(undefined8 *)(lVar21 + (ulong)uVar11 * 0x18) = 0;
      *(undefined8 *)(lVar1 + 8) = 0;
      *(undefined8 *)(lVar1 + 0x10) = 0;
      local_8 = 0;
      uVar2 = *puVar14;
      uVar3 = puVar14[4];
      uVar4 = puVar14[1];
      uVar5 = puVar14[5];
      local_10 = lVar1;
      for (uVar20 = 0; uVar20 < CONCAT11(uVar3,uVar5); uVar20 = uVar20 + 1) {
        uVar13 = FUN_004043e4(puVar14,uVar20);
        uVar13 = FUN_0040d29c(uVar13,&local_10,CONCAT11(uVar2,uVar4));
        FUN_0040d5d0(uVar13,local_10);
      }
    }
  }
  else {
    FUN_003fd2f4(puVar12);
    puVar12 = (undefined8 *)0x0;
  }
  return puVar12;
}

