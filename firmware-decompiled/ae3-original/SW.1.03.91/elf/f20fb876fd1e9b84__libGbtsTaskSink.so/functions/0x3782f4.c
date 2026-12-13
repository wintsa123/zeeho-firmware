// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtHidParse
// address: 0x3782f4
// body: available
// range: 0x3782f4-0x378d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * CsrBtHidParse(byte *param_1,ushort param_2)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  bool bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  void *pvVar11;
  long *plVar12;
  uint *puVar13;
  void *pvVar14;
  undefined8 *puVar15;
  long *plVar16;
  int iVar17;
  ulong uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  long lVar23;
  ushort *puVar24;
  byte bVar25;
  long *plVar26;
  long lVar27;
  ushort local_2;
  
  pvVar11 = (void *)CsrPmemAlloc(0x1070);
  plVar12 = memset(pvVar11,0,0x1070);
  uVar18 = 0;
  local_2 = 0;
  if ((*param_1 & 0xf8) == 0x30) {
    FUN_00378118(param_1,&local_2);
    FUN_00378118(param_1,&local_2);
    FUN_00378118(param_1,&local_2);
    FUN_00378118(param_1,&local_2);
    uVar18 = (ulong)local_2;
  }
  if ((uint)param_2 <= (uint)uVar18) {
    CsrPmemFree(plVar12);
    return (void *)0x0;
  }
  *plVar12 = (long)(param_1 + uVar18);
  plVar12[1] = (long)(param_1 + param_2);
  plVar12[0x20b] = 0;
  pvVar11 = (void *)CsrPmemAlloc(0x408);
  pvVar11 = memset(pvVar11,0,0x408);
  pbVar19 = (byte *)*plVar12;
  plVar12[0x20d] = (long)pvVar11;
  if (pbVar19 == (byte *)plVar12[1]) {
LAB_00378a98:
    if ((int)plVar12[0x204] != 0) {
LAB_003786fc:
      CsrBtHidFree(pvVar11);
      pvVar11 = (void *)0x0;
    }
    CsrPmemFree(plVar12);
    return pvVar11;
  }
  bVar8 = *(byte *)((long)&itemSize + ((ulong)*pbVar19 & 3));
  *(byte *)(plVar12 + 2) = bVar8;
  bVar25 = *pbVar19 & 0xc;
  *(byte *)((long)plVar12 + 0x11) = bVar25;
  puVar24 = (ushort *)(pbVar19 + 1);
  bVar4 = *pbVar19;
  *plVar12 = (long)puVar24;
  uVar18 = (ulong)(bVar4 & 0xfc);
  *(char *)((long)plVar12 + 0x12) = (char)(bVar4 & 0xfc);
  if (bVar8 == 1) goto LAB_0037847c;
LAB_003783e4:
  iVar17 = (int)uVar18;
  if (bVar8 == 2) {
    uVar6 = *puVar24;
    uVar9 = (uint)uVar6;
    *(uint *)((long)plVar12 + 0x14) = uVar9;
    if ((short)plVar12[2] == 0x800) goto LAB_003786fc;
    uVar20 = uVar9;
    switch(iVar17) {
    case 4:
      goto switchD_003784b4_caseD_4;
    case 8:
    case 0x18:
    case 0x28:
      goto switchD_003784b4_caseD_8;
    default:
      goto switchD_003784b4_caseD_c;
    case 0x14:
switchD_0037853c_caseD_14:
      *(int *)((long)plVar12 + 0x1034) = (int)*(short *)((long)plVar12 + 0x14);
      break;
    case 0x24:
      goto switchD_003784b4_caseD_24;
    case 0x34:
switchD_0037853c_caseD_34:
      *(int *)((long)plVar12 + 0x103c) = (int)*(short *)((long)plVar12 + 0x14);
      break;
    case 0x44:
      goto switchD_003784b4_caseD_44;
    case 0x54:
switchD_0037853c_caseD_54:
      *(int *)((long)plVar12 + 0x1044) = (int)*(short *)((long)plVar12 + 0x14);
      break;
    case 100:
switchD_0037853c_caseD_64:
      *(uint *)(plVar12 + 0x209) = (uint)*(ushort *)((long)plVar12 + 0x14);
      break;
    case 0x74:
switchD_0037853c_caseD_74:
      uVar9 = (uint)*(ushort *)((long)plVar12 + 0x14);
      *(uint *)(plVar12 + 0x20a) = uVar9;
      goto LAB_00378b1c;
    case 0x80:
    case 0x90:
    case 0xb0:
      goto switchD_003784b4_caseD_80;
    case 0x84:
      uVar20 = (uint)(byte)uVar6;
      goto switchD_003784b4_caseD_84;
    case 0x94:
switchD_0037853c_caseD_94:
      uVar9 = (uint)*(ushort *)((long)plVar12 + 0x14);
      *(uint *)((long)plVar12 + 0x1054) = uVar9;
LAB_00378b3c:
      if (0x400 < uVar9) goto LAB_003786f4;
      break;
    case 0xa0:
      uVar9 = uVar9 & 0xff;
      goto LAB_00378ac0;
    case 0xa4:
      goto switchD_003784b4_caseD_a4;
    case 0xa8:
      goto switchD_003784b4_caseD_a8;
    case 0xb4:
      goto switchD_003784b4_caseD_b4;
    case 0xc0:
      goto switchD_003784b4_caseD_c0;
    }
  }
  else if (bVar8 == 4) {
    uVar9 = (uint)*(byte *)((long)puVar24 + 1) * 0x100 + (uint)(byte)puVar24[1] * 0x10000 +
            (uint)(byte)*puVar24 + (uint)*(byte *)((long)puVar24 + 3) * 0x1000000;
    *(uint *)((long)plVar12 + 0x14) = uVar9;
    if ((short)plVar12[2] == 0x800) goto LAB_003786fc;
    switch(iVar17) {
    case 4:
      *(uint *)(plVar12 + 0x206) = uVar9;
      break;
    case 8:
    case 0x18:
    case 0x28:
      goto switchD_003784b4_caseD_8;
    default:
      goto switchD_003784b4_caseD_c;
    case 0x14:
switchD_00378588_caseD_14:
      *(undefined4 *)((long)plVar12 + 0x1034) = *(undefined4 *)((long)plVar12 + 0x14);
      break;
    case 0x24:
      goto switchD_003784b4_caseD_24;
    case 0x34:
switchD_00378588_caseD_34:
      *(undefined4 *)((long)plVar12 + 0x103c) = *(undefined4 *)((long)plVar12 + 0x14);
      break;
    case 0x44:
      goto switchD_003784b4_caseD_44;
    case 0x54:
switchD_00378588_caseD_54:
      *(undefined4 *)((long)plVar12 + 0x1044) = *(undefined4 *)((long)plVar12 + 0x14);
      break;
    case 100:
switchD_00378588_caseD_64:
      *(undefined4 *)(plVar12 + 0x209) = *(undefined4 *)((long)plVar12 + 0x14);
      break;
    case 0x74:
switchD_00378588_caseD_74:
      uVar9 = *(uint *)((long)plVar12 + 0x14);
      *(uint *)(plVar12 + 0x20a) = uVar9;
      goto LAB_00378b1c;
    case 0x80:
    case 0x90:
    case 0xb0:
      goto switchD_003784b4_caseD_80;
    case 0x84:
      uVar20 = uVar9 & 0xff;
      goto switchD_003784b4_caseD_84;
    case 0x94:
switchD_00378588_caseD_94:
      uVar9 = *(uint *)((long)plVar12 + 0x14);
      *(uint *)((long)plVar12 + 0x1054) = uVar9;
      goto LAB_00378b3c;
    case 0xa0:
      uVar9 = uVar9 & 0xff;
      goto LAB_00378ac0;
    case 0xa4:
      goto switchD_003784b4_caseD_a4;
    case 0xa8:
      goto switchD_003784b4_caseD_a8;
    case 0xb4:
      goto switchD_003784b4_caseD_b4;
    case 0xc0:
      goto switchD_003784b4_caseD_c0;
    }
  }
  else {
    *(undefined4 *)((long)plVar12 + 0x14) = 0;
    if ((short)plVar12[2] == 0x800) goto LAB_003786fc;
    switch(iVar17) {
    case 4:
      *(undefined4 *)(plVar12 + 0x206) = 0;
      break;
    case 8:
    case 0x18:
    case 0x28:
      uVar9 = 0;
      goto switchD_003784b4_caseD_8;
    default:
      goto switchD_003784b4_caseD_c;
    case 0x14:
      if (bVar8 == 2) goto switchD_0037853c_caseD_14;
      if (bVar8 == 4) goto switchD_00378588_caseD_14;
      *(undefined4 *)((long)plVar12 + 0x1034) = 0;
      break;
    case 0x24:
      goto switchD_003784b4_caseD_24;
    case 0x34:
      if (bVar8 == 2) goto switchD_0037853c_caseD_34;
      if (bVar8 == 4) goto switchD_00378588_caseD_34;
      *(undefined4 *)((long)plVar12 + 0x103c) = 0;
      break;
    case 0x44:
      goto switchD_003784b4_caseD_44;
    case 0x54:
      if (bVar8 == 2) goto switchD_0037853c_caseD_54;
      if (bVar8 == 4) goto switchD_00378588_caseD_54;
      *(undefined4 *)((long)plVar12 + 0x1044) = 0;
      break;
    case 100:
      if (bVar8 == 2) goto switchD_0037853c_caseD_64;
      if (bVar8 == 4) goto switchD_00378588_caseD_64;
      *(undefined4 *)(plVar12 + 0x209) = 0;
      break;
    case 0x74:
      if (bVar8 == 2) goto switchD_0037853c_caseD_74;
      if (bVar8 == 4) goto switchD_00378588_caseD_74;
      *(undefined4 *)(plVar12 + 0x20a) = 0;
      break;
    case 0x80:
    case 0x90:
    case 0xb0:
      uVar9 = 0;
      goto switchD_003784b4_caseD_80;
    case 0x84:
      *(undefined1 *)((long)plVar12 + 0x104c) = 0;
      goto LAB_003786f4;
    case 0x94:
      if (bVar8 == 2) goto switchD_0037853c_caseD_94;
      if (bVar8 == 4) goto switchD_00378588_caseD_94;
      *(undefined4 *)((long)plVar12 + 0x1054) = 0;
      break;
    case 0xa0:
      uVar9 = 0;
      goto LAB_00378ac0;
    case 0xa4:
      goto switchD_003784b4_caseD_a4;
    case 0xa8:
      goto switchD_003784f8_caseD_a8;
    case 0xb4:
      goto switchD_003784b4_caseD_b4;
    case 0xc0:
      goto switchD_003784b4_caseD_c0;
    }
  }
LAB_003784cc:
  if (*(char *)((long)plVar12 + 0x11) != '\0') goto LAB_00378424;
  bVar7 = true;
LAB_003784d8:
  memset(plVar12 + 3,0,0x1010);
LAB_00378420:
  if (!bVar7) goto LAB_003786fc;
LAB_00378424:
  lVar23 = *plVar12;
  uVar18 = (ulong)*(byte *)(plVar12 + 2);
  lVar27 = lVar23 + uVar18;
  *plVar12 = lVar27;
  if (plVar12[1] == lVar27) goto LAB_00378a98;
  puVar24 = (ushort *)(lVar27 + 1);
  bVar8 = *(byte *)((long)&itemSize + ((ulong)*(byte *)(lVar23 + uVar18) & 3));
  *(byte *)(plVar12 + 2) = bVar8;
  bVar25 = *(byte *)(lVar23 + uVar18) & 0xc;
  *(byte *)((long)plVar12 + 0x11) = bVar25;
  bVar4 = *(byte *)(lVar23 + uVar18);
  *plVar12 = (long)puVar24;
  uVar9 = bVar4 & 0xfc;
  uVar18 = (ulong)uVar9;
  *(char *)((long)plVar12 + 0x12) = (char)uVar9;
  if (bVar8 != 1) goto LAB_003783e4;
LAB_0037847c:
  iVar17 = (int)uVar18;
  bVar4 = (byte)*puVar24;
  uVar20 = (uint)bVar4;
  uVar9 = (uint)bVar4;
  *(uint *)((long)plVar12 + 0x14) = uVar9;
  if ((short)plVar12[2] == 0x800) goto LAB_003786fc;
  switch(iVar17) {
  case 4:
    goto switchD_003784b4_caseD_4;
  case 8:
  case 0x18:
  case 0x28:
switchD_003784b4_caseD_8:
    if (1 < *(uint *)((long)plVar12 + 0x1024)) goto LAB_003784cc;
    if (bVar8 < 3) {
      uVar9 = uVar9 + (int)plVar12[0x206] * 0x10000;
    }
    if (iVar17 == 0x18) {
      *(uint *)((long)plVar12 + 0x101c) = uVar9;
      goto LAB_003784cc;
    }
    uVar20 = uVar9;
    if ((iVar17 == 0x28) && (uVar20 = *(uint *)((long)plVar12 + 0x101c), uVar9 < uVar20))
    goto LAB_003784cc;
    uVar21 = *(uint *)(plVar12 + 0x203);
    if (uVar21 < 0x400) {
      iVar17 = uVar20 - uVar21;
      do {
        uVar18 = (ulong)uVar21;
        uVar21 = uVar21 + 1;
        *(uint *)((long)plVar12 + uVar18 * 4 + 0x18) = uVar20;
        uVar20 = uVar20 + 1;
        if (uVar9 < uVar20) {
          *(uint *)(plVar12 + 0x203) = uVar21;
          goto LAB_003784cc;
        }
      } while (uVar20 != iVar17 + 0x400U);
      *(uint *)(plVar12 + 0x203) = uVar21;
    }
    break;
  default:
    goto switchD_003784b4_caseD_c;
  case 0x14:
    *(int *)((long)plVar12 + 0x1034) = (int)*(char *)((long)plVar12 + 0x14);
    goto LAB_003784cc;
  case 0x24:
    goto switchD_003784b4_caseD_24;
  case 0x34:
    *(int *)((long)plVar12 + 0x103c) = (int)*(char *)((long)plVar12 + 0x14);
    goto LAB_003784cc;
  case 0x44:
    goto switchD_003784b4_caseD_44;
  case 0x54:
    *(int *)((long)plVar12 + 0x1044) = (int)*(char *)((long)plVar12 + 0x14);
    goto LAB_003784cc;
  case 100:
    *(uint *)(plVar12 + 0x209) = (uint)*(byte *)((long)plVar12 + 0x14);
    goto LAB_003784cc;
  case 0x74:
    uVar9 = (uint)*(byte *)((long)plVar12 + 0x14);
    *(uint *)(plVar12 + 0x20a) = uVar9;
LAB_00378b1c:
    if (uVar9 < 0x21) goto LAB_003784cc;
    break;
  case 0x80:
  case 0x90:
  case 0xb0:
switchD_003784b4_caseD_80:
    uVar18 = uVar18 >> 4 & 3;
    iVar17 = (int)uVar18;
    if (iVar17 == 3) {
      iVar17 = 2;
      uVar20 = 2;
    }
    else {
      uVar20 = (uint)(byte)uVar18;
    }
    lVar27 = (long)iVar17;
    lVar23 = plVar12[0x20d];
    bVar25 = *(byte *)((long)plVar12 + 0x104c);
    puVar13 = *(uint **)(lVar23 + (lVar27 * 0x2b +
                                  (ulong)*(byte *)(lVar23 + (ulong)bVar25 + lVar27 * 0x158 + 2)) * 8
                        + 0x108);
    uVar21 = (uint)bVar25;
    if ((puVar13 == (uint *)0x0) || (*puVar13 != uVar21)) {
      lVar1 = lVar23 + (long)iVar17 * 0x158;
      if (9 < *(byte *)(lVar1 + 1)) break;
      if (uVar21 != 0) {
        *(undefined1 *)(lVar23 + (long)iVar17 * 0x158) = 1;
      }
      pvVar14 = (void *)CsrPmemAlloc(0x118);
      puVar13 = memset(pvVar14,0,0x118);
      *(long *)(puVar13 + 0x44) = lVar23;
      *puVar13 = uVar21;
      puVar13[1] = uVar20;
      puVar13[0x43] = 0;
      *(undefined1 *)(lVar23 + (ulong)bVar25 + lVar27 * 0x158 + 2) = *(undefined1 *)(lVar1 + 1);
      *(uint **)(lVar23 + (lVar27 * 0x2b + (ulong)*(byte *)(lVar1 + 1)) * 8 + 0x108) = puVar13;
      *(char *)(lVar1 + 1) = *(char *)(lVar1 + 1) + '\x01';
    }
    if ((puVar13[0x42] != 0x20) && (*(int *)((long)plVar12 + 0x1034) <= (int)plVar12[0x207])) {
      uVar10 = *(uint *)((long)plVar12 + 0x1054);
      uVar21 = uVar10;
      if (uVar10 < *(uint *)(plVar12 + 0x203)) {
        uVar21 = *(uint *)(plVar12 + 0x203);
      }
      puVar13[0x43] = puVar13[0x43] + uVar10 * (int)plVar12[0x20a];
      if (uVar21 == 0) goto LAB_003784cc;
      puVar15 = (undefined8 *)CsrPmemAlloc(0x60);
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15[4] = 0;
      puVar15[5] = 0;
      puVar15[6] = 0;
      puVar15[7] = 0;
      puVar15[8] = 0;
      puVar15[9] = 0;
      puVar15[10] = 0;
      puVar15[0xb] = 0;
      pvVar14 = (void *)CsrPmemAlloc((ulong)uVar21 << 3);
      pvVar14 = memset(pvVar14,0,(ulong)uVar21 << 3);
      puVar15[2] = pvVar14;
      pvVar14 = (void *)CsrPmemAlloc((ulong)*(uint *)((long)plVar12 + 0x1054) << 2);
      pvVar14 = memset(pvVar14,0,(ulong)*(uint *)((long)plVar12 + 0x1054) << 2);
      puVar15[6] = pvVar14;
      uVar10 = puVar13[0x42];
      puVar15[10] = puVar13;
      uVar2 = *(uint *)(plVar12 + 0x203);
      puVar13[0x42] = uVar10 + 1;
      *(undefined8 **)(puVar13 + (ulong)uVar10 * 2 + 2) = puVar15;
      if (uVar2 != 0) {
        lVar27 = puVar15[2];
        uVar10 = 0;
        uVar18 = 0;
        do {
          if (uVar10 < uVar2) {
            uVar22 = *(undefined4 *)((long)plVar12 + (long)(int)uVar18 * 4 + 0x18);
          }
          else {
            uVar22 = *(undefined4 *)((long)plVar12 + ((ulong)(uVar2 - 1) + 4) * 4 + 8);
          }
          uVar10 = (int)uVar18 + 1;
          *(undefined4 *)(lVar27 + uVar18 * 8) = uVar22;
          uVar18 = (ulong)(ushort)uVar10;
          uVar10 = uVar10 & 0xffff;
        } while (uVar10 < uVar21);
      }
      plVar26 = (long *)plVar12[0x20c];
      lVar27 = 0;
      do {
        if (plVar26 == (long *)0x0) {
          uVar10 = 0;
        }
        else {
          iVar17 = (int)plVar26[1];
          plVar16 = plVar26;
          while ((int)lVar27 != iVar17) {
            plVar16 = (long *)*plVar16;
            uVar10 = 0;
            if (plVar16 == (long *)0x0) goto LAB_003789b8;
            iVar17 = *(int *)(plVar16 + 1);
          }
          uVar10 = (uint)*(byte *)((long)plVar16 + 0xc);
        }
LAB_003789b8:
        *(uint *)((long)puVar15 + lVar27 * 4) = uVar10;
        lVar27 = lVar27 + 1;
      } while (lVar27 != 3);
      lVar27 = plVar12[0x20a];
      uVar22 = *(undefined4 *)((long)plVar12 + 0x1034);
      *(undefined4 *)((long)puVar15 + 0x24) = *(undefined4 *)((long)plVar12 + 0x1054);
      lVar23 = plVar12[0x207];
      *(int *)(puVar15 + 4) = (int)lVar27;
      uVar3 = *(undefined4 *)((long)plVar12 + 0x103c);
      *(int *)((long)puVar15 + 0x3c) = (int)lVar23;
      lVar27 = plVar12[0x208];
      *(undefined4 *)(puVar15 + 7) = uVar22;
      uVar22 = *(undefined4 *)((long)plVar12 + 0x1044);
      *(int *)((long)puVar15 + 0x44) = (int)lVar27;
      lVar27 = plVar12[0x209];
      *(uint *)(puVar15 + 3) = uVar21;
      *(uint *)((long)puVar15 + 0x1c) = uVar9;
      *(uint *)(puVar15 + 5) = uVar20;
      *(undefined4 *)(puVar15 + 8) = uVar3;
      *(undefined4 *)(puVar15 + 9) = uVar22;
      *(int *)((long)puVar15 + 0x4c) = (int)lVar27;
      goto LAB_003784cc;
    }
    break;
  case 0x84:
switchD_003784b4_caseD_84:
    *(char *)((long)plVar12 + 0x104c) = (char)uVar20;
    if (uVar20 != 0) goto LAB_003784cc;
    break;
  case 0x94:
    *(uint *)((long)plVar12 + 0x1054) = (uint)*(byte *)((long)plVar12 + 0x14);
    goto LAB_003784cc;
  case 0xa0:
    uVar9 = (uint)bVar4;
LAB_00378ac0:
    plVar26 = (long *)CsrPmemAlloc(0x10);
    *plVar26 = 0;
    plVar26[1] = 0;
    *(uint *)(plVar26 + 1) = uVar9;
    lVar27 = plVar12[0x20c];
    *(uint *)((long)plVar26 + 0xc) = (uint)*(ushort *)(plVar12 + 3);
    *plVar26 = lVar27;
    plVar12[0x20c] = (long)plVar26;
    goto LAB_003784cc;
  case 0xa4:
    goto switchD_003784b4_caseD_a4;
  case 0xa8:
switchD_003784b4_caseD_a8:
    if (uVar9 == 0) {
switchD_003784f8_caseD_a8:
      if ((int)plVar12[0x204] != 0) {
        *(int *)(plVar12 + 0x204) = (int)plVar12[0x204] + -1;
      }
      break;
    }
    if ((int)plVar12[0x204] != 0) break;
    *(undefined4 *)(plVar12 + 0x204) = 1;
    *(int *)((long)plVar12 + 0x1024) = *(int *)((long)plVar12 + 0x1024) + 1;
    cVar5 = *(char *)((long)plVar12 + 0x11);
    goto joined_r0x00378a4c;
  case 0xb4:
switchD_003784b4_caseD_b4:
    plVar26 = (long *)plVar12[0x20b];
    if (plVar26 != (long *)0x0) {
      plVar12[0x20b] = *plVar26;
      lVar27 = plVar26[1];
      plVar12[0x205] = *plVar26;
      plVar12[0x206] = lVar27;
      lVar27 = plVar26[3];
      plVar12[0x207] = plVar26[2];
      plVar12[0x208] = lVar27;
      lVar27 = plVar26[5];
      plVar12[0x209] = plVar26[4];
      plVar12[0x20a] = lVar27;
      CsrPmemFree(plVar26);
      goto LAB_003784cc;
    }
    break;
  case 0xc0:
    goto switchD_003784b4_caseD_c0;
  }
  goto LAB_003786f4;
switchD_003784b4_caseD_c0:
  if ((long *)plVar12[0x20c] != (long *)0x0) {
    plVar12[0x20c] = *(long *)plVar12[0x20c];
    CsrPmemFree();
    goto LAB_003784cc;
  }
LAB_003786f4:
  cVar5 = *(char *)((long)plVar12 + 0x11);
joined_r0x00378a4c:
  if (cVar5 != '\0') goto LAB_003786fc;
  bVar7 = false;
  memset(plVar12 + 3,0,0x1010);
  goto LAB_00378420;
switchD_003784b4_caseD_a4:
  plVar26 = (long *)CsrPmemAlloc(0x30);
  *plVar26 = 0;
  plVar26[1] = 0;
  plVar26[2] = 0;
  plVar26[3] = 0;
  plVar26[4] = 0;
  plVar26[5] = 0;
  lVar27 = plVar12[0x206];
  *plVar26 = plVar12[0x205];
  plVar26[1] = lVar27;
  lVar27 = plVar12[0x208];
  plVar26[2] = plVar12[0x207];
  plVar26[3] = lVar27;
  lVar27 = plVar12[0x20a];
  plVar26[4] = plVar12[0x209];
  plVar26[5] = lVar27;
  *plVar26 = plVar12[0x20b];
  plVar12[0x20b] = (long)plVar26;
  goto LAB_003784cc;
switchD_003784b4_caseD_44:
  if (*(int *)((long)plVar12 + 0x103c) < 0) {
    if (bVar8 == 1) {
      *(int *)(plVar12 + 0x208) = (int)*(char *)((long)plVar12 + 0x14);
      goto LAB_003784cc;
    }
    if (bVar8 == 2) {
      *(int *)(plVar12 + 0x208) = (int)*(short *)((long)plVar12 + 0x14);
      goto LAB_003784cc;
    }
  }
  else {
    if (bVar8 == 1) {
      *(uint *)(plVar12 + 0x208) = (uint)*(byte *)((long)plVar12 + 0x14);
      goto LAB_003784cc;
    }
    if (bVar8 == 2) {
      *(uint *)(plVar12 + 0x208) = (uint)*(ushort *)((long)plVar12 + 0x14);
      goto LAB_003784cc;
    }
  }
  if (bVar8 == 4) {
    *(undefined4 *)(plVar12 + 0x208) = *(undefined4 *)((long)plVar12 + 0x14);
  }
  else {
    *(undefined4 *)(plVar12 + 0x208) = 0;
  }
  goto LAB_003784cc;
switchD_003784b4_caseD_24:
  if (*(int *)((long)plVar12 + 0x1034) < 0) {
    if (bVar8 == 1) {
      *(int *)(plVar12 + 0x207) = (int)*(char *)((long)plVar12 + 0x14);
      goto LAB_003784cc;
    }
    if (bVar8 == 2) {
      *(int *)(plVar12 + 0x207) = (int)*(short *)((long)plVar12 + 0x14);
      goto LAB_003784cc;
    }
  }
  else {
    if (bVar8 == 1) {
      *(uint *)(plVar12 + 0x207) = (uint)*(byte *)((long)plVar12 + 0x14);
      goto LAB_003784cc;
    }
    if (bVar8 == 2) {
      *(uint *)(plVar12 + 0x207) = (uint)*(ushort *)((long)plVar12 + 0x14);
      goto LAB_003784cc;
    }
  }
  if (bVar8 == 4) {
    *(undefined4 *)(plVar12 + 0x207) = *(undefined4 *)((long)plVar12 + 0x14);
  }
  else {
    *(undefined4 *)(plVar12 + 0x207) = 0;
  }
  goto LAB_003784cc;
switchD_003784b4_caseD_c:
  bVar7 = bVar25 != 4;
  if (*(char *)((long)plVar12 + 0x11) == '\0') goto LAB_003784d8;
  goto LAB_00378420;
switchD_003784b4_caseD_4:
  *(uint *)(plVar12 + 0x206) = uVar20;
  goto LAB_003784cc;
}

