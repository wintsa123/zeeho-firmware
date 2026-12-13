// 功能：功能未能确认；可见对 sqlite3_realloc、strlen 的调用。
// rea decompile_all
// name: FUN_00135670
// address: 0x135670
// body: available
// range: 0x135670-0x1360ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00135670(long param_1,undefined8 *param_2,int *param_3,int *param_4,undefined4 *param_5,
            int *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  byte bVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  byte *local_28;
  byte abStack_20 [23];
  undefined4 local_9;
  undefined1 local_5;
  
  iVar5 = *(int *)(param_1 + 0x10);
  lVar14 = *(long *)(param_1 + 8);
  do {
    if (iVar5 <= *(int *)(param_1 + 0x14)) {
      return 0x65;
    }
    while (((iVar2 = *(int *)(param_1 + 0x14), iVar2 < iVar5 &&
            (bVar8 = *(byte *)(lVar14 + iVar2), -1 < (char)bVar8)) &&
           ((bVar8 < 0x30 || ((&DAT_001ad9ba)[(int)(bVar8 - 0x30)] == '\0'))))) {
      *(int *)(param_1 + 0x14) = iVar2 + 1;
    }
    while ((iVar3 = *(int *)(param_1 + 0x14), iVar3 < iVar5 &&
           ((bVar8 = *(byte *)(lVar14 + iVar3), (char)bVar8 < '\0' ||
            ((0x2f < bVar8 && ((&DAT_001ad9ba)[(int)(bVar8 - 0x30)] != '\0'))))))) {
      *(int *)(param_1 + 0x14) = iVar3 + 1;
    }
  } while (iVar3 <= iVar2);
  iVar3 = iVar3 - iVar2;
  if (*(int *)(param_1 + 0x28) < iVar3) {
    *(int *)(param_1 + 0x28) = iVar3 + 0x14;
    lVar6 = sqlite3_realloc(*(undefined8 *)(param_1 + 0x20));
    if (lVar6 == 0) {
      return 7;
    }
    *(long *)(param_1 + 0x20) = lVar6;
  }
  lVar6 = *(long *)(param_1 + 0x20);
  if (0x11 < iVar3 - 3U) {
LAB_00135764:
    FUN_00117520(lVar14 + iVar2,iVar3,lVar6,param_3);
    goto LAB_00135774;
  }
  lVar10 = 0x16;
  lVar12 = 0;
  do {
    bVar8 = *(byte *)(lVar14 + iVar2 + lVar12);
    iVar5 = (int)lVar10;
    if ((byte)(bVar8 + 0xbf) < 0x1a) {
      bVar8 = bVar8 + 0x20;
    }
    else if (0x19 < (byte)(bVar8 + 0x9f)) goto LAB_00135764;
    abStack_20[lVar10] = bVar8;
    lVar12 = lVar12 + 1;
    lVar10 = lVar10 + -1;
  } while ((int)lVar12 < iVar3);
  local_9 = 0;
  local_5 = 0;
  local_28 = abStack_20 + iVar5;
  if ((((abStack_20[iVar5] == 0x73) &&
       (iVar5 = FUN_0011749c(&local_28,&DAT_001b147c,"ss",0), iVar5 == 0)) &&
      (iVar5 = FUN_0011749c(&local_28,&DAT_001b1481,&DAT_001b151e,0), iVar5 == 0)) &&
     (iVar5 = FUN_0011749c(&local_28,"ss","ss",0), iVar5 == 0)) {
    local_28 = local_28 + 1;
  }
  pbVar15 = local_28;
  iVar5 = FUN_0011749c(&local_28,&DAT_001b1485,&DAT_001b1486,FUN_0011fc54);
  if (((((iVar5 == 0) &&
        ((iVar5 = FUN_0011749c(&local_28,&DAT_001b1489,"",FUN_0011fdd0), iVar5 != 0 ||
         (iVar5 = FUN_0011749c(&local_28,"de","",FUN_0011fdd0), iVar5 != 0)))) &&
       (pbVar15 != local_28)) &&
      ((iVar5 = FUN_0011749c(&local_28,"ta","ate",0), iVar5 == 0 &&
       (iVar5 = FUN_0011749c(&local_28,&DAT_001b14b1,"ble",0), iVar5 == 0)))) &&
     (iVar5 = FUN_0011749c(&local_28,&DAT_001b14ca,"ize",0), pbVar15 = local_28, iVar5 == 0)) {
    iVar5 = FUN_0011fbb0(local_28);
    if (((iVar5 == 0) || ((uint)pbVar15[1] != (uint)*pbVar15)) ||
       ((uVar1 = pbVar15[1] - 0x6c & 0xff, uVar1 < 0xf &&
        ((0x4081UL >> ((ulong)uVar1 & 0x3f) & 1) != 0)))) {
      iVar5 = FUN_0011fcac(pbVar15);
      if ((iVar5 != 0) && (iVar5 = FUN_0011fe0c(pbVar15), iVar5 != 0)) {
        local_28 = pbVar15 + -1;
        pbVar15[-1] = 0x65;
      }
    }
    else {
      local_28 = pbVar15 + 1;
    }
  }
  pbVar15 = local_28;
  if ((*local_28 == 0x79) && (iVar5 = FUN_0011fdd0(local_28 + 1), iVar5 != 0)) {
    *pbVar15 = 0x69;
  }
  switch(local_28[1]) {
  case 0x61:
    iVar5 = FUN_0011749c(&local_28,"lanoita","ate",FUN_0011fc54);
    if (iVar5 == 0) {
      pcVar11 = "tion";
      pcVar9 = "lanoit";
      goto LAB_00135a90;
    }
    break;
  case 99:
    iVar5 = FUN_0011749c(&local_28,&DAT_001b149c,"ence",FUN_0011fc54);
    if (iVar5 == 0) {
      pcVar11 = "ance";
      pcVar9 = "icna";
      goto LAB_00135a90;
    }
    break;
  case 0x65:
    pcVar11 = "ize";
    pcVar9 = "rezi";
    goto LAB_00135a90;
  case 0x67:
    pcVar11 = "log";
    pcVar9 = "igol";
LAB_00135a90:
    FUN_0011749c(&local_28,pcVar9,pcVar11,FUN_0011fc54);
    break;
  case 0x6c:
    iVar5 = FUN_0011749c(&local_28,&DAT_001b14b0,"ble",FUN_0011fc54);
    if (((iVar5 == 0) &&
        (iVar5 = FUN_0011749c(&local_28,&DAT_001b14b4,&DAT_001b13af,FUN_0011fc54), iVar5 == 0)) &&
       ((iVar5 = FUN_0011749c(&local_28,&DAT_001b14b9,"ent",FUN_0011fc54), iVar5 == 0 &&
        (iVar5 = FUN_0011749c(&local_28,"ile",&DAT_001b18b0,FUN_0011fc54), iVar5 == 0)))) {
      pcVar11 = "ous";
      pcVar9 = "ilsuo";
      goto LAB_00135a90;
    }
    break;
  case 0x6f:
    iVar5 = FUN_0011749c(&local_28,&DAT_001b14c5,"ize",FUN_0011fc54);
    if ((iVar5 == 0) && (iVar5 = FUN_0011749c(&local_28,"noita","ate",FUN_0011fc54), iVar5 == 0)) {
      pcVar9 = "rota";
      pcVar11 = "ate";
      goto LAB_00135a90;
    }
    break;
  case 0x73:
    iVar5 = FUN_0011749c(&local_28,"msila",&DAT_001b13af,FUN_0011fc54);
    if (((iVar5 == 0) && (iVar5 = FUN_0011749c(&local_28,"ssenevi","ive",FUN_0011fc54), iVar5 == 0))
       && (iVar5 = FUN_0011749c(&local_28,&DAT_001b14e0,&DAT_001b138e,FUN_0011fc54), iVar5 == 0)) {
      pcVar11 = "ous";
      pcVar9 = "ssensuo";
      goto LAB_00135a90;
    }
    break;
  case 0x74:
    iVar5 = FUN_0011749c(&local_28,"itila",&DAT_001b13af,FUN_0011fc54);
    if ((iVar5 == 0) && (iVar5 = FUN_0011749c(&local_28,"itivi","ive",FUN_0011fc54), iVar5 == 0)) {
      pcVar11 = "ble";
      pcVar9 = "itilib";
      goto LAB_00135a90;
    }
  }
  bVar8 = *local_28;
  if (bVar8 == 0x69) {
    pcVar11 = "ic";
    pcVar9 = "itici";
LAB_00135d9c:
    FUN_0011749c(&local_28,pcVar9,pcVar11,FUN_0011fc54);
  }
  else {
    if (bVar8 < 0x6a) {
      if (((bVar8 != 0x65) ||
          (iVar5 = FUN_0011749c(&local_28,"etaci",&DAT_001b13b2,FUN_0011fc54), iVar5 != 0)) ||
         (iVar5 = FUN_0011749c(&local_28,"evita","",FUN_0011fc54), iVar5 != 0)) goto LAB_00135ab4;
      pcVar11 = "al";
      pcVar9 = "ezila";
      goto LAB_00135d9c;
    }
    if (bVar8 == 0x6c) {
      iVar5 = FUN_0011749c(&local_28,&DAT_001b151b,&DAT_001b13b2,FUN_0011fc54);
      if (iVar5 == 0) {
        pcVar11 = "";
        pcVar9 = "luf";
        goto LAB_00135d9c;
      }
    }
    else if (bVar8 == 0x73) {
      pcVar11 = "";
      pcVar9 = "ssen";
      goto LAB_00135d9c;
    }
  }
LAB_00135ab4:
  pbVar15 = local_28;
  switch(local_28[1]) {
  case 0x61:
    bVar4 = *local_28 == 0x6c;
    goto LAB_00135e04;
  case 99:
    if (*local_28 != 0x65) goto LAB_00135fa4;
    if (local_28[2] == 0x6e) {
      bVar8 = local_28[3] & 0xfb;
LAB_00135e40:
      if (bVar8 == 0x61) {
        pbVar13 = local_28 + 4;
        goto LAB_00135e50;
      }
    }
    goto LAB_00135f38;
  case 0x65:
    bVar4 = *local_28 == 0x72;
    goto LAB_00135e04;
  case 0x69:
    bVar4 = *local_28 == 99;
LAB_00135e04:
    if (bVar4) {
LAB_00135e08:
      pbVar15 = local_28 + 2;
LAB_00135e0c:
      iVar5 = FUN_0011fd40(pbVar15);
      if (iVar5 == 0) goto LAB_00135fa4;
      local_28 = pbVar15;
    }
    break;
  case 0x6c:
    if (*local_28 == 0x65) {
      if (local_28[2] == 0x62) {
        bVar8 = local_28[3] & 0xf7;
        goto LAB_00135e40;
      }
      goto LAB_00135f38;
    }
    goto LAB_00135fa4;
  case 0x6e:
    if (*local_28 != 0x74) break;
    if (local_28[2] != 0x61) {
      if (local_28[2] != 0x65) goto LAB_00135fa4;
      iVar5 = FUN_0011749c(&local_28,"tneme","",FUN_0011fd40);
      if ((iVar5 == 0) &&
         (iVar5 = FUN_0011749c(&local_28,&DAT_001b152b,"",FUN_0011fd40), iVar5 == 0)) {
        pcVar9 = "tne";
        goto LAB_00135f20;
      }
      break;
    }
LAB_00135eb8:
    pbVar15 = local_28 + 3;
    goto LAB_00135e0c;
  case 0x6f:
    if (*local_28 != 0x75) {
      if ((byte)(local_28[3] + 0x8d) < 2) {
        pcVar9 = "noi";
        goto LAB_00135f20;
      }
      break;
    }
    goto LAB_00135e08;
  case 0x73:
    if (*local_28 != 0x6d) break;
    bVar4 = local_28[2] == 0x69;
LAB_00135fa0:
    if (bVar4) goto LAB_00135eb8;
    goto LAB_00135fa4;
  case 0x74:
    iVar5 = FUN_0011749c(&local_28,&DAT_001b1534,"",FUN_0011fd40);
    if (iVar5 == 0) {
      pcVar9 = "iti";
LAB_00135f20:
      FUN_0011749c(&local_28,pcVar9,"",FUN_0011fd40);
    }
    break;
  case 0x75:
    if (*local_28 == 0x73) {
      bVar4 = local_28[2] == 0x6f;
      goto LAB_00135fa0;
    }
    break;
  case 0x76:
  case 0x7a:
    if (*local_28 == 0x65) {
      if (local_28[2] == 0x69) {
        pbVar13 = local_28 + 3;
LAB_00135e50:
        iVar5 = FUN_0011fd40(pbVar13);
        if (iVar5 != 0) {
          local_28 = pbVar13;
          break;
        }
      }
      goto LAB_00135f38;
    }
    goto LAB_00135fa4;
  }
  pbVar15 = local_28;
  if (*local_28 == 0x65) {
LAB_00135f38:
    pbVar15 = pbVar15 + 1;
    iVar5 = FUN_0011fd40(pbVar15);
    if ((iVar5 != 0) ||
       ((iVar5 = FUN_0011fcac(pbVar15), iVar5 != 0 && (iVar5 = FUN_0011fe0c(pbVar15), iVar5 == 0))))
    {
      local_28 = pbVar15;
    }
  }
LAB_00135fa4:
  pbVar15 = local_28;
  iVar5 = FUN_0011fd40(local_28);
  if (((iVar5 != 0) && (*pbVar15 == 0x6c)) && (pbVar15[1] == 0x6c)) {
    local_28 = pbVar15 + 1;
  }
  sVar7 = strlen((char *)local_28);
  iVar5 = (int)sVar7;
  *param_3 = iVar5;
  *(undefined1 *)(lVar6 + iVar5) = 0;
  pbVar15 = (byte *)(lVar6 + (long)iVar5 + -1);
  while (*local_28 != 0) {
    *pbVar15 = *local_28;
    pbVar15 = pbVar15 + -1;
    local_28 = local_28 + 1;
  }
LAB_00135774:
  *param_2 = *(undefined8 *)(param_1 + 0x20);
  *param_4 = iVar2;
  *param_5 = *(undefined4 *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar5 + 1;
  *param_6 = iVar5;
  return 0;
}

