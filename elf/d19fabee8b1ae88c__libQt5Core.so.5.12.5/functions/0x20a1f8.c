// 功能：QUnicodeTools：初始化 CharAttributes。
// rea decompile_all
// name: QUnicodeTools::initCharAttributes
// address: 0x20a1f8
// body: available
// range: 0x20a1f8-0x20aca3 inclusive
// range: 0x20acc4-0x20acc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUnicodeTools::initCharAttributes(unsigned short const*, int, QUnicodeTools::ScriptItem const*,
   int, QCharAttributes*, QFlags<QUnicodeTools::CharAttributeOption>) */

void QUnicodeTools::initCharAttributes
               (long param_1,uint param_2,long param_3,int param_4,byte *param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  int local_420;
  int local_41c;
  uint local_418;
  undefined1 local_414;
  int local_410;
  undefined4 local_40c;
  undefined1 *local_408;
  undefined1 auStack_400 [1024];
  
  if ((int)param_2 < 1) {
    return;
  }
  uVar15 = (ulong)param_2;
  if ((param_6 >> 0xc & 1) == 0) {
    memset(param_5,0,(long)(int)(param_2 + 1));
  }
  if ((param_6 & 1) != 0) {
    cVar4 = '\0';
    lVar17 = 2;
    uVar13 = 0;
    do {
      uVar6 = (uint)uVar13;
      uVar3 = *(ushort *)(param_1 + uVar13 * 2);
      uVar5 = (uint)uVar3;
      if ((uVar3 & 0xfffffc00) == 0xd800) {
        uVar16 = uVar6 + 1;
        if (param_2 != uVar16) {
          uVar8 = (uint)*(ushort *)(param_1 + (ulong)uVar16 * 2);
          if ((uVar8 & 0xfffffc00) == 0xdc00) {
            uVar5 = uVar8 + (uint)uVar3 * 0x400 + 0xfca02400;
            uVar6 = uVar16;
          }
        }
      }
      lVar9 = QUnicodeTables::properties(uVar5);
      uVar5 = *(byte *)(lVar9 + 0x10) & 0x1f;
      switch((&UNK_003e7aa5)[(long)(int)uVar5 + lVar17 * 0x12]) {
      case 0:
switchD_0020a304_caseD_0:
        param_5[uVar13] = param_5[uVar13] | 1;
      case 1:
switchD_0020a304_caseD_1:
        cVar4 = '\0';
        break;
      case 2:
        cVar4 = '\x02';
        break;
      case 3:
        bVar1 = cVar4 - 2;
        cVar4 = '\x03';
        if (1 < bVar1) {
          cVar4 = '\0';
        }
        break;
      case 4:
        if (1 < (byte)(cVar4 - 2U)) goto switchD_0020a304_caseD_0;
        goto switchD_0020a304_caseD_1;
      case 5:
        if (cVar4 == '\x05') goto switchD_0020a304_caseD_0;
        cVar4 = '\x05';
      }
      uVar13 = (ulong)(uVar6 + 1);
      lVar17 = (long)(int)uVar5;
    } while (param_2 != uVar6 + 1);
    param_5[uVar15] = param_5[uVar15] | 1;
  }
  if ((param_6 >> 1 & 1) != 0) {
    iVar12 = 0;
    uVar5 = 2;
    uVar13 = 0;
    do {
      uVar16 = (uint)uVar13;
      uVar3 = *(ushort *)(param_1 + uVar13 * 2);
      uVar6 = (uint)uVar3;
      if ((uVar3 & 0xfffffc00) == 0xd800) {
        uVar8 = uVar16 + 1;
        if (param_2 != uVar8) {
          uVar14 = (uint)*(ushort *)(param_1 + (ulong)uVar8 * 2);
          if ((uVar14 & 0xfffffc00) == 0xdc00) {
            uVar6 = uVar14 + (uint)uVar3 * 0x400 + 0xfca02400;
            uVar16 = uVar8;
          }
        }
      }
      lVar17 = QUnicodeTables::properties(uVar6);
      uVar6 = *(ushort *)(lVar17 + 0x10) >> 5 & 0x1f;
      bVar1 = (&DAT_003e7be9)[(long)(int)uVar6 + (long)(int)uVar5 * 0x16];
      if (bVar1 == 0) {
        if (uVar6 - 4 < 3) {
          if (uVar5 != 5) {
            uVar6 = uVar5;
          }
          uVar5 = uVar6;
        }
        else {
          if (uVar5 == 7) {
            uVar6 = 0;
          }
          uVar5 = uVar6;
        }
      }
      else {
        uVar8 = uVar16;
        if (bVar1 - 2 < 2) {
          do {
            uVar14 = uVar8 + 1;
            if (param_2 <= uVar14) goto LAB_0020a654;
            uVar3 = *(ushort *)(param_1 + (ulong)uVar14 * 2);
            uVar7 = (uint)uVar3;
            if ((uVar3 & 0xfffffc00) == 0xd800) {
              uVar8 = uVar8 + 2;
              if (param_2 != uVar8) {
                uVar11 = (uint)*(ushort *)(param_1 + (ulong)uVar8 * 2);
                if ((uVar11 & 0xfffffc00) == 0xdc00) {
                  uVar7 = uVar11 + (uint)uVar3 * 0x400 + 0xfca02400;
                  uVar14 = uVar8;
                }
              }
            }
            lVar17 = QUnicodeTables::properties(uVar7);
            uVar7 = *(ushort *)(lVar17 + 0x10) >> 5 & 0x1f;
            uVar8 = uVar14;
          } while (uVar7 - 4 < 3);
          if (uVar7 == uVar5) {
            uVar16 = uVar14;
          }
          else if ((bVar1 == 3) && (uVar7 - 9 < 2)) {
            uVar16 = uVar14;
            uVar5 = uVar7;
          }
          else {
LAB_0020a654:
            if (uVar6 != 0xb || uVar5 != 9) goto LAB_0020a670;
            uVar5 = 0xb;
          }
        }
        else {
          uVar5 = uVar6;
          if (bVar1 == 1) {
LAB_0020a670:
            bVar1 = param_5[uVar13];
            param_5[uVar13] = bVar1 | 2;
            if (iVar12 != 0) {
              param_5[uVar13] = bVar1 | 0x42;
            }
            switch(uVar6) {
            case 8:
              uVar5 = 8;
              iVar12 = 2;
              param_5[uVar13] = param_5[uVar13] | 0x20;
              break;
            case 9:
            case 10:
            case 0x10:
              iVar12 = 1;
              param_5[uVar13] = param_5[uVar13] | 0x20;
              uVar5 = uVar6;
              break;
            default:
              iVar12 = 0;
              uVar5 = uVar6;
            }
          }
        }
      }
      uVar13 = (ulong)(uVar16 + 1);
    } while (param_2 != uVar16 + 1);
    if (iVar12 != 0) {
      param_5[param_2] = param_5[param_2] | 0x40;
    }
    param_5[param_2] = param_5[param_2] | 2;
  }
  if ((param_6 >> 2 & 1) != 0) {
    uVar13 = 0xb;
    uVar18 = 0;
    do {
      uVar6 = (uint)uVar18;
      uVar3 = *(ushort *)(param_1 + uVar18 * 2);
      uVar5 = (uint)uVar3;
      if ((uVar3 & 0xfffffc00) == 0xd800) {
        uVar16 = uVar6 + 1;
        if (param_2 != uVar16) {
          uVar8 = (uint)*(ushort *)(param_1 + (ulong)uVar16 * 2);
          if ((uVar8 & 0xfffffc00) == 0xdc00) {
            uVar5 = uVar8 + (uint)uVar3 * 0x400 + 0xfca02400;
            uVar6 = uVar16;
          }
        }
      }
      lVar17 = QUnicodeTables::properties(uVar5);
      bVar1 = *(byte *)(lVar17 + 0x12);
      bVar2 = (&DAT_003e7dcd)[(ulong)bVar1 + uVar13 * 0xe];
      uVar13 = (ulong)bVar2;
      uVar5 = uVar6;
      if (bVar2 == 0xd) {
        do {
          uVar16 = uVar5 + 1;
          if (param_2 <= uVar16) goto LAB_0020a614;
          uVar3 = *(ushort *)(param_1 + (ulong)uVar16 * 2);
          uVar8 = (uint)uVar3;
          if ((uVar3 & 0xfffffc00) == 0xd800) {
            uVar5 = uVar5 + 2;
            if (param_2 != uVar5) {
              uVar14 = (uint)*(ushort *)(param_1 + (ulong)uVar5 * 2);
              if ((uVar14 & 0xfffffc00) == 0xdc00) {
                uVar8 = uVar14 + (uint)uVar3 * 0x400 + 0xfca02400;
                uVar16 = uVar5;
              }
            }
          }
          lVar17 = QUnicodeTables::properties(uVar8);
          if (0xd < *(byte *)(lVar17 + 0x12)) goto LAB_0020a614;
          uVar13 = 1L << ((ulong)*(byte *)(lVar17 + 0x12) & 0x3f);
          uVar5 = uVar16;
        } while ((uVar13 & 0x2a31) != 0);
        if (((uint)uVar13 >> 6 & 1) == 0) goto LAB_0020a614;
        uVar13 = 0;
        uVar6 = uVar16;
      }
      else if (bVar2 == 0xc) {
LAB_0020a614:
        param_5[uVar18] = param_5[uVar18] | 4;
        uVar13 = (ulong)(byte)(&DAT_003e7dcd)[bVar1];
      }
      uVar18 = (ulong)(uVar6 + 1);
    } while (param_2 != uVar6 + 1);
    param_5[uVar15] = param_5[uVar15] | 4;
  }
  if ((param_6 >> 3 & 1) != 0) {
    uVar6 = 0x25;
    uVar16 = 0x25;
    uVar5 = 0;
    lVar17 = 0;
    uVar13 = 0;
    do {
      uVar3 = *(ushort *)(param_1 + uVar13 * 2);
      uVar8 = (uint)uVar3;
      uVar14 = (uint)uVar13;
      if ((((uVar3 & 0xfffffc00) == 0xd800) && (uVar7 = uVar14 + 1, param_2 != uVar7)) &&
         (uVar11 = (uint)*(ushort *)(param_1 + (ulong)uVar7 * 2), (uVar11 & 0xfffffc00) == 0xdc00))
      {
        uVar8 = uVar11 + (uint)uVar3 * 0x400 + 0xfca02400;
      }
      else {
        uVar7 = uVar14;
      }
      pbVar10 = (byte *)QUnicodeTables::properties(uVar8);
      uVar8 = pbVar10[0x13] & 0x3f;
      if ((uVar8 == 0x21) && ((3 >> (*pbVar10 & 0x1f) & 1U) != 0)) {
        uVar8 = 0x15;
      }
      if (0x23 < uVar16) {
        if (0x24 < uVar16 || uVar8 != 0x25) {
          param_5[uVar13] = param_5[uVar13] | 0x88;
        }
        uVar6 = uVar8;
        if (uVar8 == 0x20 || uVar8 == 0x15) {
          uVar6 = 0xc;
        }
        goto LAB_0020a810;
      }
      if (0x22 < uVar8) {
        if (uVar8 != 0x23) {
          uVar6 = uVar8;
        }
        goto LAB_0020a810;
      }
      if (uVar8 == 0x20 || uVar8 == 0x15) {
        if (uVar16 < 0x23 && uVar16 != 0x14) goto LAB_0020a810;
      }
      if ((uVar16 == 0x20) && (((uVar8 & 0xffffffef) == 0xe || (uVar8 == 0x1f))))
      goto switchD_0020a970_default;
      switch(uVar8) {
      case 0:
      case 0x10:
        iVar12 = 2;
        break;
      case 1:
      case 2:
        iVar12 = 5;
        break;
      default:
        iVar12 = 0;
        break;
      case 7:
      case 8:
        iVar12 = 4;
        break;
      case 9:
      case 10:
        iVar12 = 1;
        break;
      case 0xb:
        iVar12 = 3;
        break;
      case 0xc:
        iVar12 = (uint)(*pbVar10 == 0x1a) << 2;
      }
      cVar4 = (&DAT_003e7e75)[(long)iVar12 + lVar17 * 6];
      if (cVar4 == '\x01') {
        lVar17 = (long)iVar12;
        uVar5 = uVar7;
      }
      else {
        if (cVar4 != '\0') {
          if (cVar4 != '\x03') {
            lVar17 = (long)iVar12;
            goto LAB_0020a914;
          }
          uVar11 = uVar5 + 1;
          pbVar10 = param_5 + uVar11;
          for (; uVar11 < uVar14; uVar11 = uVar11 + 1) {
            *pbVar10 = *pbVar10 & 0xf7;
            pbVar10 = pbVar10 + 1;
          }
        }
        lVar17 = 0;
      }
LAB_0020a914:
      if (uVar8 == 0x1c && uVar16 == 0x1c) {
        uVar8 = 0x23;
        goto switchD_0020a970_default;
      }
      if (uVar6 < 0x21) {
        uVar14 = uVar6;
        if (uVar6 == 0x15) {
          uVar14 = 0xc;
        }
      }
      else {
        uVar6 = 0xc;
        uVar14 = 0xc;
      }
      uVar11 = uVar8;
      if (0x20 < uVar8) {
        uVar11 = 0xc;
      }
      switch((&DAT_003e7e99)[(long)(int)uVar11 + (long)(int)uVar14 * 0x21]) {
      case 1:
switchD_0020a970_caseD_1:
        param_5[uVar13] = param_5[uVar13] | 8;
        break;
      case 2:
        if (uVar16 == 0x23) goto switchD_0020a970_caseD_1;
        break;
      case 3:
        if (uVar16 == 0x23) goto switchD_0020a970_caseD_1;
        goto LAB_0020a810;
      case 4:
        if (uVar16 == 0x23) {
          uVar6 = uVar8;
        }
        goto LAB_0020a810;
      case 5:
        if (uVar16 != 0xd) goto switchD_0020a970_caseD_1;
      }
switchD_0020a970_default:
      uVar6 = uVar8;
LAB_0020a810:
      uVar16 = uVar8;
      uVar13 = (ulong)(uVar7 + 1);
    } while (param_2 != uVar7 + 1);
    if ((&DAT_003e7e75)[lVar17 * 6] == '\x03') {
      uVar5 = uVar5 + 1;
      pbVar10 = param_5 + uVar5;
      for (; uVar5 < param_2; uVar5 = uVar5 + 1) {
        *pbVar10 = *pbVar10 & 0xf7;
        pbVar10 = pbVar10 + 1;
      }
    }
    *param_5 = *param_5 & 0x77;
    param_5[uVar15] = param_5[uVar15] | 0x88;
  }
  if ((param_6 >> 4 & 1) != 0) {
    uVar13 = 0;
    do {
      uVar3 = *(ushort *)(param_1 + uVar13 * 2);
      uVar5 = (uint)uVar3;
      if ((((uVar3 & 0xfffffc00) == 0xd800) && (uVar6 = (int)uVar13 + 1, param_2 != uVar6)) &&
         (uVar16 = (uint)*(ushort *)(param_1 + (ulong)uVar6 * 2), (uVar16 & 0xfffffc00) == 0xdc00))
      {
        uVar13 = (ulong)uVar6;
        uVar5 = uVar16 + (uint)uVar3 * 0x400 + 0xfca02400;
      }
      if ((uVar5 == 0x20 || uVar5 - 9 < 5) ||
         ((0x7f < uVar5 &&
          ((uVar5 == 0x85 || uVar5 == 0xa0 || (cVar4 = QChar::isSpace_helper(uVar5), cVar4 != '\0'))
          )))) {
        param_5[uVar13] = param_5[uVar13] | 0x10;
      }
      uVar5 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar5;
    } while (param_2 != uVar5);
  }
  if ((DAT_00504150 == 0) && (param_3 != 0 && 0 < param_4)) {
    FUN_0020acc8(&local_410,0);
    if (local_410 < param_4) {
                    /* try { // try from 0020abc8 to 0020ac6f has its CatchHandler @ 0020aca4 */
      FUN_0020ad20(&local_410,local_40c,param_4);
    }
    uVar5 = *(int *)(param_3 + 4) - 1U & 0xff;
    if (uVar5 < 0x42) {
      uVar5 = (uint)(byte)(&DAT_003e82da)[uVar5];
      if (uVar5 == 0x1c) {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0;
    }
    lVar17 = 1;
    uVar6 = 0;
    while( true ) {
      if (param_4 <= (int)(uint)lVar17) break;
      uVar16 = *(int *)(param_3 + lVar17 * 8 + 4) - 1U & 0xff;
      if (uVar16 < 0x42) {
        uVar16 = (uint)(byte)(&DAT_003e82da)[uVar16];
      }
      else {
        uVar16 = 0;
      }
      if (uVar5 != uVar16 && uVar16 != 0x1c) {
        local_414 = 0;
        local_420 = *(int *)(param_3 +
                            (-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3));
        local_41c = *(int *)(param_3 + lVar17 * 8) - local_420;
        local_418 = uVar5;
        FUN_0020ade8(&local_410,&local_420);
        uVar6 = (uint)lVar17;
        uVar5 = uVar16;
      }
      lVar17 = lVar17 + 1;
    }
    iVar12 = *(int *)(param_3 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3));
    if (iVar12 + 1 < (int)param_2) {
      local_41c = param_2 - iVar12;
      local_414 = 0;
      local_420 = iVar12;
      local_418 = uVar5;
      FUN_0020ade8(&local_410,&local_420);
    }
    FUN_00241854(param_1,uVar15,local_408,local_40c,param_5);
    if (local_408 != auStack_400) {
      free(local_408);
    }
  }
  return;
}

