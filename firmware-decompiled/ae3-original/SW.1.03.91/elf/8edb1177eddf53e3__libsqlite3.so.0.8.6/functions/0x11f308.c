// 功能：功能未能确认；根据 (&DAT_001aae80)[(int)uVar7] 分派处理分支。
// rea decompile_all
// name: FUN_0011f308
// address: 0x11f308
// body: available
// range: 0x11f308-0x11f91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011f308(byte *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  ulong uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong extraout_x13;
  
  bVar5 = *param_1;
  uVar7 = (uint)bVar5;
  switch((&DAT_001aae80)[(int)uVar7]) {
  case 0:
    if (param_1[1] == 0x27) {
      *param_2 = 0x8e;
      uVar4 = 2;
      while( true ) {
        uVar7 = (uint)uVar4;
        if (((byte)(&DAT_001aa320)[(int)(uint)param_1[uVar4]] >> 3 & 1) == 0) break;
        uVar4 = uVar4 + 1;
      }
      if ((param_1[uVar4] != 0x27) || ((uVar4 & 1) != 0)) {
        *param_2 = 0xad;
        lVar8 = (long)(int)uVar7;
        do {
          pbVar1 = param_1 + lVar8;
          uVar7 = (uint)lVar8;
          lVar8 = lVar8 + 1;
        } while (*pbVar1 != 0x27 && *pbVar1 != 0);
      }
      if (param_1[(int)uVar7] != 0) {
        uVar7 = uVar7 + 1;
      }
      return (ulong)uVar7;
    }
  case 2:
    iVar6 = 1;
LAB_0011f808:
    uVar4 = (ulong)iVar6;
    do {
      pbVar1 = param_1 + uVar4;
      uVar11 = uVar4 & 0xffffffff;
      uVar4 = uVar4 + 1;
    } while (((&DAT_001aa320)[*pbVar1] & 0x46) != 0);
LAB_0011f834:
    uVar3 = 0x3b;
    goto LAB_0011f364;
  case 1:
    uVar4 = 1;
    do {
      uVar11 = uVar4;
      uVar4 = uVar11 + 1;
    } while ((byte)(&DAT_001aae80)[param_1[uVar11]] < 2);
    if (((&DAT_001aa320)[param_1[uVar11]] & 0x46) == 0) {
      *param_2 = 0x3b;
      if ((int)uVar11 == 1) {
        return uVar11 & 0xffffffff;
      }
      FUN_0011f248(param_1,uVar11 & 0xffffffff,param_2);
      return extraout_x13 & 0xffffffff;
    }
    iVar6 = (int)uVar11 + 1;
    goto LAB_0011f808;
  case 3:
    goto switchD_0011f338_caseD_3;
  case 4:
  case 5:
    *param_2 = 0x90;
    iVar6 = 0;
    uVar11 = 1;
    while( true ) {
      iVar10 = (int)uVar11;
      lVar8 = (long)iVar10;
      bVar5 = param_1[lVar8];
      if (bVar5 == 0) break;
      if (((&DAT_001aa320)[(int)(uint)bVar5] & 0x46) == 0) {
        if (bVar5 == 0x28 && 0 < iVar6) goto LAB_0011f768;
        if ((bVar5 != 0x3a) || (param_1[lVar8 + 1] != 0x3a)) break;
        iVar10 = iVar10 + 1;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      uVar11 = (ulong)(iVar10 + 1);
    }
    if (iVar6 != 0) {
      return uVar11;
    }
    goto LAB_0011f528;
  case 6:
    *param_2 = 0x90;
    uVar4 = 1;
    do {
      pbVar1 = param_1 + uVar4;
      uVar11 = uVar4 & 0xffffffff;
      uVar4 = uVar4 + 1;
    } while (((byte)(&DAT_001aa320)[*pbVar1] >> 2 & 1) != 0);
    return uVar11;
  case 7:
    uVar4 = 1;
    do {
      pbVar1 = param_1 + uVar4;
      uVar11 = uVar4 & 0xffffffff;
      uVar4 = uVar4 + 1;
    } while (((&DAT_001aa320)[*pbVar1] & 1) != 0);
    goto LAB_0011f360;
  case 8:
    uVar11 = 1;
    while( true ) {
      uVar7 = (uint)uVar11;
      if (param_1[(int)uVar7] == 0) break;
      uVar9 = uVar7;
      if (bVar5 == param_1[(int)uVar7]) {
        uVar9 = uVar7 + 1;
        uVar11 = (ulong)uVar9;
        if (param_1[(long)(int)uVar7 + 1] != bVar5) {
          uVar3 = 0x3b;
          if (bVar5 == 0x27) {
            uVar3 = 0x6a;
          }
          goto LAB_0011f364;
        }
      }
      uVar11 = (ulong)(uVar9 + 1);
    }
    goto LAB_0011f528;
  case 9:
    uVar4 = 1;
    do {
      uVar11 = uVar4 & 0xffffffff;
      if (uVar7 == 0x5d) goto LAB_0011f834;
      uVar7 = (uint)param_1[uVar4];
      uVar4 = uVar4 + 1;
    } while (uVar7 != 0);
LAB_0011f528:
    uVar3 = 0xad;
LAB_0011f364:
    *param_2 = uVar3;
    return uVar11;
  case 10:
    if (param_1[1] == 0x7c) {
      uVar3 = 0x65;
      goto LAB_0011f454;
    }
    uVar3 = 0x5d;
    break;
  case 0xb:
    if (param_1[1] != 0x2d) {
      uVar3 = 0x61;
      break;
    }
    uVar4 = 2;
    do {
      pbVar1 = param_1 + uVar4;
      uVar11 = uVar4 & 0xffffffff;
      if (*pbVar1 == 0) break;
      uVar4 = uVar4 + 1;
    } while (*pbVar1 != 10);
    goto LAB_0011f360;
  case 0xc:
    bVar5 = param_1[1];
    if (bVar5 == 0x3d) {
      uVar3 = 0x37;
      goto LAB_0011f454;
    }
    if (bVar5 != 0x3e) {
      if (bVar5 != 0x3c) {
        uVar3 = 0x38;
        break;
      }
      uVar3 = 0x5e;
      goto LAB_0011f454;
    }
    goto LAB_0011f468;
  case 0xd:
    if (param_1[1] == 0x3d) {
      uVar3 = 0x39;
    }
    else {
      if (param_1[1] != 0x3e) {
        uVar3 = 0x36;
        break;
      }
      uVar3 = 0x5f;
    }
    goto LAB_0011f454;
  case 0xe:
    *param_2 = 0x35;
    return (ulong)((param_1[1] == 0x3d) + 1);
  case 0xf:
    if (param_1[1] != 0x3d) goto switchD_0011f338_caseD_1b;
LAB_0011f468:
    uVar3 = 0x34;
LAB_0011f454:
    *param_2 = uVar3;
    return 2;
  case 0x10:
    if ((param_1[1] != 0x2a) || (param_1[2] == 0)) {
      uVar3 = 99;
      break;
    }
    uVar4 = 3;
    bVar5 = param_1[2];
    do {
      uVar11 = uVar4 & 0xffffffff;
      bVar2 = param_1[uVar4];
      if ((bVar5 == 0x2a) && (bVar2 == 0x2f)) {
        uVar11 = (ulong)((int)uVar4 + 1);
        break;
      }
      uVar4 = uVar4 + 1;
      bVar5 = bVar2;
    } while (bVar2 != 0);
LAB_0011f360:
    uVar3 = 0xac;
    goto LAB_0011f364;
  case 0x11:
    uVar3 = 0x16;
    break;
  case 0x12:
    uVar3 = 0x17;
    break;
  case 0x13:
    *param_2 = 1;
    return 1;
  case 0x14:
    uVar3 = 0x60;
    break;
  case 0x15:
    uVar3 = 0x62;
    break;
  case 0x16:
    uVar3 = 100;
    break;
  case 0x17:
    uVar3 = 0x1a;
    break;
  case 0x18:
    uVar3 = 0x5c;
    break;
  case 0x19:
    uVar3 = 0x67;
    break;
  case 0x1a:
    if (((byte)(&DAT_001aa320)[param_1[1]] >> 2 & 1) == 0) {
      uVar3 = 0x82;
      break;
    }
    goto switchD_0011f338_caseD_3;
  default:
switchD_0011f338_caseD_1b:
    uVar3 = 0xad;
    break;
  case 0x1c:
    *param_2 = 0xad;
    return 0;
  }
  *param_2 = uVar3;
  return 1;
LAB_0011f768:
  iVar6 = (int)lVar8;
  uVar11 = (ulong)(iVar6 + 1);
  bVar5 = param_1[lVar8 + 1];
  if (bVar5 == 0) goto LAB_0011f528;
  if (((&DAT_001aa320)[(int)(uint)bVar5] & 1) != 0) {
    if (bVar5 != 0x29) goto LAB_0011f528;
    goto LAB_0011f790;
  }
  lVar8 = lVar8 + 1;
  if (bVar5 == 0x29) {
LAB_0011f790:
    return (ulong)(iVar6 + 2);
  }
  goto LAB_0011f768;
switchD_0011f338_caseD_3:
  *param_2 = 0x8f;
  if (((*param_1 == 0x30) && ((param_1[1] & 0xdf) == 0x58)) &&
     (((byte)(&DAT_001aa320)[param_1[2]] >> 3 & 1) != 0)) {
    uVar4 = 3;
    do {
      pbVar1 = param_1 + uVar4;
      uVar11 = uVar4 & 0xffffffff;
      uVar4 = uVar4 + 1;
    } while (((byte)(&DAT_001aa320)[*pbVar1] >> 3 & 1) != 0);
    return uVar11;
  }
  lVar8 = 0;
  do {
    pbVar1 = param_1 + lVar8;
    iVar6 = (int)lVar8;
    lVar8 = lVar8 + 1;
  } while (((byte)(&DAT_001aa320)[(int)(uint)*pbVar1] >> 2 & 1) != 0);
  if (*pbVar1 == 0x2e) {
    lVar8 = (long)(iVar6 + 1);
    do {
      pbVar1 = param_1 + lVar8;
      iVar6 = (int)lVar8;
      lVar8 = lVar8 + 1;
    } while (((byte)(&DAT_001aa320)[*pbVar1] >> 2 & 1) != 0);
    *param_2 = 0x8d;
  }
  uVar4 = (ulong)iVar6;
  if ((param_1[iVar6] & 0xdf) == 0x45) {
    bVar5 = param_1[(long)iVar6 + 1];
    if ((((byte)(&DAT_001aa320)[(int)(uint)bVar5] >> 2 & 1) != 0) ||
       ((bVar5 == 0x2b || bVar5 == 0x2d &&
        (((byte)(&DAT_001aa320)[param_1[(long)iVar6 + 2]] >> 2 & 1) != 0)))) {
      lVar8 = (long)(iVar6 + 2);
      do {
        pbVar1 = param_1 + lVar8;
        uVar4 = (ulong)(int)lVar8;
        lVar8 = lVar8 + 1;
      } while (((byte)(&DAT_001aa320)[*pbVar1] >> 2 & 1) != 0);
      *param_2 = 0x8d;
    }
  }
  while( true ) {
    pbVar1 = param_1 + uVar4;
    uVar11 = uVar4 & 0xffffffff;
    uVar4 = uVar4 + 1;
    if (((&DAT_001aa320)[*pbVar1] & 0x46) == 0) break;
    *param_2 = 0xad;
  }
  return uVar11;
}

