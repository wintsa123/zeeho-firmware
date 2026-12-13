// 功能：功能未能确认；可见对 putchar_unlocked、exit 的调用。
// rea decompile_all
// name: FUN_0040de88
// address: 0x40de88
// body: available
// range: 0x40de88-0x40efb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40e198 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40ed4c to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040de88(ushort *param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined *puVar12;
  char *pcVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ushort uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  char local_1;
  
  local_1 = '\0';
  putchar_unlocked(10);
  uVar18 = *param_1;
  if ((short)uVar18 < 0) {
    if (uVar18 == 0x848a) {
      uVar18 = 0xffff;
      printf("CompactFlash ATA device, with ");
      bVar4 = false;
      uVar21 = 4;
    }
    else {
      if ((uVar18 >> 0xe & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("unknown device type");
      }
      uVar18 = uVar18 >> 8 & 0x1f;
      if (uVar18 < 0x10) {
        pcVar10 = (char *)FUN_00407e88("Direct-access device",uVar18);
      }
      else {
        pcVar10 = "unknown";
      }
      bVar4 = true;
      uVar21 = 3;
      printf("ATAPI %s, with ",pcVar10);
    }
  }
  else {
    uVar18 = 0xffff;
    bVar4 = false;
    uVar21 = 1;
    printf("ATA device, with ");
  }
  pcVar10 = "";
  if ((*param_1 & 0x80) == 0) {
    pcVar10 = "non-";
  }
  printf("%sremovable media\n",pcVar10);
  uVar2 = param_1[2];
  if (uVar2 == 0x37c8 || uVar2 == 0x738c) {
    puts("powers-up in standby; SET FEATURES subcmd spins-up.");
LAB_0040e1a8:
    if ((param_1[2] == 0x37c8 || param_1[2] == 0x8c73) && ((*param_1 >> 2 & 1) != 0)) {
      puts("\n\tWARNING: ID response incomplete.\n\tFollowing data may be incorrect.\n");
    }
    uVar21 = 5;
  }
  else if ((uVar2 == 0x8c73) || (uVar2 == 0xc837)) goto LAB_0040e1a8;
  FUN_0040dd0c(param_1,0x1b,"Model Number:",0x14);
  FUN_0040dd0c(param_1,10,"Serial Number:");
  FUN_0040dd0c(param_1,0x17,"Firmware Revision:",4);
  FUN_0040dd0c(param_1,0xb0,"Media Serial Num:",0x14);
  FUN_0040dd0c(param_1,0xc4,"Media Manufacturer:",10);
  printf("Standards:");
  if (uVar18 == 5) {
    uVar2 = param_1[0x4a];
    if (uVar2 == 9) {
      printf("\n\tUsed: ATAPI for CD-ROMs, SFF-8020i, r2.5");
    }
    if ((ushort)(param_1[0x49] - 1) < 0xfffe) {
      printf("\n\tSupported: CD-ROM ATAPI");
      uVar15 = 1;
      uVar17 = (ulong)(param_1[0x49] >> 1);
      do {
        if ((uVar17 & 1) != 0) {
          printf("-%u ",uVar15);
        }
        uVar21 = (int)uVar15 + 1;
        uVar15 = (ulong)uVar21;
        uVar17 = uVar17 >> 1;
      } while (uVar21 != 0xf);
LAB_0040e58c:
      pcVar10 = "";
    }
    else {
      if (uVar2 == 9) goto LAB_0040e58c;
      pcVar10 = "\n\tLikely used CD-ROM ATAPI-1";
    }
    uVar8 = 2;
    puts(pcVar10);
LAB_0040e59c:
    uVar21 = uVar8;
    if (uVar8 < 4) {
      uVar21 = 4;
    }
    uVar16 = uVar21 - 3 & 0xffff;
  }
  else {
    if ((param_1[0x51] - 1 & 0xffff) < 0x22) {
      if (uVar21 < 3) {
        uVar21 = 3;
      }
      uVar9 = (uint)(byte)(&DAT_0049afe0)[(int)(uint)param_1[0x51]];
      if ((&DAT_0049afe0)[(int)(uint)param_1[0x51]] != 0) {
        pcVar10 = (char *)FUN_00407e88("Unspecified");
        printf("\n\tUsed: %s ",pcVar10);
      }
    }
    else {
      uVar9 = 0;
    }
    if ((ushort)(param_1[0x50] - 1) < 0xfffe) {
      printf("\n\tSupported: ");
      uVar8 = uVar21;
      if (uVar21 < 4) {
        uVar8 = 4;
      }
      uVar8 = uVar8 - 4 & 0xffff;
      uVar16 = 0xffff;
      uVar14 = (uint)param_1[0x50];
      for (uVar20 = 0xe; uVar20 != 0 && uVar8 < uVar20; uVar20 = uVar20 - 1 & 0xffff) {
        if ((uVar14 & 0x7fff) >> 0xe != 0) {
          printf("%u ",(ulong)uVar20);
          if (uVar21 < uVar20) {
            uVar21 = uVar20;
            if (uVar20 < 4) {
              uVar21 = 4;
            }
            uVar8 = uVar21 - 4 & 0xffff;
            uVar21 = uVar20;
          }
          if (uVar20 <= uVar16) {
            uVar16 = uVar20;
          }
        }
        uVar14 = (uVar14 & 0x7fff) << 1;
      }
      if (uVar21 < 3) {
        uVar21 = 3;
      }
    }
    else {
      uVar16 = 0xffff;
    }
    uVar8 = uVar9;
    if (uVar9 <= uVar21) {
      uVar8 = uVar21;
    }
    if (((uVar9 == 5) || (uVar9 == 0 && uVar8 < 6)) &&
       ((((param_1[0x53] & 0xc000) == 0x4000 && (0xff < (param_1[0x53] & 0x3fff))) ||
        (((param_1[0x54] & 0xc000) == 0x4000 && ((param_1[0x54] & 0x2f) != 0)))))) {
      uVar8 = 6;
    }
    else if ((uVar9 == 4) || (uVar9 == 0 && uVar8 < 5)) {
      if (((char)param_1[0xff] == -0x5b) || ((param_1[0x5d] & 0xc000) == 0x4000)) {
LAB_0040e4d8:
        uVar8 = 5;
        goto LAB_0040e300;
      }
      uVar2 = param_1[0x53];
      if ((uVar2 & 0xc000) == 0x4000) {
        if ((uVar2 & 0x3fff) < 0x20) {
          if (uVar9 != 3) goto LAB_0040e244;
          goto LAB_0040e260;
        }
        goto LAB_0040e4d8;
      }
      if (uVar9 == 3) goto LAB_0040e27c;
LAB_0040e244:
      if (uVar9 == 0 && uVar8 < 4) goto LAB_0040e250;
LAB_0040e2ac:
      if (((uVar9 == 2) || (uVar9 == 0 && uVar8 < 3)) && ((param_1[0x53] & 0xc000) == 0x4000)) {
        uVar8 = 3;
      }
      else if ((uVar9 == 1) || (uVar9 == 0 && uVar8 < 2)) {
        if ((param_1[0x31] & 0xc00) == 0) {
          if ((param_1[0x35] & 2) != 0) {
            uVar8 = 2;
          }
        }
        else {
          uVar8 = 2;
        }
      }
    }
    else {
      if (uVar9 != 3) goto LAB_0040e244;
LAB_0040e250:
      uVar2 = param_1[0x53];
      if ((uVar2 & 0xc000) == 0x4000) {
LAB_0040e260:
        if (((uVar2 & 0x3fff) == 0) && ((param_1[0x52] & 0x77ff) < 0x10)) goto LAB_0040e27c;
      }
      else {
LAB_0040e27c:
        if (((param_1[0x32] & 0xc000) != 0x4000) &&
           ((((param_1[0x35] >> 2 & 1) == 0 || (param_1[0x58] == 0)) && ((param_1[0x7f] & 3) != 1)))
           ) goto LAB_0040e2ac;
      }
      uVar8 = 4;
    }
LAB_0040e300:
    if (uVar9 == 0) {
      pcVar10 = "\n\tLikely used: %u\n";
LAB_0040e310:
      printf(pcVar10,(ulong)uVar8);
    }
    else {
      if (uVar9 < uVar8) {
        pcVar10 = "& some of %u\n";
        goto LAB_0040e310;
      }
      putchar_unlocked(10);
    }
    if (uVar16 == 0xffff) goto LAB_0040e59c;
  }
  puts("Configuration:");
  bVar5 = uVar18 != 5;
  if (bVar5 && uVar8 == 1) {
    uVar17 = (ulong)(*param_1 >> 1);
    iVar19 = 1;
    do {
      if ((uVar17 & 1) != 0) {
        pcVar10 = (char *)FUN_00407e88("reserved",iVar19);
        printf("\t%s\n",pcVar10);
      }
      iVar19 = iVar19 + 1;
      uVar17 = uVar17 >> 1;
    } while (iVar19 != 0xf);
  }
  if (bVar4) {
    uVar2 = *param_1 & 0x60;
    if ((*param_1 & 0x60) == 0) {
      pcVar10 = "3ms";
    }
    else if (uVar2 == 0x20) {
      pcVar10 = "<=10ms with INTRQ";
    }
    else {
      pcVar10 = "unknown";
      if (uVar2 == 0x40) {
        pcVar10 = "50us";
      }
    }
    printf("\tDRQ response: %s\n\tPacket size: ",pcVar10);
    if ((*param_1 & 3) == 0) {
      pcVar10 = "12 bytes";
    }
    else {
      pcVar10 = "unknown";
      if ((*param_1 & 3) == 1) {
        pcVar10 = "16 bytes";
      }
    }
    puts(pcVar10);
  }
  else {
    uVar21 = *(uint *)(param_1 + 0x3c);
    if ((uVar21 < 0xfbfc11) || (param_1[1] != 0)) {
      uVar2 = param_1[0x35];
      if ((uVar2 & 1) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (uint)param_1[0x36];
      }
      if ((uVar2 & 1) == 0) {
        uVar20 = 0;
      }
      else {
        uVar20 = (uint)param_1[0x37];
      }
      if ((uVar2 & 1) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = (uint)param_1[0x38];
      }
      printf("\tLogical\t\tmax\tcurrent\n\tcylinders\t%u\t%u\n\theads\t\t%u\t%u\n\tsectors/track\t%u\t%u\n\t--\n"
             ,(uint)param_1[1],uVar9,(uint)param_1[3],uVar20,(uint)param_1[6],uVar14);
      if (uVar16 == 1) {
        if ((param_1[4] != 0) || (param_1[5] != 0)) {
          printf("\tbytes/track: %u\tbytes/sector: %u\n",(uint)param_1[4],(uint)param_1[5]);
        }
      }
      if ((uVar2 & 1) == 0) goto LAB_0040e618;
      uVar9 = *(uint *)(param_1 + 0x39);
      if (uVar8 < 3) {
        iVar1 = (uint)param_1[0x36] * (uint)param_1[0x37] * (uint)param_1[0x38];
        iVar3 = uVar9 - iVar1;
        iVar19 = -iVar3;
        if (-1 < iVar3) {
          iVar19 = iVar3;
        }
        iVar1 = CONCAT22(param_1[0x39],param_1[0x3a]) - iVar1;
        iVar3 = -iVar1;
        if (-1 < iVar1) {
          iVar3 = iVar1;
        }
        if (iVar3 < iVar19) {
          uVar9 = CONCAT22(param_1[0x39],param_1[0x3a]);
        }
      }
      printf("\tCHS current addressable sectors:%11u\n",uVar9);
    }
    else {
      puts("\tCHS addressing not supported");
LAB_0040e618:
      uVar9 = 0;
    }
    printf("\tLBA    user addressable sectors:%11u\n",uVar21);
    if ((param_1[0x53] & 0xc400) == 0x4400) {
      uVar17 = *(ulong *)(param_1 + 100);
      printf("\tLBA48  user addressable sectors:%11lu\n",uVar17);
      if (uVar17 == 0) goto LAB_0040e6f8;
    }
    else {
LAB_0040e6f8:
      if (uVar21 <= uVar9) {
        uVar21 = uVar9;
      }
      uVar17 = (ulong)uVar21;
    }
    printf("\tdevice size with M = 1024*1024: %11lu MBytes\n",uVar17 >> 0xb);
    uVar15 = (uVar17 << 9) / 1000000;
    printf("\tdevice size with M = 1000*1000: %11lu MBytes ",uVar15);
    if (uVar15 < 0x3e9) {
      putchar_unlocked(10);
    }
    else {
      printf("(%lu GB)\n",(uVar17 << 9) / 1000000000);
    }
  }
  printf("Capabilities:\n\t");
  if (bVar4) {
    if ((uVar18 != 5) && ((param_1[0x31] >> 0xe & 1) != 0)) {
      printf("Cmd queuing, ");
    }
    if ((param_1[0x31] >> 0xd & 1) != 0) {
      printf("Cmd overlap, ");
    }
  }
  if ((param_1[0x31] >> 9 & 1) != 0) {
    printf("LBA, ");
  }
  if (uVar8 == 1) {
    puts("no IORDY");
    uVar2 = param_1[0x14];
    if (uVar2 != 0) {
      if (uVar2 < 2) {
        pcVar10 = "single port, single-sector";
LAB_0040e7e0:
        pcVar13 = "";
      }
      else {
        pcVar10 = "dual port, multi-sector";
        if (uVar2 == 2) goto LAB_0040e7e0;
        pcVar13 = " with read caching ability";
      }
      printf("\tBuffer type: %04x: %s%s\n",(uint)uVar2,pcVar10,pcVar13);
    }
  }
  else {
    pcVar10 = "";
    if ((param_1[0x31] & 0x800) == 0) {
      pcVar10 = "(may be)";
    }
    pcVar13 = "not";
    if ((param_1[0x31] & 0x400) != 0) {
      pcVar13 = "";
    }
    printf("IORDY%s(can%s be disabled)\n",pcVar10,pcVar13);
  }
  if (uVar16 == 1) {
    if ((ushort)(param_1[0x15] - 1) < 0xfffe) {
      printf("\tBuffer size: %.1fkB\n",(double)((float)param_1[0x15] * 0.5));
    }
LAB_0040e4b8:
    if (param_1[0x16] != 0) {
      printf("\tbytes avail on r/w long: %u\n",(uint)param_1[0x16]);
    }
  }
  else if (uVar16 < 4) goto LAB_0040e4b8;
  if (!bVar5 || uVar8 < 4) {
    if (bVar4) {
      if (uVar18 != 5) goto LAB_0040e820;
      goto LAB_0040e828;
    }
    if (uVar8 != 1) goto LAB_0040e880;
    puVar12 = &DAT_004abdba;
    if (param_1[0x30] == 0) {
      puVar12 = &DAT_0049b84b;
    }
    pcVar10 = "\tCan%s perform double-word IO\n";
LAB_0040e918:
    printf(pcVar10,puVar12);
LAB_0040e91c:
    printf("\tR/W multiple sector transfer: ");
    if ((uVar8 < 3) && ((param_1[0x2f] & 0xff) == 0)) {
      puts("not supported");
    }
    else {
      printf("Max = %u\tCurrent = ",param_1[0x2f] & 0xff);
      if ((param_1[0x3b] >> 8 & 1) == 0) {
        puts("?");
      }
      else {
        printf("%u\n",(ulong)(param_1[0x3b] & 0xff));
      }
      if (3 < uVar8) {
        if ((param_1[0x53] >> 3 & 1) != 0) {
          printf("\tAdvancedPM level: ");
          uVar2 = param_1[0x5b];
          if ((uVar2 & 0xff00) == 0x4000) {
            printf("%u (0x%x)\n",uVar2 & 0xff,uVar2 & 0xff);
          }
          else {
            printf("unknown setting (0x%04x)\n",(uint)uVar2);
          }
        }
        if (5 < uVar8) {
          uVar2 = param_1[0x5e];
          if (uVar2 != 0) {
            printf("\tRecommended acoustic management value: %u, current value: %u\n",
                   (uint)(byte)(uVar2 >> 8),uVar2 & 0xff);
          }
        }
      }
    }
  }
  else {
    printf("\tQueue depth: %u\n",(param_1[0x4b] & 0x1f) + 1);
    if (!bVar4) {
LAB_0040e880:
      pcVar10 = "vendor";
      if ((param_1[0x31] & 0x2000) != 0) {
        pcVar10 = "standard";
      }
      printf("\tStandby timer values: spec\'d by %s",pcVar10);
      if ((3 < uVar8) && ((param_1[0x32] & 0xc000) == 0x4000)) {
        puVar12 = &DAT_0049b8b2;
        if ((param_1[0x32] & 1) != 0) {
          puVar12 = &DAT_0049b8ad;
        }
        pcVar10 = ", %s device specific minimum\n";
        goto LAB_0040e918;
      }
      putchar_unlocked(10);
      goto LAB_0040e91c;
    }
LAB_0040e820:
    if ((param_1[0x31] >> 0xc & 1) != 0) {
      puts("\tATA sw reset required");
    }
LAB_0040e828:
    if ((param_1[0x47] != 0) || (param_1[0x48] != 0)) {
      printf("\tOverlap support:");
      if (param_1[0x47] != 0) {
        printf(" %uus to release bus.",(uint)param_1[0x47]);
      }
      if (param_1[0x48] != 0) {
        printf(" %uus to clear BSY after SERVICE cmd.",(uint)param_1[0x48]);
      }
      putchar_unlocked(10);
    }
  }
  printf("\tDMA: ");
  if ((param_1[0x31] >> 8 & 1) == 0) {
    puts("not supported");
  }
  else {
    if (((param_1[0x34] != 0) && (param_1[0x3e] == 0)) && (param_1[0x3f] == 0)) {
      printf(" sdma%u\n",(uint)(param_1[0x34] >> 8));
    }
    uVar2 = param_1[0x3e];
    if (uVar2 == 0) {
      cVar6 = '\0';
    }
    else {
      cVar6 = FUN_0040dd9c(uVar2,uVar2 >> 8,0x73,&local_1);
    }
    uVar2 = param_1[0x3f];
    if (uVar2 != 0) {
      cVar7 = FUN_0040dd9c(uVar2,uVar2 >> 8,0x6d,&local_1);
      cVar6 = cVar6 + cVar7;
    }
    if (((param_1[0x35] >> 2 & 1) != 0) && (uVar2 = param_1[0x58], uVar2 != 0)) {
      cVar7 = FUN_0040dd9c(uVar2,uVar2 >> 8,0x75,&local_1);
      cVar6 = cVar6 + cVar7;
    }
    if ((cVar6 != '\0') || (local_1 == '\0')) {
      printf("(?)");
    }
    putchar_unlocked(10);
    if (((bool)(bVar5 & bVar4)) && ((short)param_1[0x31] < 0)) {
      puts("\t\tInterleaved DMA support");
    }
    if (((param_1[0x35] >> 1 & 1) != 0) && ((param_1[0x41] != 0 || (param_1[0x42] != 0)))) {
      printf("\t\tCycle time:");
      if (param_1[0x41] != 0) {
        printf(" min=%uns",(uint)param_1[0x41]);
      }
      if (param_1[0x42] != 0) {
        printf(" recommended=%uns",(uint)param_1[0x42]);
      }
      putchar_unlocked(10);
    }
  }
  printf("\tPIO: ");
  if (((param_1[0x35] >> 1 & 1) == 0) || ((param_1[0x40] & 0xff) == 0)) {
    if ((4 < uVar16 && uVar18 != 5) || ((param_1[0x33] & 0xff00) == 0)) {
      puts("unknown");
      goto LAB_0040e9c4;
    }
    for (uVar21 = 0; (uVar21 & 0xffff) <= (uint)*(byte *)((long)param_1 + 0x67); uVar21 = uVar21 + 1
        ) {
      printf("pio%d ",uVar21);
    }
  }
  else {
    uVar21 = (param_1[0x40] & 0xff) << 3 | 7;
    iVar19 = 0;
    do {
      if ((uVar21 & 1) != 0) {
        printf("pio%d ",iVar19);
      }
      iVar19 = iVar19 + 1;
      uVar21 = uVar21 >> 1;
    } while (iVar19 != 9);
  }
  putchar_unlocked(10);
LAB_0040e9c4:
  if (((param_1[0x35] >> 1 & 1) != 0) && ((param_1[0x43] != 0 || (param_1[0x44] != 0)))) {
    printf("\t\tCycle time:");
    if (param_1[0x43] != 0) {
      printf(" no flow control=%uns",(uint)param_1[0x43]);
    }
    if (param_1[0x44] != 0) {
      printf("  IORDY flow control=%uns",(uint)param_1[0x44]);
    }
    putchar_unlocked(10);
  }
  if ((param_1[0x53] & 0xc000) == 0x4000) {
    puts("Commands/features:\n\tEnabled\tSupported:");
    uVar21 = (uint)param_1[0x52];
    uVar18 = param_1[0x55];
    uVar17 = 0;
    do {
      pcVar10 = (char *)FUN_00407e88(&DAT_0049b1d4,uVar17);
      if ((uVar21 >> 0xf != 0) && (*pcVar10 != '\0')) {
        puVar12 = &DAT_004abdba;
        if ((uVar18 & 0x8000) != 0) {
          puVar12 = &DAT_0049b8b5;
        }
        printf("\t%s\t%s\n",puVar12,pcVar10);
      }
      uVar21 = (uVar21 & 0x7fff) << 1;
      uVar18 = uVar18 << 1;
      if (((uint)uVar17 & 0xf) == 0xf) {
        uVar21 = (uint)param_1[(uVar17 >> 4) + 0x53];
        uVar18 = param_1[(uVar17 >> 4) + 0x56];
      }
      if ((uint)uVar17 == 0x1f) {
        uVar9 = 0x1f;
        if ((param_1[0x54] & 0xc000) != 0x4000) {
          uVar9 = 0x2f;
        }
        uVar17 = (ulong)uVar9;
      }
      uVar9 = (int)uVar17 + 1U & 0xffff;
      uVar17 = (ulong)uVar9;
    } while (uVar9 != 0x30);
  }
  if ((param_1[0x7f] & 3) == 1) {
    pcVar10 = (char *)FUN_00407e88(&DAT_0049b1d4,0x1b);
    printf("\t%s supported\n",pcVar10);
  }
  if ((bVar5 && uVar8 >= 4) &&
     (((param_1[0x80] != 0 || (param_1[0x59] != 0)) || (param_1[0x5a] != 0)))) {
    puts("Security:");
    if ((param_1[0x5c] - 1 & 0xffff) < 0xfffe) {
      printf("\tMaster password revision code = %u\n",(uint)param_1[0x5c]);
    }
    uVar17 = (ulong)param_1[0x80];
    if (param_1[0x80] != 0) {
      iVar19 = 0;
      do {
        puVar12 = &DAT_004abdba;
        if ((uVar17 & 1) == 0) {
          puVar12 = &DAT_0049b84b;
        }
        iVar1 = iVar19 + 1;
        uVar17 = uVar17 >> 1;
        uVar11 = FUN_00407e88("supported",iVar19);
        printf("\t%s\t%s\n",puVar12,uVar11);
        iVar19 = iVar1;
      } while (iVar1 != 6);
      if ((param_1[0x80] >> 1 & 1) != 0) {
        pcVar10 = "high";
        if ((param_1[0x80] & 0x10) != 0) {
          pcVar10 = "maximum";
        }
        printf("\tSecurity level %s\n",pcVar10);
      }
    }
    uVar18 = param_1[0x59];
    uVar2 = param_1[0x5a];
    if (((uVar18 | uVar2) & 0xff) != 0) {
      putchar_unlocked(9);
      if ((uVar18 & 0xff) != 0) {
        uVar21 = (uVar18 & 0xff) << 1;
        if ((uVar18 & 0xff) == 0xff) {
          uVar21 = 0x1fc;
        }
        printf("%umin for %sSECURITY ERASE UNIT. ",uVar21,"");
      }
      if ((uVar2 & 0xff) != 0) {
        uVar21 = (uVar2 & 0xff) << 1;
        if ((uVar2 & 0xff) == 0xff) {
          uVar21 = 0x1fc;
        }
        printf("%umin for %sSECURITY ERASE UNIT. ",uVar21,"ENHANCED ");
      }
      putchar_unlocked(10);
    }
  }
  uVar18 = param_1[0x5d];
  if ((uVar18 & 0xc000) == 0x4000) {
    uVar21 = (uint)(uVar18 >> 8);
    if ((uVar18 & 1) != 0) {
      uVar21 = (uint)uVar18;
    }
    if ((uVar21 & 6) == 2) {
      pcVar10 = " determined by the jumper";
    }
    else {
      pcVar10 = "";
      if ((uVar21 & 6) == 4) {
        pcVar10 = " determined by CSEL";
      }
    }
    pcVar13 = "above";
    if ((uVar18 & 0x2000) == 0) {
      pcVar13 = "below";
    }
    printf("HW reset results:\n\tCBLID- %s Vih\n\tDevice num = %i%s\n",pcVar13,~(uint)uVar18 & 1,
           pcVar10);
  }
  if (bVar5 && 4 < uVar8) {
    uVar18 = param_1[0xa0];
    if ((short)uVar18 < 0) {
      pcVar10 = "enabled";
      if ((uVar18 & 0x1000) != 0) {
        pcVar10 = "disabled";
      }
      pcVar13 = "";
      if ((uVar18 & 0x2000) != 0) {
        pcVar13 = " and required by some commands";
      }
      printf("CFA power mode 1:\n\t%s%s\n",pcVar10,pcVar13);
      if ((param_1[0xa0] & 0xfff) != 0) {
        printf("\tMaximum current = %uma\n",param_1[0xa0] & 0xfff);
      }
    }
    if ((char)param_1[0xff] == -0x5b) {
      printf("Checksum: %scorrect\n","");
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}

