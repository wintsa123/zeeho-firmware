// 功能：功能未能确认；根据 uVar18 分派处理分支。
// rea decompile_all
// name: FUN_00462230
// address: 0x462230
// body: available
// range: 0x462230-0x462713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00462230(long param_1,byte *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  ulong uVar7;
  char *pcVar8;
  byte *pbVar9;
  long lVar10;
  uint uVar11;
  code *pcVar12;
  long lVar13;
  undefined *puVar14;
  int iVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  
  *param_4 = 0;
  *(undefined1 *)(param_4 + 5) = 0xff;
  if (param_3 == 0) {
    pcVar12 = *(code **)(param_1 + 0x98);
    pcVar8 = "[nothing to parse]";
LAB_00462264:
    (*pcVar12)(param_1,pcVar8);
    return -1;
  }
  uVar7 = *(ulong *)(param_1 + 0x80);
  if ((uVar7 == 0) || (pbVar20 = (byte *)(uVar7 - 1), pbVar20 < param_2)) {
LAB_00462334:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|snmp]");
    return -1;
  }
  pbVar9 = param_2 + 1;
  bVar2 = *param_2;
  uVar6 = bVar2 & 0x1f;
  *(short *)(param_4 + 4) = (short)uVar6;
  uVar19 = bVar2 >> 5 & 1;
  bVar4 = bVar2 >> 6;
  *(char *)((long)param_4 + 0x12) = (char)uVar19;
  *(byte *)((long)param_4 + 0x13) = bVar4;
  if (uVar6 == 0x1f) {
    if (pbVar9 <= pbVar20) {
      iVar15 = 1;
      uVar6 = 0;
      do {
        bVar3 = *pbVar9;
        if (-1 < (char)bVar3) {
          if (param_3 - iVar15 == 0) {
LAB_00462304:
            pcVar12 = *(code **)(param_1 + 0x98);
            pcVar8 = "[Xtagfield?]";
            goto LAB_00462264;
          }
          if (pbVar9 <= pbVar20) {
            iVar22 = iVar15 + 1;
            pbVar9 = pbVar9 + 1;
            uVar6 = ((int)(char)bVar3 | uVar6 << 7) & 0xff;
            *(short *)(param_4 + 4) = (short)uVar6;
            param_3 = param_3 - iVar15;
            goto LAB_004622e8;
          }
          break;
        }
        if (iVar15 == param_3) goto LAB_00462304;
        uVar6 = (int)(char)bVar3 & 0x7f;
        pbVar9 = pbVar9 + 1;
        iVar15 = iVar15 + 1;
      } while (pbVar9 <= pbVar20);
    }
    goto LAB_00462334;
  }
  iVar22 = 1;
LAB_004622e8:
  uVar18 = (ulong)uVar6;
  if (param_3 == 1) {
    pcVar8 = "[no asnlen]";
    pcVar12 = *(code **)(param_1 + 0x98);
    goto LAB_00462264;
  }
  if (pbVar20 < pbVar9) goto LAB_00462334;
  uVar11 = param_3 - 2;
  iVar22 = iVar22 + 1;
  pbVar20 = pbVar9 + 1;
  bVar3 = *pbVar9;
  if ((char)bVar3 < '\0') {
    *param_4 = 0;
    uVar1 = bVar3 & 0x7f;
    uVar16 = (ulong)uVar1;
    if (uVar11 < uVar1) {
      pcVar12 = *(code **)(param_1 + 0x98);
      pcVar8 = "[asnlen? %d<%d]";
      goto LAB_004623b8;
    }
    if ((uVar7 < uVar16) || ((byte *)(uVar7 - uVar16) < pbVar20)) goto LAB_00462334;
    for (pbVar21 = pbVar20; pbVar21 != pbVar9 + uVar16 + 1; pbVar21 = pbVar21 + 1) {
      *param_4 = (uint)*pbVar21 | *param_4 << 8;
    }
    pbVar20 = pbVar20 + uVar16;
    uVar11 = uVar11 - uVar1;
    iVar22 = iVar22 + uVar1;
  }
  else {
    *param_4 = (uint)bVar3;
  }
  uVar1 = *param_4;
  if (uVar11 < uVar1) {
    pcVar8 = "[len%d<asnlen%u]";
    pcVar12 = *(code **)(param_1 + 0x98);
LAB_004623b8:
    (*pcVar12)(param_1,pcVar8);
    return -1;
  }
  lVar13 = (long)(int)(uint)bVar4;
  if (*(int *)(&DAT_004a5888 + lVar13 * 0x18) <= (int)uVar6) {
    (**(code **)(param_1 + 0x98))
              (param_1,"[id?%c/%s/%d]",*(&PTR_s_Primitive_004a58f0)[(int)uVar19],
               (&PTR_DAT_004a5878)[lVar13 * 3]);
    return -1;
  }
  if ((uVar7 < uVar1) || ((byte *)(uVar7 - uVar1) < pbVar20)) goto LAB_00462334;
  if ((bVar2 >> 5 & 1) == 0) {
    if (bVar4 == 1) {
      switch(uVar18) {
      case 0:
        uVar5 = 8;
        goto LAB_004624ec;
      case 1:
      case 2:
      case 3:
        uVar6 = 0;
        *(undefined1 *)(param_4 + 5) = 5;
        for (lVar13 = 0; 0 < (int)(uVar1 - (int)lVar13); lVar13 = lVar13 + 1) {
          uVar6 = (uint)pbVar20[lVar13] + uVar6 * 0x100;
        }
        param_4[2] = uVar6;
        break;
      default:
        *(undefined1 *)(param_4 + 5) = 2;
        pcVar8 = "[P/A/%s]";
        pcVar12 = *(code **)(param_1 + 0x98);
        puVar14 = (&PTR_s_IpAddress_004bbae0)[uVar18];
        *(byte **)(param_4 + 2) = pbVar20;
LAB_00462598:
        (*pcVar12)(param_1,pcVar8,puVar14);
        break;
      case 6:
        lVar10 = 0;
        *(undefined1 *)(param_4 + 5) = 10;
        for (lVar13 = 0; 0 < (int)(uVar1 - (int)lVar13); lVar13 = lVar13 + 1) {
          lVar10 = (ulong)pbVar20[lVar13] + lVar10 * 0x100;
        }
        *(long *)(param_4 + 2) = lVar10;
      }
      goto LAB_00462530;
    }
    if (bVar4 == 0) {
      switch(uVar6) {
      case 2:
        *(undefined1 *)(param_4 + 5) = 4;
        if (uVar1 == 0) {
          pcVar8 = "[asnlen=0]";
          pcVar12 = *(code **)(param_1 + 0x98);
          goto LAB_00462264;
        }
        uVar6 = (int)(char)*pbVar20 >> 0x1f;
        for (lVar13 = 0; 0 < (int)(uVar1 - (int)lVar13); lVar13 = lVar13 + 1) {
          uVar6 = (uint)pbVar20[lVar13] | uVar6 << 8;
        }
        param_4[2] = uVar6;
        goto LAB_00462530;
      default:
        *(undefined1 *)(param_4 + 5) = 2;
        pcVar8 = "[P/U/%s]";
        pcVar12 = *(code **)(param_1 + 0x98);
        puVar14 = (&PTR_DAT_004bba50)[uVar18];
        *(byte **)(param_4 + 2) = pbVar20;
        goto LAB_00462598;
      case 4:
        uVar5 = 6;
        break;
      case 5:
        uVar5 = 1;
LAB_00462564:
        param_4[2] = 0;
        param_4[3] = 0;
        *(undefined1 *)(param_4 + 5) = uVar5;
        goto LAB_00462530;
      case 6:
        uVar5 = 3;
      }
    }
    else {
      if (bVar4 == 2) {
        if (uVar6 == 1) {
          uVar5 = 0x81;
        }
        else if (uVar6 == 0) {
          uVar5 = 0x80;
        }
        else {
          if (uVar6 != 2) goto LAB_00462530;
          uVar5 = 0x82;
        }
        goto LAB_00462564;
      }
      (**(code **)(param_1 + 0x98))
                (param_1,"[P/%s/%s]",(&PTR_DAT_004a5878)[lVar13 * 3],
                 *(undefined8 *)((&PTR_PTR_004a5880)[lVar13 * 3] + uVar18 * 8));
      uVar5 = 2;
    }
  }
  else if (bVar4 == 0) {
    if (uVar6 != 0x10) {
      *(undefined1 *)(param_4 + 5) = 2;
      pcVar8 = "C/U/%s";
      pcVar12 = *(code **)(param_1 + 0x98);
      puVar14 = (&PTR_DAT_004bba50)[uVar18];
      *(byte **)(param_4 + 2) = pbVar20;
      goto LAB_00462598;
    }
    uVar5 = 7;
  }
  else {
    if (bVar4 != 2) {
      *(undefined1 *)(param_4 + 5) = 2;
      puVar14 = (&PTR_DAT_004a5878)[lVar13 * 3];
      uVar17 = *(undefined8 *)((&PTR_PTR_004a5880)[lVar13 * 3] + uVar18 * 8);
      pcVar12 = *(code **)(param_1 + 0x98);
      *(byte **)(param_4 + 2) = pbVar20;
      (*pcVar12)(param_1,"C/%s/%s",puVar14,uVar17);
      goto LAB_00462530;
    }
    uVar5 = 9;
  }
LAB_004624ec:
  *(byte **)(param_4 + 2) = pbVar20;
  *(undefined1 *)(param_4 + 5) = uVar5;
LAB_00462530:
  return iVar22 + *param_4;
}

