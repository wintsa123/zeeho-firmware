// 功能：功能未能确认；可见对 __ctype_b_loc、strtoul 的调用。
// rea decompile_all
// name: FUN_0040d494
// address: 0x40d494
// body: available
// range: 0x40d494-0x40dbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d494(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  ushort **ppuVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  ulong uVar12;
  undefined4 uVar13;
  char *pcVar14;
  byte *local_418;
  char *local_410;
  byte *local_408;
  undefined1 auStack_400 [511];
  byte abStack_201 [513];
  
  local_418 = param_2;
  do {
    uVar12 = 0xffffffff;
LAB_0040d4dc:
    iVar11 = (int)uVar12;
    bVar1 = *local_418;
    if (bVar1 == 0) {
LAB_0040d4f8:
      pbVar10 = param_2;
      break;
    }
    if (bVar1 != 0x24) {
      if (bVar1 == 0x25) {
        bVar1 = local_418[1];
        if (bVar1 == 0) goto LAB_0040d4f8;
        pbVar10 = local_418 + 1;
        if (bVar1 == 0x25) goto LAB_0040d54c;
        *local_418 = 0;
        ppuVar4 = __ctype_b_loc();
        if (((*ppuVar4)[bVar1] >> 0xb & 1) == 0) {
LAB_0040d72c:
          uVar12 = 0xffffffff;
        }
        else {
          uVar5 = strtoul((char *)pbVar10,(char **)&local_408,10);
          pbVar9 = local_408;
          uVar12 = uVar5 & 0xffffffff;
          if ((int)uVar5 < 1) {
            FUN_0040b7c0(param_1,"format parsing error \'%s\'",pbVar10);
            goto LAB_0040d72c;
          }
          FUN_0040b150("get_format_len",0x3e3,"format length=%i",uVar5 & 0xffffffff);
          pbVar10 = pbVar9;
        }
        iVar11 = (int)uVar12;
        for (ppuVar8 = &PTR_s_cardinfo_0041245f_0x24_00411e88; *ppuVar8 != (undefined *)0x0;
            ppuVar8 = ppuVar8 + 2) {
          if (*(byte *)(ppuVar8 + 1) == *pbVar10) {
            uVar13 = *(undefined4 *)((long)ppuVar8 + 0xc);
            pbVar10 = pbVar10 + 1;
            FUN_0040b150("apply_format",0x438,"will substitute format char \'%c\'");
            goto LAB_0040d5d8;
          }
        }
      }
LAB_0040d580:
      local_418 = local_418 + 1;
      goto LAB_0040d4dc;
    }
    if (local_418[1] == 0) goto LAB_0040d4f8;
    if (local_418[1] == 0x24) {
LAB_0040d54c:
      FUN_0040b278(auStack_400,local_418 + 2,0x200);
      FUN_0040b278(local_418 + 1,auStack_400,0x200);
      goto LAB_0040d580;
    }
    ppuVar8 = &PTR_s_cardinfo_0041245f_0x24_00411e88;
    *local_418 = 0;
    while( true ) {
      pcVar14 = *ppuVar8;
      if (pcVar14 == (char *)0x0) goto LAB_0040d580;
      __n = strlen(pcVar14);
      iVar3 = strncasecmp((char *)(local_418 + 1),pcVar14,__n);
      if (iVar3 == 0) break;
      ppuVar8 = ppuVar8 + 2;
    }
    pbVar10 = local_418 + __n + 1;
    uVar13 = *(undefined4 *)((long)ppuVar8 + 0xc);
    FUN_0040b150("apply_format",0x423,"will substitute format name \'%s\'",pcVar14);
LAB_0040d5d8:
    if (*pbVar10 == 0x7b) {
      pcVar14 = strchr((char *)pbVar10,0x7d);
      if (pcVar14 == (char *)0x0) {
        FUN_0040b7c0(param_1,"missing closing brace for format");
        pbVar9 = (byte *)0x0;
      }
      else {
        pbVar9 = pbVar10 + 1;
        *pcVar14 = '\0';
        pbVar10 = (byte *)(pcVar14 + 1);
        FUN_0040b150("get_format_attribute",0x3d4,"attribute=\'%s\', str=\'%s\'",pbVar9,pbVar10);
      }
    }
    else {
      pbVar9 = (byte *)0x0;
    }
    FUN_0040b278(auStack_400,pbVar10,0x200);
    FUN_0040b150("apply_format",0x443,"format=%i, string=\'%s\', tail=\'%s\'",uVar13,param_2,pbVar10
                );
    switch(uVar13) {
    case 1:
      if (pbVar9 == (byte *)0x0) {
        pcVar14 = "missing identification parametr for cardinfo";
LAB_0040d78c:
        FUN_0040b7c0(param_1,pcVar14);
      }
      else {
        lVar6 = FUN_0040d278(param_1,pbVar9);
        if (lVar6 != 0) {
          FUN_0040b2e8(param_2,lVar6,0x200);
          pcVar14 = "substitute cardinfo{%s} \'%s\'";
          uVar7 = 0x44e;
LAB_0040d810:
          FUN_0040b150("apply_format",uVar7,pcVar14,pbVar9,lVar6);
        }
      }
      break;
    case 2:
      if (pbVar9 == (byte *)0x0) {
        pcVar14 = "missing identification parametr for ctl";
        goto LAB_0040d78c;
      }
      lVar6 = FUN_0040c678(param_1,pbVar9);
      if (lVar6 != 0) {
        FUN_0040b2e8(param_2,lVar6,0x200);
        pcVar14 = "substitute ctl{%s} \'%s\'";
        uVar7 = 0x459;
        goto LAB_0040d810;
      }
      break;
    case 3:
      if (param_1[3] != 0) {
        if (pbVar9 != (byte *)0x0) {
          uVar12 = strtoul((char *)pbVar9,&local_410,10);
          uVar5 = uVar12 & 0xffffffff;
          if (0 < (int)uVar12) {
            FUN_0040b150("apply_format",0x464,"request part #%d of result string",
                         uVar12 & 0xffffffff);
            pbVar10 = (byte *)param_1[3];
            while (uVar2 = (int)uVar5 - 1, uVar5 = (ulong)uVar2, uVar2 != 0) {
              ppuVar4 = __ctype_b_loc();
              while ((*pbVar10 != 0 && (((*ppuVar4)[*pbVar10] & 0x2000) == 0))) {
                pbVar10 = pbVar10 + 1;
              }
              while (((*ppuVar4)[*pbVar10] >> 0xd & 1) != 0) {
                pbVar10 = pbVar10 + 1;
              }
            }
            FUN_0040b278(abStack_201 + 1,pbVar10,0x200);
            if ((*local_410 != '+') &&
               (pcVar14 = strchr((char *)(abStack_201 + 1),0x20), pcVar14 != (char *)0x0)) {
              *pcVar14 = '\0';
            }
            FUN_0040b2e8(param_2,abStack_201 + 1,0x200);
            pcVar14 = "substitute part of result string \'%s\'";
            pbVar9 = abStack_201 + 1;
            uVar7 = 0x478;
            goto LAB_0040d950;
          }
        }
        FUN_0040b2e8(param_2,param_1[3],0x200);
        pcVar14 = "substitute result string \'%s\'";
        uVar7 = 0x47b;
        pbVar9 = (byte *)param_1[3];
        goto LAB_0040d950;
      }
      break;
    case 4:
      if (pbVar9 == (byte *)0x0) {
        pcVar14 = "missing file parameter for attr";
        goto LAB_0040d78c;
      }
      lVar6 = FUN_0040bc80(*param_1,"sysfs_device");
      if ((lVar6 != 0) && (lVar6 = FUN_0040b500(*(undefined8 *)(lVar6 + 8),pbVar9), lVar6 != 0)) {
        pbVar9 = abStack_201 + 1;
        uVar12 = FUN_0040b278(pbVar9,lVar6,0x200);
        if (0x1ff < uVar12) {
          uVar12 = 0x1ff;
        }
        while (uVar12 != 0) {
          uVar12 = uVar12 - 1;
          ppuVar4 = __ctype_b_loc();
          if (((*ppuVar4)[pbVar9[uVar12]] >> 0xd & 1) == 0) break;
          pbVar9[uVar12] = 0;
        }
        iVar3 = FUN_0040baa8(pbVar9);
        if (0 < iVar3) {
          FUN_0040b7c0(param_1,"%i untrusted character(s) replaced",iVar3);
        }
        FUN_0040b2e8(param_2,pbVar9,0x200);
        pcVar14 = "substitute sysfs value \'%s\'";
        uVar7 = 0x497;
        goto LAB_0040d950;
      }
      break;
    case 5:
      FUN_0040b2e8(param_2,&DAT_00423d20,0x200);
      pcVar14 = "substitute sysfs_path \'%s\'";
      pbVar9 = &DAT_00423d20;
      uVar7 = 0x49c;
LAB_0040d950:
      FUN_0040b150("apply_format",uVar7,pcVar14,pbVar9);
      break;
    case 6:
      if (pbVar9 == (byte *)0x0) {
        uVar7 = 0x4a0;
LAB_0040da8c:
        FUN_0040b150("apply_format",uVar7,"missing attribute");
      }
      else {
        pcVar14 = getenv((char *)pbVar9);
        if (pcVar14 == (char *)0x0) {
          pcVar14 = "env \'%s\' not available";
          uVar7 = 0x4a5;
          goto LAB_0040d950;
        }
        FUN_0040b150("apply_format",0x4a8,"substitute env \'%s=%s\'",pbVar9,pcVar14);
LAB_0040dae4:
        FUN_0040b2e8(param_2,pcVar14,0x200);
      }
      break;
    case 7:
      if (pbVar9 == (byte *)0x0) {
        uVar7 = 0x4ad;
        goto LAB_0040da8c;
      }
      lVar6 = FUN_0040bc80(*param_1,pbVar9);
      if (lVar6 != 0) {
        pcVar14 = *(char **)(lVar6 + 8);
        goto LAB_0040dae4;
      }
      break;
    default:
      FUN_0040b7c0(param_1,"unknown substitution type=%i",uVar13);
    }
    if (iVar11 != -1) {
      local_418[iVar11] = 0;
      FUN_0040b150("apply_format",0x4bc,"truncate to %i chars, subtitution string becomes \'%s\'",
                   iVar11,local_418);
    }
    FUN_0040b2e8(param_2,auStack_400,0x200);
  } while( true );
LAB_0040d514:
  bVar1 = *pbVar10;
  if (bVar1 == 0) {
LAB_0040d51c:
    *param_2 = 0;
    return;
  }
  if (bVar1 == 0x5c) {
    bVar1 = pbVar10[1];
    if (bVar1 == 0) goto LAB_0040d51c;
    if (bVar1 == 0x6e) {
      *param_2 = 10;
    }
    else if (bVar1 < 0x6f) {
      if (bVar1 == 0x61) {
        *param_2 = 7;
      }
      else if (bVar1 == 0x62) {
        *param_2 = 8;
      }
      else {
LAB_0040db68:
        *param_2 = bVar1;
      }
    }
    else if (bVar1 == 0x74) {
      *param_2 = 9;
    }
    else if (bVar1 == 0x76) {
      *param_2 = 0xb;
    }
    else {
      if (bVar1 != 0x72) goto LAB_0040db68;
      *param_2 = 0xd;
    }
    pbVar10 = pbVar10 + 2;
  }
  else {
    pbVar10 = pbVar10 + 1;
    *param_2 = bVar1;
  }
  param_2 = param_2 + 1;
  goto LAB_0040d514;
}

