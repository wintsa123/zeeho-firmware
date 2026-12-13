// 功能：功能未能确认；可见对 strlen、QString::QString 的调用。
// rea decompile_all
// name: FUN_002ed800
// address: 0x2ed800
// body: available
// range: 0x2ed800-0x2eddc7 inclusive
// range: 0x2edddc-0x2ede7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_002ed800(undefined8 *param_1,long param_2,char *param_3,char *param_4,char *param_5,uint param_6
            )

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  size_t sVar14;
  size_t sVar15;
  size_t sVar16;
  undefined4 **ppuVar17;
  void *pvVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  byte *pbVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  undefined1 *puVar28;
  QChar *pQVar29;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_8;
  
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  if (param_4 == (char *)0x0) {
    param_4 = "";
  }
  if (param_5 == (char *)0x0) {
    param_5 = "";
  }
  if (*(int *)(param_2 + 0xbc) != 0) {
    if (*(int *)(param_2 + 0xc0) != 0) {
      local_8 = (undefined4 *)((ulong)local_8 & 0xffffffff00000000);
      uVar12 = (uint)(byte)(**(ushort **)(param_2 + 0xa8) >> 8) |
               (**(ushort **)(param_2 + 0xa8) & 0xff) << 8;
      FUN_002ed58c(param_3);
      if ((uint)local_8 == 0) {
        local_8 = (undefined4 *)CONCAT44(local_8._4_4_,1);
      }
      uVar9 = 0;
      if (uVar12 != 0) {
        uVar9 = (uint)local_8 / uVar12;
      }
      uVar5 = *(ushort *)
               (*(long *)(param_2 + 0xa8) + (ulong)(((uint)local_8 - uVar9 * uVar12) * 2) + 2);
      uVar9 = (uint)(byte)(uVar5 >> 8) | (uVar5 & 0xff) << 8;
      if (uVar9 != 0) {
        pbVar24 = (byte *)(*(long *)(param_2 + 0xa8) + (long)(int)(uVar12 * 2 + 2 + uVar9 * 2));
        sVar14 = strlen(param_3);
        while( true ) {
          bVar2 = *pbVar24;
          if (bVar2 == 0) break;
          cVar8 = FUN_002ed664(pbVar24 + 1,bVar2,param_3,sVar14 & 0xffffffff);
          if (cVar8 != '\0') goto LAB_002ed944;
          pbVar24 = pbVar24 + 1 + bVar2;
        }
      }
      *param_1 = &QArrayData::shared_null;
      return param_1;
    }
LAB_002ed944:
    uVar22 = (ulong)(*(uint *)(param_2 + 0xbc) >> 3);
    if (uVar22 != 0) {
      if ((-1 < (int)param_6) && (uVar12 = *(uint *)(param_2 + 0xc4), uVar12 != 0)) {
        lVar23 = *(long *)(param_2 + 0xb0);
        uVar21 = 0;
        iVar26 = 0;
LAB_002ed98c:
        bVar6 = false;
        do {
          bVar2 = 1;
          while( true ) {
            bVar3 = *(byte *)(lVar23 + uVar21);
            iVar10 = (int)uVar21;
            if ((bVar3 >> 4 & 1) == 0) {
              if ((bVar3 >> 5 & 1) == 0) {
                uVar9 = param_6;
                if ((bVar3 >> 6 & 1) != 0) {
                  for (; 999 < (int)uVar9; uVar9 = uVar9 / 1000) {
                  }
                }
              }
              else {
                uVar9 = (int)param_6 % 100;
              }
            }
            else {
              uVar9 = (int)param_6 % 10;
            }
            uVar13 = iVar10 + 2;
            bVar4 = *(byte *)(lVar23 + (ulong)(iVar10 + 1));
            if ((bVar3 & 7) - 1 < 4) {
              switch(bVar3 & 7) {
              case 1:
                bVar7 = bVar4 == uVar9;
                break;
              case 2:
                bVar7 = (int)uVar9 < (int)(uint)bVar4;
                break;
              case 3:
                bVar7 = (int)uVar9 <= (int)(uint)bVar4;
                break;
              case 4:
                bVar7 = (int)uVar9 <= (int)(uint)*(byte *)(lVar23 + (ulong)uVar13) &&
                        (int)(uint)bVar4 <= (int)uVar9;
                uVar13 = iVar10 + 3;
              }
            }
            else {
              bVar7 = true;
            }
            if ((bVar3 >> 3 & 1) != 0) {
              bVar7 = (bool)(bVar7 ^ 1);
            }
            bVar2 = bVar2 & bVar7;
            if (uVar12 == uVar13) break;
            if (*(char *)(lVar23 + (ulong)uVar13) != -3) goto LAB_002eda64;
            uVar21 = (ulong)(uVar13 + 1);
          }
          uVar13 = uVar12;
LAB_002eda64:
          bVar6 = (bool)(bVar2 | bVar6);
          if (uVar12 == uVar13) {
            if (!bVar6) {
              iVar26 = iVar26 + 1;
            }
            goto LAB_002eda8c;
          }
          if (*(char *)(lVar23 + (ulong)uVar13) != -2) goto LAB_002ede6c;
          uVar21 = (ulong)(uVar13 + 1);
        } while( true );
      }
      iVar26 = 0;
LAB_002eda8c:
      do {
        local_14 = 0;
        FUN_002ed58c(param_4,&local_14);
        FUN_002ed58c(param_5,&local_14);
        if (local_14 == 0) {
          local_14 = 1;
        }
        uVar12 = local_14;
        uVar20 = *(ulong *)(param_2 + 0xa0);
        uVar27 = uVar20 + (uVar22 - 1) * 8;
        uVar21 = uVar20;
        while (uVar21 <= uVar27) {
          uVar25 = uVar21 + ((long)(uVar27 - uVar21) >> 4) * 8;
          uVar9 = FUN_002ef278(uVar25);
          if (uVar12 == uVar9) {
            if (uVar25 <= uVar27) goto LAB_002edb84;
            break;
          }
          if (uVar9 < uVar12) {
            uVar21 = uVar25 + 8;
          }
          else {
            uVar27 = uVar25 - 8;
          }
        }
LAB_002edb44:
        if (*param_5 == '\0') break;
        param_5 = "";
      } while( true );
    }
  }
  puVar19 = (undefined8 *)FUN_00194410(param_2 + 0x90);
  lVar23 = *(long *)(param_2 + 0x90);
  ppuVar17 = &local_8;
  iVar26 = *(int *)(lVar23 + 0xc);
  while( true ) {
    if ((undefined8 *)(lVar23 + 0x10 + (long)iVar26 * 8) == puVar19) {
      *param_1 = &QArrayData::shared_null;
      return param_1;
    }
    (**(code **)(*(long *)*puVar19 + 0x60))
              (ppuVar17,(long *)*puVar19,param_3,param_4,param_5,param_6);
    if (local_8 != &QArrayData::shared_null) break;
    FUN_00198570(ppuVar17);
    puVar19 = puVar19 + 1;
  }
  *param_1 = local_8;
  local_8 = &QArrayData::shared_null;
LAB_002edce4:
  FUN_00198570(ppuVar17);
  return param_1;
LAB_002ede6c:
  if (bVar6) goto LAB_002eda8c;
  iVar26 = iVar26 + 1;
  uVar21 = (ulong)(uVar13 + 1);
  goto LAB_002ed98c;
LAB_002edb84:
  if (uVar25 == uVar20) goto LAB_002edb98;
  iVar10 = FUN_002ef278(uVar25);
  iVar11 = FUN_002ef278(uVar25 - 8);
  if (iVar10 != iVar11) goto LAB_002edb98;
  uVar25 = uVar25 - 8;
  goto LAB_002edb84;
LAB_002edb98:
  if (*(long *)(param_2 + 0xa0) + (ulong)*(uint *)(param_2 + 0xbc) <= uVar25) goto LAB_002edb44;
  uVar12 = FUN_002ef278(uVar25);
  if (local_14 != uVar12) goto LAB_002edb44;
  uVar21 = FUN_002ef278(uVar25 + 4);
  lVar23 = *(long *)(param_2 + 0x98);
  uVar25 = uVar25 + 8;
  puVar28 = (undefined1 *)(lVar23 + (uVar21 & 0xffffffff));
  uVar12 = *(uint *)(param_2 + 0xb8);
  sVar14 = strlen(param_4);
  sVar15 = strlen(param_3);
  sVar16 = strlen(param_5);
  uVar9 = 0;
  pQVar29 = (QChar *)0x0;
  iVar10 = iVar26;
LAB_002edc14:
  if (puVar28 < (undefined1 *)(lVar23 + (ulong)uVar12)) {
    puVar1 = puVar28 + 1;
    switch(*puVar28) {
    case 1:
      if (pQVar29 == (QChar *)0x0) goto LAB_002edcc0;
      QString::QString((QString *)&local_8,pQVar29,uVar9 >> 1);
                    /* try { // try from 002edd94 to 002edd97 has its CatchHandler @ 002eddc8 */
      pvVar18 = (void *)FUN_00205444((QString *)&local_8);
      qbswap<2>(pvVar18,(long)(int)local_8[1],pvVar18);
      local_10 = local_8;
      local_8 = &QArrayData::shared_null;
      FUN_00198570((QString *)&local_8);
      goto LAB_002edcc4;
    default:
      goto switchD_002edc44_caseD_2;
    case 3:
      uVar13 = FUN_002ef278(puVar1);
      puVar1 = puVar28 + 5;
      puVar28 = puVar1 + (int)uVar13;
      if (iVar10 != 0) {
        puVar1 = pQVar29;
        uVar13 = uVar9;
      }
      uVar9 = uVar13;
      iVar10 = iVar10 + -1;
      pQVar29 = puVar1;
      goto LAB_002edc14;
    case 5:
      puVar28 = puVar28 + 5;
      goto LAB_002edc14;
    case 6:
      uVar13 = FUN_002ef278(puVar1);
      cVar8 = FUN_002ed664(puVar28 + 5,uVar13,param_4,(int)sVar14);
      if (cVar8 == '\0') goto LAB_002edcc0;
      break;
    case 7:
      uVar13 = FUN_002ef278(puVar1);
      cVar8 = FUN_002ed664(puVar28 + 5,uVar13,param_3,(int)sVar15);
      if (cVar8 == '\0') goto LAB_002edcc0;
      break;
    case 8:
      uVar13 = FUN_002ef278(puVar1);
      if ((puVar28[5] == '\0') ||
         (cVar8 = FUN_002ed664(puVar28 + 5,uVar13,param_5,(int)sVar16), cVar8 != '\0'))
      goto LAB_002edd64;
      goto LAB_002edcc0;
    }
    puVar28 = puVar28 + (ulong)uVar13 + 5;
    goto LAB_002edc14;
  }
switchD_002edc44_caseD_2:
LAB_002edcc0:
  local_10 = &QArrayData::shared_null;
LAB_002edcc4:
  ppuVar17 = &local_10;
  if (local_10 != &QArrayData::shared_null) {
    *param_1 = local_10;
    local_10 = &QArrayData::shared_null;
    goto LAB_002edce4;
  }
  FUN_00198570();
  goto LAB_002edb98;
LAB_002edd64:
  puVar28 = puVar28 + 5 + uVar13;
  goto LAB_002edc14;
}

