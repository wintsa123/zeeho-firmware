// 功能：功能未能确认；可见对 putchar_unlocked、snprintf 的调用。
// rea decompile_all
// name: FUN_00444330
// address: 0x444330
// body: available
// range: 0x444330-0x444d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4443c8 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x444c88 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00444330(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  char *pcVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int *piVar20;
  long extraout_x9;
  undefined1 extraout_w10;
  long *plVar21;
  ushort *puVar22;
  char *pcVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  int local_50 [20];
  
  puVar12 = (undefined8 *)FUN_00408b94(0x1358);
  DAT_004be038 = puVar12;
  puVar12[2] = 0x100000004;
  *(undefined4 *)(puVar12 + 3) = 0x200;
  *(undefined4 *)(puVar12 + 4) = 1;
  *(undefined4 *)((long)puVar12 + 0x3c) = 1;
  FUN_00441bd8();
  uVar8 = FUN_0047c67c(param_2,"b:+C:+H:+lS:+u",puVar12 + 3,puVar12 + 9,(long)puVar12 + 0x4c,
                       puVar12 + 10);
  lVar15 = (long)optind;
  plVar21 = (long *)(param_2 + lVar15 * 8);
  if ((uVar8 & 1) != 0) {
    uVar4 = *(uint *)(puVar12 + 3);
    if ((0xfe00 < uVar4 - 0x200) || ((uVar4 - 1 & uVar4) != 0)) goto LAB_004443c8;
    *(undefined8 *)((long)puVar12 + 0x1c) = 0x200000001;
  }
  if (0xfe < *(int *)((long)puVar12 + 0x4c) - 1U) {
    *(undefined4 *)((long)puVar12 + 0x4c) = 0;
  }
  if (0x3e < *(int *)(puVar12 + 10) - 1U) {
    *(undefined4 *)(puVar12 + 10) = 0;
  }
  if ((uVar8 >> 5 & 1) != 0) {
    *(undefined4 *)((long)puVar12 + 0x34) = 0;
  }
  lVar15 = *(long *)(param_2 + lVar15 * 8);
  if ((uVar8 >> 3 & 1) != 0) {
    *(undefined4 *)(puVar12 + 8) = 1;
    if (lVar15 == 0) {
      FUN_00443c74();
    }
    else {
      *(undefined4 *)(puVar12 + 7) = 1;
      do {
        FUN_00443ae8(*plVar21,1);
        plVar21 = plVar21 + 1;
      } while (*plVar21 != 0);
    }
    return 0;
  }
  if ((lVar15 != 0) && (plVar21[1] == 0)) {
    puVar12[1] = lVar15;
    FUN_004432b8();
switchD_00444504_caseD_72:
    puVar22 = &switchD_004444c0::switchdataD_00489aa4;
switchD_004444c0_caseD_62:
    putchar_unlocked(10);
    uVar8 = FUN_00442198("Command (m for help): ");
    uVar8 = uVar8 & 0xff | 0x20;
    if (uVar8 - 0x61 < 0x18) goto code_r0x004444b4;
    goto switchD_004444c0_caseD_65;
  }
LAB_004443c8:
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
code_r0x004444b4:
  uVar25 = (long)(short)(&switchD_004444c0::switchdataD_00489aa4)[uVar8 - 0x61] * 4 + 0x4444c4;
  switch(uVar8) {
  case 0x61:
    goto switchD_004444c0_caseD_61;
  case 0x62:
  case 0x73:
    goto switchD_004444c0_caseD_62;
  case 99:
    if (*(int *)(puVar12 + 6) != 0) {
      uVar25 = 99;
      goto LAB_00444584;
    }
    iVar9 = 1 - *(int *)((long)puVar12 + 0x3c);
    *(int *)((long)puVar12 + 0x3c) = iVar9;
    if (iVar9 == 0) {
      pcVar23 = "not ";
      *(undefined4 *)(puVar12 + 4) = 1;
    }
    else {
      *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(puVar12 + 5);
      pcVar23 = "";
    }
    pcVar14 = "DOS Compatibility flag is %sset\n";
    break;
  case 100:
    iVar9 = FUN_0044267c(1,*(undefined4 *)(puVar12 + 2));
    if (-1 < iVar9) {
      FUN_00441f44();
    }
    goto switchD_00444504_caseD_72;
  default:
switchD_004444c0_caseD_65:
    uVar8 = printf("%c: unknown command\n",(uchar)uVar8);
    uVar25 = (ulong)uVar8;
  case 0x6d:
    FUN_00441d54(uVar25);
    goto switchD_00444504_caseD_72;
  case 0x69:
    uVar8 = printf("%c: unknown command\n",'i');
    uVar25 = (ulong)uVar8;
  case 0x6c:
    FUN_00442304(uVar25);
    goto switchD_00444504_caseD_72;
  case 0x6e:
    iVar9 = FUN_00441cc8();
    if (iVar9 != 0) goto switchD_00444504_caseD_72;
    iVar9 = 0;
    lVar15 = 0;
    do {
      lVar24 = lVar15 + 0x28;
      if (*(char *)(*(long *)((long)puVar12 + lVar15 + 0x9f8) + 4) == '\0') {
        iVar9 = iVar9 + 1;
      }
      lVar15 = lVar24;
    } while (lVar24 != 0xa0);
    if (iVar9 != 0) {
      pcVar23 = "e   extended";
      if (*(int *)((long)puVar12 + 100) != 0) {
        pcVar23 = "l   logical (5 or over)";
      }
      snprintf((char *)local_50,0x50,"Partition type\n   p   primary partition (1-4)\n   %s\n",
               pcVar23);
      while (bVar7 = FUN_00442198(local_50), (bVar7 | 0x20) != 0x70) {
        if (bVar7 == 0x6c) {
          if (*(int *)((long)puVar12 + 100) != 0) goto LAB_0044466c;
        }
        else if ((bVar7 == 0x65) && (*(int *)((long)puVar12 + 100) == 0)) {
          uVar13 = FUN_00442710();
          if ((int)uVar13 < 0) goto switchD_00444504_caseD_72;
          uVar16 = 5;
          goto LAB_004446dc;
        }
        printf("Invalid partition number for type \'%c\'\n",bVar7);
      }
      uVar13 = FUN_00442710();
      if (-1 < (int)uVar13) {
        uVar16 = 0x83;
LAB_004446dc:
        FUN_00443d70(uVar13,uVar16);
      }
      goto switchD_00444504_caseD_72;
    }
    if (*(int *)(puVar12 + 2) < 0x3c) {
      if (*(int *)((long)puVar12 + 100) != 0) {
LAB_0044466c:
        FUN_004442b0();
        goto switchD_00444504_caseD_72;
      }
      pcVar23 = "You must delete some partition and add an extended partition first";
    }
    else {
      pcVar23 = "The maximum number of partitions has been created";
    }
    goto LAB_0044465c;
  case 0x6f:
    FUN_00443a70();
    goto switchD_00444504_caseD_72;
  case 0x70:
    FUN_00442df8();
    goto switchD_00444504_caseD_72;
  case 0x71:
    putchar_unlocked(10);
    return 0;
  case 0x74:
    iVar9 = FUN_0044267c(0,*(undefined4 *)(puVar12 + 2));
    if (iVar9 == -1) goto switchD_00444504_caseD_72;
    lVar15 = puVar12[(long)iVar9 * 5 + 0x13f];
    bVar7 = *(byte *)(lVar15 + 4);
    if ((bVar7 != 0) || (*(int *)(lVar15 + 0xc) != 0)) goto LAB_0044478c;
    pcVar23 = "Partition %u does not exist yet!\n";
    uVar25 = (ulong)(iVar9 + 1);
    goto LAB_0044458c;
  case 0x75:
    *(uint *)((long)puVar12 + 0x34) = (uint)(*(int *)((long)puVar12 + 0x34) == 0);
    FUN_00441ab0();
    pcVar23 = "Number of sectors";
    if (*(int *)((long)puVar12 + 0x34) != 0) {
      pcVar23 = "Number of cylinders";
    }
    pcVar23 = pcVar23 + 10;
    pcVar14 = "Changing display/entry units to %s\n";
    break;
  case 0x76:
    FUN_00442a64();
    goto switchD_00444504_caseD_72;
  case 0x77:
    goto switchD_004444c0_caseD_77;
  case 0x78:
    pcVar23 = "Expert command (m for help): ";
    goto switchD_00444504_caseD_61;
  }
  printf(pcVar14,pcVar23);
  goto switchD_00444504_caseD_72;
switchD_004444c0_caseD_77:
  FUN_00442220();
  pcVar23 = (char *)puVar22;
switchD_00444504_caseD_62:
  if (*(int *)(puVar12 + 6) == 0) {
    uVar8 = FUN_0044260c(0,*(undefined4 *)(puVar12 + 2));
    uVar25 = (ulong)uVar8;
    lVar15 = puVar12[uVar25 * 5 + 0x13f];
    uVar13 = FUN_00441cc8();
    if ((int)uVar13 == 0) {
      bVar7 = *(byte *)(lVar15 + 4);
      iVar9 = *(int *)(lVar15 + 0xc);
      if (((bVar7 == 0) || (iVar9 == 0)) || ((bVar7 & 0x7f) == 5 || bVar7 == 0xf)) {
        printf("Partition %u has no data area\n",uVar8 + 1);
      }
      else {
        iVar1 = *(int *)(puVar12[uVar25 * 5 + 0x13f] + 8) + *(int *)(puVar12 + uVar25 * 5 + 0x141);
        iVar10 = FUN_004423ec(uVar13,iVar1,iVar9 + -1 + iVar1,iVar1,"New beginning of data");
        if (iVar1 != iVar10) {
          iVar9 = (iVar9 + *(int *)(lVar15 + 8)) - (iVar10 - *(int *)(puVar12 + uVar25 * 5 + 0x141))
          ;
          *(int *)(lVar15 + 8) = iVar10 - *(int *)(puVar12 + uVar25 * 5 + 0x141);
          *(int *)(lVar15 + 0xc) = iVar9;
          FUN_00442198("Recalculate C/H/S values? (Y/N): ");
          if ((*(byte *)*puVar12 | 0x20) == 0x79) {
            FUN_00441a0c(lVar15,iVar10,iVar10 + -1 + iVar9);
          }
          *(undefined1 *)(puVar12 + uVar25 * 5 + 0x143) = 1;
        }
      }
    }
  }
switchD_00444504_caseD_61:
  putchar_unlocked(10);
  bVar7 = FUN_00442198(pcVar23);
  puVar22 = (ushort *)pcVar23;
  switch(bVar7 | 0x20) {
  case 0x61:
  case 0x67:
  case 0x69:
  case 0x6f:
  case 0x79:
    goto switchD_00444504_caseD_61;
  case 0x62:
    goto switchD_00444504_caseD_62;
  case 99:
    uVar11 = FUN_004423ec(1,*(undefined4 *)((long)puVar12 + 0x2c),0x100000,0,"Number of cylinders");
    *(undefined4 *)((long)puVar12 + 0x2c) = uVar11;
    *(undefined4 *)(puVar12 + 9) = uVar11;
    if (*(int *)(puVar12 + 6) == 0) {
      FUN_00441c94();
    }
    goto switchD_00444504_caseD_61;
  case 100:
    printf("Device: %s\n",(char *)puVar12[1]);
    for (lVar15 = 3; (int)lVar15 < *(int *)(puVar12 + 2); lVar15 = lVar15 + 1) {
      iVar9 = 0;
      lVar26 = puVar12[lVar15 * 5 + 0x142];
      for (lVar24 = 0; (uint)lVar24 < *(uint *)(puVar12 + 3); lVar24 = lVar24 + 1) {
        if (iVar9 == 0) {
          printf("0x%03X:",(uint)lVar24);
        }
        printf(" %02X",(uint)*(byte *)(lVar26 + lVar24));
        if (iVar9 == 0xf) {
          iVar9 = -1;
          putchar_unlocked(10);
        }
        iVar9 = iVar9 + 1;
      }
      if (iVar9 != 0) {
        putchar_unlocked(10);
      }
      putchar_unlocked(10);
    }
    goto switchD_00444504_caseD_61;
  case 0x65:
    if (*(int *)(puVar12 + 6) != 0) goto switchD_00444504_caseD_61;
    uVar13 = 1;
    break;
  case 0x66:
    if (*(int *)(puVar12 + 6) == 0) {
      iVar9 = FUN_00441adc(0);
      if (iVar9 == 0) {
        pcVar14 = "Ordering is already correct\n";
      }
      else {
        while (iVar9 = FUN_00441adc(local_50), iVar9 != 0) {
          if (3 < iVar9) {
            do {
              piVar20 = (int *)(puVar12 + 0x15a);
              iVar9 = 5;
              while( true ) {
                if (*(int *)(puVar12 + 2) + -1 <= iVar9) goto LAB_00444acc;
                iVar10 = *piVar20;
                iVar1 = iVar9 + 1;
                piVar20 = piVar20 + 10;
                iVar2 = *piVar20;
                if (iVar2 < iVar10) break;
                iVar9 = iVar1;
              }
              *(int *)(puVar12 + (long)iVar9 * 5 + 0x141) = iVar2;
              lVar15 = puVar12[(long)iVar9 * 5 + 0x13f];
              *(int *)(puVar12 + (long)iVar1 * 5 + 0x141) = iVar10;
              *(int *)(lVar15 + 8) = *(int *)(lVar15 + 8) + (iVar10 - iVar2);
              *(int *)(puVar12[(long)iVar1 * 5 + 0x13f] + 8) =
                   *(int *)(puVar12[(long)iVar1 * 5 + 0x13f] + 8) + (iVar2 - iVar10);
              *(int *)(puVar12[(long)(iVar9 + -1) * 5 + 0x140] + 8) =
                   iVar2 - *(int *)((long)puVar12 + 100);
              *(int *)(puVar12[(long)iVar9 * 5 + 0x140] + 8) =
                   iVar10 - *(int *)((long)puVar12 + 100);
            } while( true );
          }
          lVar15 = iVar9 * extraout_x9;
          lVar24 = local_50[0] * extraout_x9;
          uVar13 = *(undefined8 *)((long)puVar12 + lVar15 + 0xa00);
          *(undefined8 *)((long)puVar12 + lVar15 + 0xa00) =
               *(undefined8 *)((long)puVar12 + lVar24 + 0xa00);
          *(undefined8 *)((long)puVar12 + lVar24 + 0xa00) = uVar13;
          puVar18 = *(undefined8 **)((long)puVar12 + lVar24 + 0x9f8);
          puVar17 = *(undefined8 **)((long)puVar12 + lVar15 + 0x9f8);
          uVar16 = puVar18[1];
          uVar13 = *puVar17;
          uVar3 = puVar17[1];
          *puVar17 = *puVar18;
          puVar17[1] = uVar16;
          *puVar18 = uVar13;
          puVar18[1] = uVar3;
          *(undefined1 *)((long)puVar12 + lVar24 + 0xa18) = extraout_w10;
          *(undefined1 *)((long)puVar12 + lVar15 + 0xa18) = extraout_w10;
        }
LAB_00444af8:
        pcVar14 = "Done";
      }
      goto LAB_00444b0c;
    }
    goto switchD_00444504_caseD_61;
  case 0x68:
    uVar25 = FUN_004423ec(1,*(undefined4 *)((long)puVar12 + 0x24),0x100,0,"Number of heads");
    *(int *)((long)puVar12 + 0x24) = (int)uVar25;
    *(int *)((long)puVar12 + 0x4c) = (int)uVar25;
    goto LAB_00444c6c;
  default:
    puts("Command Action");
    puts("b\tmove beginning of data in a partition");
    puts("c\tchange number of cylinders");
    puts("d\tprint the raw data in the partition table");
    puts("e\tlist extended partitions");
    puts("f\tfix partition order");
    puts("h\tchange number of heads");
    puts("p\tprint the partition table");
    puts("q\tquit without saving changes");
    puts("r\treturn to main menu");
    puts("s\tchange number of sectors/track");
    puts("v\tverify the partition table");
    pcVar14 = "w\twrite table to disk and exit";
LAB_00444b0c:
    puts(pcVar14);
    goto switchD_00444504_caseD_61;
  case 0x70:
    uVar13 = 0;
    break;
  case 0x71:
    putchar_unlocked(10);
                    /* WARNING: Subroutine does not return */
    exit(0);
  case 0x72:
    goto switchD_00444504_caseD_72;
  case 0x73:
    uVar25 = FUN_004423ec(1,*(undefined4 *)(puVar12 + 5),0x3f,0,"Number of sectors");
    uVar11 = (undefined4)uVar25;
    *(undefined4 *)(puVar12 + 5) = uVar11;
    *(undefined4 *)(puVar12 + 10) = uVar11;
    if (*(int *)((long)puVar12 + 0x3c) != 0) {
      *(undefined4 *)(puVar12 + 4) = uVar11;
      uVar8 = puts("Warning: setting sector offset for DOS compatibility");
      uVar25 = (ulong)uVar8;
    }
LAB_00444c6c:
    FUN_00441ab0(uVar25);
    goto switchD_00444504_caseD_61;
  case 0x76:
    goto switchD_00444504_caseD_76;
  case 0x77:
    goto switchD_004444c0_caseD_77;
  }
  FUN_00442954(uVar13);
  goto switchD_00444504_caseD_61;
switchD_00444504_caseD_76:
  FUN_00442a64();
  goto switchD_00444504_caseD_61;
LAB_00444acc:
  iVar1 = *(int *)(puVar12 + 2);
  iVar9 = 4;
  puVar18 = puVar12 + 0x153;
LAB_00444adc:
  if (iVar9 < iVar1 + -1) goto LAB_00444be4;
  for (lVar15 = 4; (int)lVar15 < iVar1; lVar15 = lVar15 + 1) {
    *(undefined1 *)(puVar12 + lVar15 * 5 + 0x143) = 1;
  }
  goto LAB_00444af8;
LAB_00444be4:
  puVar19 = (undefined8 *)*puVar18;
  iVar9 = iVar9 + 1;
  puVar17 = (undefined8 *)puVar18[5];
  iVar6 = *(int *)(puVar18 + 2);
  iVar5 = *(int *)(puVar18 + 7);
  iVar10 = iVar5 + *(int *)(puVar17 + 1);
  iVar2 = iVar6 + *(int *)(puVar19 + 1);
  puVar18 = puVar18 + 5;
  if (iVar10 < iVar2) goto code_r0x00444c14;
  goto LAB_00444adc;
code_r0x00444c14:
  uVar16 = puVar17[1];
  uVar13 = *puVar19;
  uVar3 = puVar19[1];
  *puVar19 = *puVar17;
  puVar19[1] = uVar16;
  *puVar17 = uVar13;
  puVar17[1] = uVar3;
  *(int *)(puVar19 + 1) = iVar10 - iVar6;
  *(int *)(puVar17 + 1) = iVar2 - iVar5;
  goto LAB_00444acc;
LAB_0044478c:
  do {
    while( true ) {
      FUN_00442198("Hex code (type L to list codes): ");
      if ((*(byte *)*puVar12 | 0x20) != 0x6c) break;
      FUN_00442304();
    }
    uVar25 = FUN_0040a32c((byte *)*puVar12,0,0x10);
  } while (0xff < uVar25);
  if (uVar25 == 0) {
    puts(
        "Type 0 means free space to many systems\n(but not to Linux). Having partitions of\ntype 0 is probably unwise."
        );
  }
  uVar8 = (uint)uVar25;
  if (((uVar8 & 0xffffff7f) == 5 || uVar8 == 0xf) ==
      ((*(byte *)(lVar15 + 4) & 0x7f) == 5 || *(byte *)(lVar15 + 4) == 0xf)) {
    if (bVar7 != uVar8) {
      *(char *)(lVar15 + 4) = (char)uVar25;
      pcVar23 = (char *)FUN_004419a8();
      printf("Changed system type of partition %u to %x (%s)\n",iVar9 + 1,uVar8,pcVar23);
      *(undefined1 *)(puVar12 + (long)iVar9 * 5 + 0x143) = 1;
    }
    goto switchD_00444504_caseD_72;
  }
  pcVar23 = "You cannot change a partition into an extended one or vice versa";
LAB_0044465c:
  puts(pcVar23);
  goto switchD_00444504_caseD_72;
switchD_004444c0_caseD_61:
  if (*(int *)(puVar12 + 6) == 0) {
    iVar9 = FUN_0044260c(1,*(undefined4 *)(puVar12 + 2));
    pcVar23 = (char *)puVar12[(long)iVar9 * 5 + 0x13f];
    if (((pcVar23[4] & 0x7fU) == 5 || pcVar23[4] == 0xf) && (*pcVar23 == '\0')) {
      printf("WARNING: Partition %u is an extended partition\n",iVar9 + 1);
    }
    *pcVar23 = (*pcVar23 == '\0') << 7;
    *(undefined1 *)(puVar12 + (long)iVar9 * 5 + 0x143) = 1;
  }
  else {
    uVar25 = 0x61;
LAB_00444584:
    pcVar23 = "%c: unknown command\n";
LAB_0044458c:
    printf(pcVar23,uVar25);
  }
  goto switchD_00444504_caseD_72;
}

