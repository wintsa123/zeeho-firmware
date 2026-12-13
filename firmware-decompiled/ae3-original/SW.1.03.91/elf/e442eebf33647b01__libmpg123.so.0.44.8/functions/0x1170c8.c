// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001170c8
// address: 0x1170c8
// body: available
// range: 0x1170c8-0x118253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001170c8(long param_1)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  void *pvVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  long *plVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  byte *pbVar25;
  long lVar26;
  long *plVar27;
  ulong uVar28;
  int *piVar29;
  undefined4 *extraout_x13;
  undefined4 *puVar30;
  byte *pbVar31;
  float *pfVar32;
  long lVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  float *pfVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  int iVar40;
  long lVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  int local_3e4;
  float *local_3d8;
  uint local_388;
  undefined1 auStack_360 [8];
  long alStack_358 [11];
  uint local_300 [39];
  uint auStack_264 [20];
  uint local_214;
  uint local_1c8;
  undefined4 local_1c4;
  long local_1c0 [3];
  undefined4 local_1a8 [22];
  long local_150 [42];
  
  iVar20 = *(int *)(param_1 + 0x4e50);
  local_3e4 = *(int *)(param_1 + 0x4e58);
  iVar4 = *(int *)(param_1 + 0x4e90);
  if (iVar20 == 1) {
    local_3e4 = 0;
    iVar40 = 1;
  }
  else {
    iVar40 = (local_3e4 == -1) + 1;
  }
  if (*(int *)(param_1 + 0x4e9c) == 1) {
    local_388 = *(uint *)(param_1 + 0x4ea0) & 1;
    uVar23 = *(uint *)(param_1 + 0x4ea0) >> 1 & 1;
  }
  else {
    uVar23 = 0;
    local_388 = 0;
  }
  iVar5 = *(int *)(param_1 + 0x4e64);
  local_300[0] = 2;
  local_300[1] = 9;
  local_300[2] = 5;
  local_300[3] = 3;
  local_300[4] = 4;
  local_300[5] = 1;
  local_300[6] = 8;
  local_300[7] = 1;
  local_300[8] = 2;
  local_300[9] = 9;
  lVar33 = (long)iVar5;
  lVar41 = (long)iVar4;
  uVar15 = local_300[lVar33 * 5 + 1];
  local_1c8 = FUN_00114b64(param_1,uVar15);
  if (*(uint *)(param_1 + 0x4f70) < local_1c8) {
    if (((*(int *)(param_1 + 0x6f34) == 0) &&
        (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0)) &&
       (1 < *(int *)(param_1 + 0x7068))) {
      fprintf(_stderr,"Note: missing %d bytes in bit reservoir for frame %li\n",
              local_1c8 - *(uint *)(param_1 + 0x4f70),*(long *)(param_1 + 0x4ec0));
    }
    lVar39 = *(long *)(param_1 + 0x4f08);
    uVar9 = *(int *)(param_1 + 0x4f00) - uVar15;
    lVar24 = (long)((int)uVar9 >> 3);
    *(long *)(param_1 + 0x4f08) = lVar39 + lVar24;
    *(uint *)(param_1 + 0x4f00) = uVar9 & 7;
    if (*(int *)(param_1 + 0x4e64) == 0) {
      *(char *)(lVar39 + lVar24) = (char)(*(uint *)(param_1 + 0x4f70) >> 1);
      *(char *)(*(long *)(param_1 + 0x4f08) + 1) = (char)((*(uint *)(param_1 + 0x4f70) & 1) << 7);
    }
    else {
      *(char *)(lVar39 + lVar24) = (char)*(uint *)(param_1 + 0x4f70);
    }
    memset((void *)(*(long *)(param_1 + 0x4f08) + 2),0,(long)(*(int *)(param_1 + 0x4f6c) + -2));
    local_1c8 = FUN_00114b64(param_1,uVar15);
  }
  uVar9 = (*(int *)(param_1 + 0x4f70) + *(int *)(param_1 + 0x4eb0)) -
          (*(int *)(param_1 + 0x4f6c) + (uint)(*(int *)(param_1 + 0x4e88) != 0) * 2);
  *(uint *)(param_1 + 0x4f70) = uVar9;
  uVar15 = 0x1ff;
  if (*(int *)(param_1 + 0x4e64) != 0) {
    uVar15 = 0xff;
  }
  if (uVar15 < uVar9) {
    *(uint *)(param_1 + 0x4f70) = uVar15;
  }
  pbVar25 = *(byte **)(param_1 + 0x4f08);
  uVar15 = *(uint *)(param_1 + 0x4f00);
  uVar28 = (ulong)((uint)*pbVar25 << (ulong)(uVar15 & 0x1f)) & 0xff;
  *(ulong *)(param_1 + 0x4f10) = uVar28;
  if (iVar20 == 1) {
    uVar9 = local_300[lVar33 * 5 + 2];
  }
  else {
    uVar9 = local_300[lVar33 * 5 + 3];
  }
  bVar7 = pbVar25[1];
  *(byte **)(param_1 + 0x4f08) = pbVar25 + ((int)(uVar9 + uVar15) >> 3);
  uVar28 = (uVar28 | ((ulong)bVar7 << ((ulong)uVar15 & 0x3f)) >> 8) << ((ulong)uVar9 & 0x3f);
  *(ulong *)(param_1 + 0x4f10) = uVar28 >> 8;
  *(uint *)(param_1 + 0x4f00) = uVar9 + uVar15 & 7;
  local_1c4 = (int)(uVar28 >> 8);
  if (*(int *)(param_1 + 0x4e64) == 0) {
    plVar21 = local_1c0;
    for (iVar19 = 0; iVar19 < iVar20; iVar19 = iVar19 + 1) {
      pbVar25 = *(byte **)(param_1 + 0x4f08);
      *(undefined4 *)plVar21 = 0xffffffff;
      uVar15 = *(uint *)(param_1 + 0x4f00);
      uVar28 = (ulong)((uint)*pbVar25 << (ulong)(uVar15 & 0x1f)) & 0xff;
      *(ulong *)(param_1 + 0x4f10) = uVar28;
      bVar7 = pbVar25[1];
      *(byte **)(param_1 + 0x4f08) = pbVar25 + ((int)(uVar15 + 4) >> 3);
      uVar28 = (uVar28 | ((ulong)bVar7 << ((ulong)uVar15 & 0x3f)) >> 8) >> 4;
      *(ulong *)(param_1 + 0x4f10) = uVar28;
      *(int *)(plVar21 + 0xe) = (int)uVar28;
      *(uint *)(param_1 + 0x4f00) = uVar15 + 4 & 7;
      plVar21 = plVar21 + 0x1c;
    }
  }
  for (lVar24 = 0; (int)lVar24 < (int)local_300[lVar33 * 5]; lVar24 = lVar24 + 1) {
    puVar30 = local_1a8 + lVar24 * 0x1c;
    for (iVar19 = 0; iVar19 < iVar20; iVar19 = iVar19 + 1) {
      uVar14 = FUN_00114b64(param_1,0xc);
      puVar30[-5] = uVar14;
      uVar15 = FUN_00114b64(param_1,9);
      puVar30[-4] = uVar15;
      if (0x120 < uVar15) {
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
          fprintf(_stderr,"[src/libmpg123/layer3.c:%i] error: big_values too large!\n",0x1d1);
        }
        puVar30[-4] = 0x120;
      }
      pbVar25 = *(byte **)(param_1 + 0x4f08);
      uVar15 = *(uint *)(param_1 + 0x4f00);
      uVar9 = local_300[lVar33 * 5 + 4];
      uVar28 = (ulong)((uint)*pbVar25 << (ulong)(uVar15 & 0x1f)) & 0xff;
      *(ulong *)(param_1 + 0x4f10) = uVar28;
      bVar7 = pbVar25[1];
      *(byte **)(param_1 + 0x4f08) = pbVar25 + ((int)(uVar15 + 8) >> 3);
      uVar28 = uVar28 | ((ulong)bVar7 << ((ulong)uVar15 & 0x3f)) >> 8;
      *(ulong *)(param_1 + 0x4f10) = uVar28;
      *(uint *)(param_1 + 0x4f00) = uVar15 + 8 & 7;
      lVar39 = param_1 + uVar28 * -4 + 0x2f0c + (long)(int)((uint)(local_3e4 == 3) << 2) * 4;
      lVar26 = lVar39 + 8;
      if (uVar23 == 0) {
        lVar26 = lVar39;
      }
      *(long *)(puVar30 + 0x14) = lVar26;
      uVar14 = FUN_00114b64(param_1,uVar9);
      puVar30[-3] = uVar14;
      if (puVar30[-5] == 0) {
        puVar30[-3] = 0;
      }
      pbVar31 = *(byte **)(param_1 + 0x4f08);
      uVar15 = *(uint *)(param_1 + 0x4f00) + 1;
      uVar9 = uVar15 & 7;
      iVar16 = (int)uVar15 >> 3;
      uVar15 = (uint)*pbVar31 << (ulong)(*(uint *)(param_1 + 0x4f00) & 0x1f);
      *(char *)(param_1 + 0x4f18) = (char)uVar15;
      pbVar25 = pbVar31 + iVar16;
      *(byte **)(param_1 + 0x4f08) = pbVar25;
      *(uint *)(param_1 + 0x4f00) = uVar9;
      if ((uVar15 >> 7 & 1) == 0) {
        puVar34 = puVar30;
        do {
          pbVar31 = *(byte **)(param_1 + 0x4f08);
          uVar9 = *(uint *)(param_1 + 0x4f00);
          uVar15 = uVar9 + 5 & 7;
          uVar28 = (ulong)((uint)*pbVar31 << (ulong)(uVar9 & 0x1f)) & 0xff;
          *(ulong *)(param_1 + 0x4f10) = uVar28;
          pbVar25 = pbVar31 + ((int)(uVar9 + 5) >> 3);
          bVar7 = pbVar31[1];
          *(byte **)(param_1 + 0x4f08) = pbVar25;
          uVar28 = (uVar28 | ((ulong)bVar7 << ((ulong)uVar9 & 0x3f)) >> 8) >> 3;
          *(ulong *)(param_1 + 0x4f10) = uVar28;
          puVar35 = puVar34 + 1;
          *puVar34 = (int)uVar28;
          *(uint *)(param_1 + 0x4f00) = uVar15;
          puVar34 = puVar35;
        } while (puVar35 != puVar30 + 3);
        uVar9 = uVar15 + 4 & 7;
        uVar3 = uVar15 + 4 >> 3;
        uVar28 = (ulong)((uint)*pbVar25 << uVar15) & 0xff;
        *(ulong *)(param_1 + 0x4f10) = uVar28;
        pbVar31 = pbVar25 + uVar3;
        bVar7 = pbVar25[1];
        *(byte **)(param_1 + 0x4f08) = pbVar31;
        uVar28 = (uVar28 | ((ulong)bVar7 << uVar15) >> 8) >> 4;
        *(ulong *)(param_1 + 0x4f10) = uVar28;
        *(uint *)(param_1 + 0x4f00) = uVar9;
        iVar16 = (int)uVar28 + 1;
        uVar28 = (ulong)((uint)pbVar25[uVar3] << uVar9) & 0xff;
        *(ulong *)(param_1 + 0x4f10) = uVar28;
        uVar8 = (&DAT_00121af8)[lVar41 * 0x37 + (long)iVar16];
        bVar7 = pbVar31[1];
        *(byte **)(param_1 + 0x4f08) = pbVar31 + (uVar9 + 3 >> 3);
        puVar30[8] = (uint)(uVar8 >> 1);
        uVar28 = (uVar28 | ((ulong)bVar7 << uVar9) >> 8) >> 5;
        *(ulong *)(param_1 + 0x4f10) = uVar28;
        *(uint *)(param_1 + 0x4f00) = uVar9 + 3 & 7;
        iVar16 = iVar16 + (int)uVar28;
        if (iVar16 < 0x16) {
          uVar15 = (uint)((ushort)(&DAT_00121af8)[lVar41 * 0x37 + (long)(iVar16 + 1)] >> 1);
        }
        else {
          uVar15 = 0x120;
        }
        puVar30[-2] = 0;
        puVar30[-1] = 0;
        puVar30[9] = uVar15;
      }
      else {
        uVar15 = uVar9 + 2 & 7;
        lVar39 = *(long *)(puVar30 + 0x14);
        uVar11 = uVar9 + 2 >> 3;
        uVar28 = (ulong)((uint)pbVar31[iVar16] << uVar9) & 0xff;
        *(ulong *)(param_1 + 0x4f10) = uVar28;
        uVar12 = uVar15 + 1 >> 3;
        uVar3 = uVar15 + 1 & 7;
        bVar7 = pbVar25[1];
        pbVar31 = pbVar25 + uVar11;
        *(byte **)(param_1 + 0x4f08) = pbVar31;
        pbVar2 = pbVar31 + uVar12;
        uVar28 = (uVar28 | ((ulong)bVar7 << uVar9) >> 8) >> 6;
        *(ulong *)(param_1 + 0x4f10) = uVar28;
        *(uint *)(param_1 + 0x4f00) = uVar15;
        puVar30[-2] = (int)uVar28;
        bVar7 = pbVar25[uVar11];
        *(char *)(param_1 + 0x4f18) = (char)((uint)bVar7 << (ulong)uVar15);
        *(byte **)(param_1 + 0x4f08) = pbVar2;
        *(uint *)(param_1 + 0x4f00) = uVar3;
        puVar30[-1] = ((uint)bVar7 << (ulong)uVar15 & 0xff) >> 7;
        uVar15 = uVar3 + 5 & 7;
        uVar9 = uVar3 + 5 >> 3;
        uVar22 = (ulong)((uint)pbVar31[uVar12] << uVar3) & 0xff;
        *(ulong *)(param_1 + 0x4f10) = uVar22;
        pbVar25 = pbVar2 + uVar9;
        bVar7 = pbVar2[1];
        *(byte **)(param_1 + 0x4f08) = pbVar25;
        uVar22 = (uVar22 | ((ulong)bVar7 << uVar3) >> 8) >> 3;
        *(ulong *)(param_1 + 0x4f10) = uVar22;
        *(uint *)(param_1 + 0x4f00) = uVar15;
        *puVar30 = (int)uVar22;
        uVar22 = (ulong)((uint)pbVar2[uVar9] << uVar15) & 0xff;
        *(ulong *)(param_1 + 0x4f10) = uVar22;
        bVar7 = pbVar25[1];
        *(byte **)(param_1 + 0x4f08) = pbVar25 + (uVar15 + 5 >> 3);
        uVar22 = (uVar22 | ((ulong)bVar7 << uVar15) >> 8) >> 3;
        *(ulong *)(param_1 + 0x4f10) = uVar22;
        puVar30[1] = (int)uVar22;
        puVar30[2] = 0;
        *(uint *)(param_1 + 0x4f00) = uVar15 + 5 & 7;
        plVar21 = (long *)(puVar30 + 0xe);
        do {
          pbVar25 = *(byte **)(param_1 + 0x4f08);
          uVar15 = *(uint *)(param_1 + 0x4f00);
          uVar22 = (ulong)((uint)*pbVar25 << (ulong)(uVar15 & 0x1f)) & 0xff;
          *(ulong *)(param_1 + 0x4f10) = uVar22;
          bVar7 = pbVar25[1];
          *(byte **)(param_1 + 0x4f08) = pbVar25 + ((int)(uVar15 + 3) >> 3);
          uVar22 = (uVar22 | ((ulong)bVar7 << ((ulong)uVar15 & 0x3f)) >> 8) >> 5;
          *(ulong *)(param_1 + 0x4f10) = uVar22;
          *(uint *)(param_1 + 0x4f00) = uVar15 + 3 & 7;
          plVar27 = plVar21 + 1;
          *plVar21 = lVar39 + uVar22 * 0x20;
          plVar21 = plVar27;
        } while ((long *)(puVar30 + 0x14) != plVar27);
        if (uVar28 == 0) {
          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
            fprintf(_stderr,
                    "[src/libmpg123/layer3.c:%i] error: Blocktype == 0 and window-switching == 1 not allowed.\n"
                    ,0x1f0);
          }
          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
            fprintf(_stderr,
                    "[src/libmpg123/layer3.c:%i] error: bad frame - unable to get valid sideinfo\n",
                    0x7e0);
          }
          return 0;
        }
        if (((*(int *)(param_1 + 0x4e64) == 0) || (uVar28 == 2)) &&
           (*(int *)(param_1 + 0x4e68) == 0)) {
          uVar14 = 0x12;
LAB_001176ac:
          puVar30[8] = uVar14;
          uVar15 = 0x120;
        }
        else {
          if (*(int *)(param_1 + 0x4e68) == 0) {
            uVar14 = 0x1b;
            goto LAB_001176ac;
          }
          uVar15 = (uint)(*(ushort *)(&DAT_00121b24 + lVar41 * 0x6e) >> 1);
          iVar16 = 7;
          if (local_1c0[(long)iVar19 * 0x1c + (long)(int)lVar24 * 0xe + 2] == 2) {
            iVar16 = 5;
          }
          puVar30[8] = (uint)((ushort)(&DAT_00121af8)[lVar41 * 0x37 + (long)(iVar16 + 1)] >> 1);
        }
        puVar30[9] = uVar15;
      }
      if (*(int *)(param_1 + 0x4e64) == 0) {
        uVar15 = *(uint *)(param_1 + 0x4f00) + 1;
        uVar9 = (uint)**(byte **)(param_1 + 0x4f08) << (ulong)(*(uint *)(param_1 + 0x4f00) & 0x1f);
        *(char *)(param_1 + 0x4f18) = (char)uVar9;
        *(byte **)(param_1 + 0x4f08) = *(byte **)(param_1 + 0x4f08) + ((int)uVar15 >> 3);
        *(uint *)(param_1 + 0x4f00) = uVar15 & 7;
        puVar30[10] = (uVar9 & 0xff) >> 7;
      }
      pbVar25 = *(byte **)(param_1 + 0x4f08);
      uVar15 = *(uint *)(param_1 + 0x4f00) + 1;
      uVar9 = uVar15 & 7;
      iVar16 = (int)uVar15 >> 3;
      uVar15 = (uint)*pbVar25 << (ulong)(*(uint *)(param_1 + 0x4f00) & 0x1f);
      *(char *)(param_1 + 0x4f18) = (char)uVar15;
      *(byte **)(param_1 + 0x4f08) = pbVar25 + iVar16;
      *(uint *)(param_1 + 0x4f00) = uVar9;
      puVar30[0xb] = (uVar15 & 0xff) >> 7;
      bVar7 = pbVar25[iVar16];
      *(char *)(param_1 + 0x4f18) = (char)((uint)bVar7 << (ulong)uVar9);
      *(byte **)(param_1 + 0x4f08) = pbVar25 + iVar16 + (uVar9 + 1 >> 3);
      puVar30[0xc] = ((uint)bVar7 << (ulong)uVar9 & 0xff) >> 7;
      *(uint *)(param_1 + 0x4f00) = uVar9 + 1 & 7;
      puVar30 = puVar30 + 0x38;
    }
  }
  plVar21 = local_1c0;
  FUN_001057c8(param_1,local_1c8);
  iVar19 = 0;
  do {
    lVar33 = *(long *)(param_1 + 0x7318);
    local_3d8 = *(float **)(param_1 + 0x7310);
    if (*(int *)(param_1 + 0x4e64) == 0) {
      iVar16 = FUN_00115cfc(param_1,local_300,plVar21);
    }
    else {
      iVar16 = FUN_00114bdc(param_1,local_300,plVar21,0);
    }
    iVar16 = FUN_00115120(param_1,local_3d8,local_300,plVar21,iVar4,(long)iVar16);
    if (iVar16 != 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
        return iVar19;
      }
      if (*(int *)(param_1 + 0x7068) < 2) {
        return iVar19;
      }
      iVar20 = 0x7f7;
LAB_001179f8:
      fprintf(_stderr,"[src/libmpg123/layer3.c:%i] error: dequantization failed!\n",iVar20);
      return iVar19;
    }
    if (iVar20 == 2) {
      plVar27 = plVar21 + 0x1c;
      if (*(int *)(param_1 + 0x4e64) == 0) {
        iVar16 = FUN_00115cfc(param_1,auStack_264,plVar27);
      }
      else {
        iVar16 = FUN_00114bdc(param_1,auStack_264,plVar27,local_388);
      }
      iVar16 = FUN_00115120(param_1,local_3d8 + 0x240,auStack_264,plVar27,iVar4,(long)iVar16);
      if (iVar16 != 0) {
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
          return iVar19;
        }
        if (*(int *)(param_1 + 0x7068) < 2) {
          return iVar19;
        }
        iVar20 = 0x807;
        goto LAB_001179f8;
      }
      if (uVar23 == 0) {
        if (local_388 != 0) goto LAB_00117af8;
        if (local_3e4 == 3) goto LAB_00117c0c;
      }
      else {
        iVar16 = 0;
        uVar15 = *(uint *)((long)plVar21 + 0x114);
        if (*(uint *)((long)plVar21 + 0x114) < *(uint *)((long)plVar21 + 0x34)) {
          uVar15 = *(uint *)((long)plVar21 + 0x34);
        }
        pfVar18 = local_3d8;
        for (; iVar16 < (int)(uVar15 * 0x12); iVar16 = iVar16 + 1) {
          fVar43 = *pfVar18;
          *pfVar18 = fVar43 + pfVar18[0x240];
          pfVar18[0x240] = fVar43 - pfVar18[0x240];
          pfVar18 = pfVar18 + 1;
        }
        if (local_388 != 0) {
LAB_00117af8:
          uVar15 = *(uint *)(param_1 + 0x4e64);
          pvVar17 = memcpy(auStack_360,&PTR_DAT_001367f8,0x60);
          uVar15 = (uVar15 & *(uint *)((long)plVar21 + 0xec)) + uVar15;
          lVar41 = (-(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar15 << 1) +
                   (long)(int)uVar23;
          lVar24 = *(long *)((long)pvVar17 + lVar41 * 0x10);
          lVar41 = alStack_358[lVar41 * 2];
          if ((int)plVar21[0x1e] == 2) {
            iVar16 = *(int *)((long)plVar21 + 0xf4);
            bVar13 = iVar16 != 0;
            lVar39 = 0;
            do {
              iVar10 = (int)lVar39;
              iVar6 = *(int *)((long)plVar21 + (lVar39 + 0x41) * 4);
              if (3 < iVar6) {
                bVar13 = false;
              }
              uVar15 = (iVar6 * 3 + iVar10) - iVar16;
              for (lVar26 = (long)iVar6; (int)lVar26 < 0xc; lVar26 = lVar26 + 1) {
                uVar9 = auStack_264[uVar15];
                if (uVar9 != 7) {
                  uVar28 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
                  fVar43 = *(float *)(lVar24 + uVar28);
                  fVar44 = *(float *)(lVar41 + uVar28);
                  bVar7 = *(byte *)((long)&DAT_00121af8 + lVar26 + (long)iVar4 * 0x6e + 0x60);
                  lVar37 = (long)(int)((uint)(ushort)(&DAT_00121af8)
                                                     [(long)iVar4 * 0x37 + lVar26 + 0x22] + iVar10);
                  pfVar18 = local_3d8 + lVar37;
                  while (local_3d8 + lVar37 + (ulong)bVar7 * 3 + 3 != pfVar18 + 3) {
                    fVar42 = *pfVar18;
                    *pfVar18 = fVar43 * fVar42;
                    pfVar18[0x240] = fVar44 * fVar42;
                    pfVar18 = pfVar18 + 3;
                  }
                }
                uVar15 = uVar15 + 3;
              }
              uVar15 = auStack_264[(uint)((0x21 - iVar16) + iVar10)];
              if (uVar15 != 7) {
                uVar8 = *(ushort *)(&DAT_00121b54 + (long)iVar4 * 0x6e);
                uVar28 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2;
                bVar7 = (&DAT_00121b64)[(long)iVar4 * 0x6e];
                fVar43 = *(float *)(lVar24 + uVar28);
                fVar44 = *(float *)(lVar41 + uVar28);
                pfVar18 = local_3d8 + (int)((uint)uVar8 + iVar10);
                while (local_3d8 + (long)(int)((uint)uVar8 + iVar10) + (ulong)bVar7 * 3 + 3 !=
                       pfVar18 + 3) {
                  fVar42 = *pfVar18;
                  *pfVar18 = fVar43 * fVar42;
                  pfVar18[0x240] = fVar44 * fVar42;
                  pfVar18 = pfVar18 + 3;
                }
              }
              lVar39 = lVar39 + 1;
            } while (lVar39 != 3);
            if ((bVar13) && ((int)plVar21[0x22] < 0x16)) {
              lVar39 = (long)(int)plVar21[0x22];
              uVar15 = (uint)(ushort)(&DAT_00121af8)[lVar39 + (long)iVar4 * 0x37];
              for (; (int)lVar39 < 8; lVar39 = lVar39 + 1) {
                uVar9 = auStack_264[lVar39];
                bVar7 = *(byte *)((long)&DAT_00121af8 + lVar39 + (long)iVar4 * 0x6e + 0x2e);
                if (uVar9 != 7) {
                  uVar28 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
                  fVar43 = *(float *)(lVar24 + uVar28);
                  fVar44 = *(float *)(lVar41 + uVar28);
                  pfVar18 = local_3d8 + (int)uVar15;
                  while (local_3d8 + (long)(int)uVar15 + (ulong)bVar7 + 1 != pfVar18 + 1) {
                    fVar42 = *pfVar18;
                    *pfVar18 = fVar43 * fVar42;
                    pfVar18[0x240] = fVar44 * fVar42;
                    pfVar18 = pfVar18 + 1;
                  }
                }
                uVar15 = uVar15 + bVar7;
              }
            }
          }
          else if ((int)plVar21[0x22] < 0x16) {
            lVar39 = (long)(int)plVar21[0x22];
            uVar15 = (uint)(ushort)(&DAT_00121af8)[lVar39 + (long)iVar4 * 0x37];
            for (; (int)lVar39 != 0x15; lVar39 = lVar39 + 1) {
              uVar9 = auStack_264[lVar39];
              bVar7 = *(byte *)((long)&DAT_00121af8 + lVar39 + (long)iVar4 * 0x6e + 0x2e);
              if (uVar9 != 7) {
                uVar28 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
                fVar43 = *(float *)(lVar24 + uVar28);
                fVar44 = *(float *)(lVar41 + uVar28);
                pfVar18 = local_3d8 + (int)uVar15;
                while (local_3d8 + (long)(int)uVar15 + (ulong)bVar7 + 1 != pfVar18 + 1) {
                  fVar42 = *pfVar18;
                  *pfVar18 = fVar43 * fVar42;
                  pfVar18[0x240] = fVar44 * fVar42;
                  pfVar18 = pfVar18 + 1;
                }
              }
              uVar15 = uVar15 + bVar7;
            }
            if (local_214 != 7) {
              uVar28 = -(ulong)(local_214 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_214 << 2;
              fVar44 = *(float *)(lVar41 + uVar28);
              fVar43 = *(float *)(lVar24 + uVar28);
              bVar7 = (&DAT_00121b3b)[(long)iVar4 * 0x6e];
              pfVar18 = local_3d8 + (int)uVar15;
              while (local_3d8 + (ulong)bVar7 + (long)(int)uVar15 + 1 != pfVar18 + 1) {
                fVar42 = *pfVar18;
                *pfVar18 = fVar43 * fVar42;
                pfVar18[0x240] = fVar44 * fVar42;
                pfVar18 = pfVar18 + 1;
              }
            }
          }
        }
LAB_00117c0c:
        if (*(uint *)((long)plVar21 + 0x34) < *(uint *)((long)plVar21 + 0x114)) {
          *(uint *)((long)plVar21 + 0x34) = *(uint *)((long)plVar21 + 0x114);
        }
        else {
          *(uint *)((long)plVar21 + 0x114) = *(uint *)((long)plVar21 + 0x34);
        }
      }
      if (local_3e4 == 1) {
        iVar16 = *(int *)((long)plVar21 + 0x114);
        for (lVar41 = 0; (int)lVar41 < iVar16 * 0x12; lVar41 = lVar41 + 1) {
          local_3d8[lVar41] = local_3d8[lVar41 + 0x240];
        }
      }
      else if (local_3e4 == 3) {
        iVar16 = *(int *)((long)plVar21 + 0x114);
        for (lVar41 = 0; (int)lVar41 < iVar16 * 0x12; lVar41 = lVar41 + 1) {
          local_3d8[lVar41] = local_3d8[lVar41] + local_3d8[lVar41 + 0x240];
        }
      }
    }
    local_3d8 = local_3d8 + 0x12;
    plVar27 = plVar21 + 2;
    piVar29 = (int *)(param_1 + 0x2408);
    lVar41 = lVar33;
    do {
      pfVar18 = local_3d8 + -0x12;
      iVar16 = *(int *)((long)plVar27 + 4);
      if ((int)*plVar27 == 2) {
        if (iVar16 != 0) {
          uVar28 = 1;
          goto LAB_00117ec8;
        }
      }
      else {
        uVar28 = (ulong)(*(int *)((long)plVar27 + 0x24) - 1);
LAB_00117ec8:
        for (pfVar36 = local_3d8; pfVar36 != pfVar18 + uVar28 * 0x12 + 0x12;
            pfVar36 = pfVar36 + 0x12) {
          lVar24 = 0;
          pfVar32 = pfVar36;
          do {
            fVar44 = *(float *)((long)pfVar36 + lVar24);
            pfVar32 = pfVar32 + -1;
            fVar43 = *pfVar32;
            *pfVar32 = fVar43 * *(float *)((long)&DAT_0013ae58 + lVar24) -
                       fVar44 * *(float *)((long)&DAT_0013ae78 + lVar24);
            *(float *)((long)pfVar36 + lVar24) =
                 fVar43 * *(float *)((long)&DAT_0013ae78 + lVar24) +
                 *(float *)((long)&DAT_0013ae58 + lVar24) * fVar44;
            lVar24 = lVar24 + 4;
          } while (lVar24 != 0x20);
        }
      }
      iVar6 = *piVar29;
      iVar10 = 1 - iVar6;
      *piVar29 = iVar10;
      lVar24 = param_1 + 8 + (lVar41 - lVar33) + (long)iVar6 * 0x1200;
      lVar39 = param_1 + 8 + (lVar41 - lVar33) + (long)iVar10 * 0x1200;
      if (iVar16 == 0) {
        uVar28 = 0;
        lVar38 = lVar41;
      }
      else {
        lVar38 = lVar41 + 8;
        (**(code **)(param_1 + 0x4e10))(pfVar18,lVar24,lVar39,&DAT_0013aea0,lVar41);
        lVar26 = lVar39 + 0x48;
        lVar37 = lVar24 + 0x48;
        lVar24 = lVar24 + 0x90;
        lVar39 = lVar39 + 0x90;
        (**(code **)(param_1 + 0x4e10))(local_3d8,lVar37,lVar26,&DAT_0013b600,lVar41 + 4);
        uVar28 = 2;
      }
      iVar16 = (int)*plVar27;
      if (iVar16 == 2) {
        pfVar18 = pfVar18 + uVar28 * 0x12;
        puVar30 = &DAT_0013afc0;
        for (; uVar28 < *(uint *)((long)plVar27 + 0x24); uVar28 = uVar28 + 2) {
          FUN_00114d74(pfVar18,lVar24,lVar39,puVar30,lVar38);
          FUN_00114d74(pfVar18 + 0x12,lVar24 + 0x48,lVar39 + 0x48,&DAT_0013b720,lVar38 + 4);
          lVar38 = lVar38 + 8;
          lVar24 = lVar24 + 0x90;
          lVar39 = lVar39 + 0x90;
          pfVar18 = pfVar18 + 0x24;
          puVar30 = extraout_x13;
        }
      }
      else {
        pfVar18 = pfVar18 + uVar28 * 0x12;
        for (; uVar28 < *(uint *)((long)plVar27 + 0x24); uVar28 = uVar28 + 2) {
          (**(code **)(param_1 + 0x4e10))
                    (pfVar18,lVar24,lVar39,&DAT_0013aea0 + (long)iVar16 * 0x24,lVar38);
          lVar26 = lVar24 + 0x48;
          lVar37 = lVar38 + 4;
          lVar1 = lVar39 + 0x48;
          pfVar36 = pfVar18 + 0x12;
          lVar38 = lVar38 + 8;
          lVar24 = lVar24 + 0x90;
          lVar39 = lVar39 + 0x90;
          pfVar18 = pfVar18 + 0x24;
          (**(code **)(param_1 + 0x4e10))
                    (pfVar36,lVar26,lVar1,&DAT_0013b600 + (long)iVar16 * 0x24,lVar37);
        }
      }
      for (; uVar28 < 0x20; uVar28 = uVar28 + 1) {
        lVar26 = 0;
        do {
          *(undefined4 *)(lVar38 + lVar26 * 0x20) = *(undefined4 *)(lVar24 + lVar26);
          *(undefined4 *)(lVar39 + lVar26) = 0;
          lVar26 = lVar26 + 4;
        } while (lVar26 != 0x48);
        lVar24 = lVar24 + 0x48;
        lVar39 = lVar39 + 0x48;
        lVar38 = lVar38 + 4;
      }
      plVar27 = plVar27 + 0x1c;
      lVar41 = lVar41 + 0x900;
      local_3d8 = local_3d8 + 0x240;
      piVar29 = piVar29 + 1;
    } while (plVar21 + (ulong)(iVar40 - 1) * 0x1c + 0x1e != plVar27);
    lVar41 = lVar33 + 0x900;
    do {
      if (local_3e4 == -1) {
        iVar16 = (**(code **)(param_1 + 0x4e38))(lVar33,lVar33 + 0x900,param_1);
      }
      else {
        iVar16 = (**(code **)(param_1 + 0x4e40))(lVar33,param_1);
      }
      lVar33 = lVar33 + 0x80;
      iVar19 = iVar19 + iVar16;
    } while (lVar41 != lVar33);
    plVar21 = plVar21 + 0xe;
    if (local_150 + (ulong)(iVar5 == 0) * 0xe == plVar21) {
      return iVar19;
    }
  } while( true );
}

