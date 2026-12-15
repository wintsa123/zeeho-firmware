// 功能：功能未能确认；可见对 strcmp、exit 的调用。
// rea decompile_all
// name: FUN_00407668
// address: 0x407668
// body: available
// range: 0x407668-0x4081db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40798c to 0x401e30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00407668(void)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  void *pvVar12;
  long *plVar13;
  long *plVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  long lVar17;
  size_t __size;
  long lVar18;
  
LAB_00407698:
  do {
    DAT_00423500 = DAT_00423500 + 1;
    if (DAT_00423504 <= (int)DAT_00423500) {
      return (char *)0x0;
    }
    uVar5 = -(ulong)(DAT_00423500 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_00423500 << 3;
    lVar9 = DAT_00423508 + uVar5;
    pbVar6 = *(byte **)(DAT_00423508 + uVar5);
    bVar2 = *pbVar6;
    if (((bVar2 & 0xffffffdf) - 0x41 & 0xff) < 0x1a) {
      if ((DAT_00423510 != 0) && ((DAT_004222e8 >> 4 & 1) == 0)) {
        return "way bad";
      }
LAB_00407bd0:
      DAT_004222ec = 1;
      if (*pbVar6 == 0x2d) {
        DAT_004234f8 = pbVar6;
        if (DAT_00423510 == 0) {
          DAT_004222ec = 1;
          return "cannot happen - problem #1";
        }
      }
      else {
        DAT_004234f8 = pbVar6 + -1;
        if ((DAT_004222e8 >> 4 & 1) == 0) {
          if (DAT_00423510 != 0) {
            DAT_004222ec = 1;
            return "second chance parse failed, not BSD or SysV";
          }
        }
        else if (DAT_00423510 == 0) {
          DAT_004222ec = 1;
          return "cannot happen - problem #2";
        }
      }
LAB_00407c04:
      pbVar8 = DAT_004234f8 + 1;
      pbVar6 = DAT_004234f8 + 1;
      DAT_004234f8 = pbVar8;
      if (*pbVar6 != 0) {
        switch(*pbVar6) {
        case 0x2d:
          return "embedded \'-\' among BSD options makes no sense";
        default:
          return "unsupported option (BSD syntax)";
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          goto switchD_00407c30_caseD_30;
        case 0x48:
          DAT_004223b0 = DAT_004223b0 | 1;
          goto LAB_00407c80;
        case 0x4c:
          if ((DAT_00423504 != 2) || (iVar4 = strcmp(*(char **)(DAT_00423508 + 8),"L"), iVar4 != 0))
          {
            return "the option is exclusive: L";
          }
          FUN_00406504();
          goto LAB_00407988;
        case 0x4d:
          goto switchD_00407c30_caseD_4d;
        case 0x4f:
          lVar9 = FUN_0040708c();
          if (lVar9 == 0) {
            return "format or sort specification must follow O";
          }
          uVar16 = 3;
          goto LAB_004078fc;
        case 0x53:
          DAT_00422384 = 1;
          goto LAB_00407c04;
        case 0x54:
          plVar11 = malloc(0x18);
          puVar10 = malloc(0x40);
          *puVar10 = DAT_00422360;
          plVar11[1] = (long)puVar10;
          plVar11[2] = 0xb00000001;
          *plVar11 = (long)DAT_00422340;
          DAT_00422340 = plVar11;
          goto LAB_00407c04;
        case 0x55:
          lVar9 = FUN_0040708c();
          if (lVar9 == 0) {
            return "list of users must follow U";
          }
          goto LAB_00407b54;
        case 0x56:
          if ((DAT_00423504 != 2) || (iVar4 = strcmp(*(char **)(DAT_00423508 + 8),"V"), iVar4 != 0))
          {
            return "the option is exclusive: V";
          }
          goto LAB_00407984;
        case 0x57:
          return "obsolete W option not supported (you have a /dev/drum?)";
        case 0x58:
          DAT_0042236c = DAT_0042236c | 0x100;
          break;
        case 0x5a:
          DAT_00422378 = DAT_00422378 | 0x20;
          goto LAB_00407c04;
        case 0x61:
          DAT_004223a0 = DAT_004223a0 | 0x10;
          goto LAB_00407d9c;
        case 99:
          DAT_00422354 = 1;
          goto LAB_00407c04;
        case 0x65:
          DAT_00422358 = 1;
          goto LAB_00407c04;
        case 0x66:
          DAT_00422368 = 0x62;
          goto LAB_00407c04;
        case 0x67:
          DAT_004223a0 = DAT_004223a0 | 2;
          goto LAB_00407d9c;
        case 0x68:
          if (DAT_00422380 != 0) {
            return "only one heading option may be specified";
          }
          DAT_00422380 = 2;
          if ((DAT_004222e8 & 2) == 0) {
            DAT_00422380 = 1;
          }
          goto LAB_00407c04;
        case 0x6a:
          DAT_0042236c = DAT_0042236c | 8;
          break;
        case 0x6b:
          lVar9 = FUN_0040708c();
          if (lVar9 == 0) {
            return "long sort specification must follow \'k\'";
          }
          uVar16 = 6;
          goto LAB_004078fc;
        case 0x6c:
          DAT_0042236c = DAT_0042236c | 0x10;
          break;
        case 0x6d:
          if ((DAT_004222e8 >> 6 & 1) != 0) {
            DAT_0042236c = DAT_0042236c | 0x200;
            break;
          }
          if ((DAT_004222e8 >> 2 & 1) == 0) {
switchD_00407c30_caseD_4d:
            DAT_004223b0 = DAT_004223b0 | 2;
LAB_00407c80:
          }
          else {
            FUN_0040951c(&DAT_004100b8,5);
          }
          goto LAB_00407c04;
        case 0x6e:
          DAT_004223bc = 1;
          DAT_004223b8 = 1;
          goto LAB_00407c04;
        case 0x6f:
          lVar9 = FUN_0040708c();
          if (lVar9 == 0) {
            return "format specification must follow o";
          }
          uVar16 = 4;
          goto LAB_004078fc;
        case 0x70:
          pbVar8 = (byte *)FUN_0040708c();
          if (pbVar8 == (byte *)0x0) {
            return "list of process IDs must follow p";
          }
          goto switchD_00407c30_caseD_30;
        case 0x71:
          lVar9 = FUN_0040708c();
          if (lVar9 == 0) {
            return "List of process IDs must follow q.";
          }
          goto LAB_00407ac4;
        case 0x72:
          DAT_00422394 = 1;
          goto LAB_00407c04;
        case 0x73:
          DAT_0042236c = DAT_0042236c | 0x20;
          break;
        case 0x74:
          lVar9 = FUN_0040708c();
          if (lVar9 != 0) goto LAB_00407b20;
          plVar11 = malloc(0x18);
          puVar10 = malloc(0x40);
          *puVar10 = DAT_00422360;
          plVar11[1] = (long)puVar10;
          plVar11[2] = 0xb00000001;
          *plVar11 = (long)DAT_00422340;
          DAT_00422340 = plVar11;
          goto LAB_00407698;
        case 0x75:
          DAT_0042236c = DAT_0042236c | 0x40;
          break;
        case 0x76:
          DAT_0042236c = DAT_0042236c | 0x80;
          break;
        case 0x77:
          goto switchD_00407c30_caseD_77;
        case 0x78:
          DAT_004223a0 = DAT_004223a0 | 1;
LAB_00407d9c:
          goto LAB_00407c04;
        }
        goto LAB_00407c04;
      }
      goto LAB_00407698;
    }
    if ((bVar2 - 0x30 < 10) || (bVar2 == 0x2b)) {
LAB_00407f58:
      iVar4 = DAT_00423504 - DAT_00423500;
      DAT_00423500 = DAT_00423504 - 1;
      DAT_004222ec = 1;
      plVar11 = malloc(0x18);
      __size = (long)iVar4 << 6;
      pvVar12 = malloc(__size);
      plVar11[1] = (long)pvVar12;
      *(undefined4 *)(plVar11 + 2) = 0;
      plVar13 = malloc(0x18);
      pvVar12 = malloc(__size);
      plVar13[1] = (long)pvVar12;
      *(undefined4 *)(plVar13 + 2) = 0;
      plVar14 = malloc(0x18);
      lVar18 = 0;
      pvVar12 = malloc(__size);
      plVar14[1] = (long)pvVar12;
      *(undefined4 *)(plVar14 + 2) = 0;
      while (lVar18 != (long)iVar4 * 8) {
        pcVar7 = *(char **)(lVar9 + lVar18);
        if (*pcVar7 == '+') {
          uVar1 = *(uint *)(plVar14 + 2);
          lVar17 = plVar14[1];
          *(uint *)(plVar14 + 2) = uVar1 + 1;
LAB_00408090:
          pcVar7 = pcVar7 + 1;
          lVar17 = lVar17 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6);
        }
        else {
          if (*pcVar7 == '-') {
            uVar1 = *(uint *)(plVar13 + 2);
            lVar17 = plVar13[1];
            *(uint *)(plVar13 + 2) = uVar1 + 1;
            goto LAB_00408090;
          }
          uVar1 = *(uint *)(plVar11 + 2);
          *(uint *)(plVar11 + 2) = uVar1 + 1;
          lVar17 = plVar11[1] + (-(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6);
        }
        pcVar7 = (char *)FUN_00406da4(pcVar7,lVar17);
        lVar18 = lVar18 + 8;
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
      }
      if ((int)plVar11[2] != 0) {
        *plVar11 = (long)DAT_00422340;
        DAT_00422340 = plVar11;
        *(undefined4 *)((long)plVar11 + 0x14) = 10;
      }
      if ((int)plVar13[2] != 0) {
        *plVar13 = (long)DAT_00422340;
        DAT_00422340 = plVar13;
        *(undefined4 *)((long)plVar13 + 0x14) = 9;
      }
      if ((int)plVar14[2] != 0) {
        *plVar14 = (long)DAT_00422340;
        DAT_00422340 = plVar14;
        *(undefined4 *)((long)plVar14 + 0x14) = 0xc;
      }
      goto LAB_00407698;
    }
    if (bVar2 != 0x2d) {
LAB_004080dc:
      return "garbage option";
    }
    bVar2 = pbVar6[1];
    if (((bVar2 & 0xffffffdf) - 0x41 & 0xff) < 0x1a) {
      if (DAT_00423510 != 0) goto LAB_00407bd0;
      bVar3 = false;
      iVar4 = DAT_004234f0;
LAB_004077e4:
      pbVar6 = pbVar6 + 1;
      DAT_004234f8 = pbVar6;
      if (*pbVar6 == 0) goto code_r0x004077ec;
      switch(*pbVar6) {
      case 0x2d:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        return "embedded \'-\' among SysV options makes no sense";
      default:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        return "unsupported SysV option";
      case 0x41:
      case 0x65:
        DAT_00422350 = 1;
        goto LAB_004077e4;
      case 0x43:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "list of command names must follow -C";
        }
        pcVar7 = (char *)FUN_00406f38(lVar9,FUN_00406bdc);
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
        uVar15 = 0xd;
        break;
      case 0x46:
        DAT_00422378 = DAT_00422378 | 0x80;
      case 0x66:
        DAT_004223b4 = 1;
        DAT_0042236c = DAT_0042236c | 1;
        goto LAB_004077e4;
      case 0x47:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "list of real groups must follow -G";
        }
        pcVar7 = (char *)FUN_00406f38(lVar9,FUN_00406ea0);
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
        uVar15 = 5;
        break;
      case 0x48:
        DAT_00422368 = 0x75;
        goto LAB_004077e4;
      case 0x4c:
        DAT_004223b0 = DAT_004223b0 | 0x10;
        goto LAB_004077e4;
      case 0x4d:
      case 0x5a:
        DAT_00422378 = DAT_00422378 | 0x20;
        goto LAB_004077e4;
      case 0x4e:
        DAT_0042238c = 1;
        goto LAB_004077e4;
      case 0x4f:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "format or sort specification must follow -O";
        }
        uVar16 = 1;
        goto LAB_004078fc;
      case 0x50:
        DAT_00422378 = DAT_00422378 | 0x10;
        goto LAB_004077e4;
      case 0x54:
        DAT_004223b0 = DAT_004223b0 | 8;
        goto LAB_004077e4;
      case 0x55:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "list of real users must follow -U";
        }
        pcVar7 = (char *)FUN_00406f38(lVar9,FUN_00406e08);
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
        uVar15 = 1;
        break;
      case 0x56:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        if ((DAT_00423504 != 2) || (iVar4 = strcmp(*(char **)(DAT_00423508 + 8),"-V"), iVar4 != 0))
        {
          return "the option is exclusive: -V";
        }
LAB_00407984:
        FUN_00406bb8();
LAB_00407988:
                    /* WARNING: Subroutine does not return */
        exit(0);
      case 0x61:
        DAT_004223a0 = DAT_004223a0 | 8;
        goto LAB_004077e4;
      case 99:
        DAT_00422378 = DAT_00422378 | 1;
        goto LAB_004077e4;
      case 100:
        DAT_004223a0 = DAT_004223a0 | 4;
        goto LAB_004077e4;
      case 0x67:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "list of session leaders OR effective group names must follow -g";
        }
        lVar18 = FUN_00406f38(lVar9,FUN_00406da4);
        if (lVar18 == 0) goto LAB_004079f4;
        lVar9 = FUN_00406f38(lVar9,FUN_00406ea0);
        if (lVar9 != 0) {
          return "list of session leaders OR effective group IDs was invalid";
        }
        uVar15 = 6;
        break;
      case 0x6a:
        if (DAT_00422328 == 0) {
          DAT_00422378 = DAT_00422378 | 2;
        }
        else {
          DAT_0042236c = DAT_0042236c | 2;
        }
        goto LAB_004077e4;
      case 0x6c:
        DAT_0042236c = DAT_0042236c | 4;
        goto LAB_004077e4;
      case 0x6d:
        DAT_004223b0 = DAT_004223b0 | 4;
        goto LAB_004077e4;
      case 0x6f:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "format specification must follow -o";
        }
        uVar16 = 2;
LAB_004078fc:
        FUN_0040951c(lVar9,uVar16);
        goto LAB_00407698;
      case 0x70:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        pbVar8 = (byte *)FUN_0040708c();
        if (pbVar8 == (byte *)0x0) {
          return "list of process IDs must follow -p";
        }
switchD_00407c30_caseD_30:
        pcVar7 = (char *)FUN_00406f38(pbVar8,FUN_00406da4);
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
        uVar15 = 10;
        break;
      case 0x71:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "List of process IDs must follow -q.";
        }
LAB_00407ac4:
        pcVar7 = (char *)FUN_00406f38(lVar9,FUN_00406da4);
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
        uVar15 = 0xf;
        break;
      case 0x73:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "list of session IDs must follow -s";
        }
        pcVar7 = (char *)FUN_00406f38(lVar9,FUN_00406da4);
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
LAB_004079f4:
        uVar15 = 0xc;
        break;
      case 0x74:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "list of terminals (pty, tty...) must follow -t";
        }
LAB_00407b20:
        pcVar7 = (char *)FUN_00406f38(lVar9,&LAB_00406c14);
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
        uVar15 = 0xb;
        break;
      case 0x75:
        if (bVar3) {
          DAT_004234f0 = iVar4;
        }
        lVar9 = FUN_0040708c();
        if (lVar9 == 0) {
          return "list of users must follow -u";
        }
LAB_00407b54:
        pcVar7 = (char *)FUN_00406f38(lVar9,FUN_00406e08);
        if (pcVar7 != (char *)0x0) {
          return pcVar7;
        }
        uVar15 = 2;
        break;
      case 0x77:
        iVar4 = iVar4 + 1;
        goto LAB_00407b78;
      case 0x78:
        if ((DAT_004222e8 & 0x800) != 0) goto switchD_00407814_caseD_79;
        if ((DAT_004222e8 & 0x400) == 0) {
          if (bVar3) {
            DAT_004234f0 = iVar4;
          }
          return "must set personality to get -x option";
        }
        iVar4 = iVar4 + 2;
        DAT_004223b4 = 1;
LAB_00407b78:
        bVar3 = true;
        goto LAB_004077e4;
      case 0x79:
        goto switchD_00407814_caseD_79;
      }
      *(undefined4 *)((long)DAT_00422340 + 0x14) = uVar15;
      goto LAB_00407698;
    }
    if (bVar2 - 0x30 < 10) goto LAB_00407f58;
    if ((bVar2 != 0x2d) || (0x19 < (byte)((pbVar6[2] & 0xdf) + 0xbf))) goto LAB_004080dc;
    pcVar7 = (char *)FUN_00407154();
    if (pcVar7 != (char *)0x0) {
      return pcVar7;
    }
  } while( true );
switchD_00407c30_caseD_77:
  DAT_004234f0 = DAT_004234f0 + 1;
  goto LAB_00407c04;
code_r0x004077ec:
  if (bVar3) {
    DAT_004234f0 = iVar4;
  }
  goto LAB_00407698;
switchD_00407814_caseD_79:
  DAT_00422378 = DAT_00422378 | 4;
  goto LAB_004077e4;
}

