// 功能：功能未能确认；可见对 setlocale、strstr 的调用。
// rea decompile_all
// name: FUN_00401900
// address: 0x401900
// body: available
// range: 0x401900-0x402167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f118367058332733b494162b80bcd558f2986cd393d33c1ec2f326a48012cca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401cdc to 0x4015e0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00401900(int param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  code *pcVar9;
  ulong *puVar10;
  ssize_t sVar11;
  ushort **ppuVar12;
  int *piVar13;
  long lVar14;
  undefined **ppuVar15;
  uint uVar16;
  undefined8 *puVar17;
  int __fd;
  code *pcVar18;
  ulong *local_e8;
  ulong local_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  char local_c0 [64];
  uint local_80 [4];
  uint local_70;
  long local_50;
  
  program_invocation_name = program_invocation_short_name;
  setlocale(6,"");
  FUN_00403410(FUN_0040327c);
  local_c0[0x31] = '\0';
  local_c0[0x32] = '\0';
  local_c0[0x33] = '\0';
  local_c0[0x34] = '\0';
  local_c0[0x35] = '\0';
  local_c0[0x36] = '\0';
  local_c0[0x37] = '\0';
  local_c0[0x38] = '\0';
  local_c0[0] = '\0';
  local_c0[0x39] = '\0';
  local_c0[0x3a] = '\0';
  local_c0[0x3b] = '\0';
  local_c0[0x3c] = '\0';
  local_c0[1] = '\0';
  local_c0[2] = '\0';
  local_c0[3] = '\0';
  local_c0[4] = '\0';
  local_c0[5] = '\0';
  local_c0[6] = '\0';
  local_c0[7] = '\0';
  local_c0[8] = '\0';
  local_c0[9] = '\0';
  local_c0[10] = '\0';
  local_c0[0xb] = '\0';
  local_c0[0xc] = '\0';
  local_c0[0xd] = '\0';
  local_c0[0xe] = '\0';
  local_c0[0xf] = '\0';
  local_c0[0x10] = '\0';
  local_c0[0x3d] = '\0';
  local_c0[0x3e] = '\0';
  local_c0[0x3f] = 0;
  local_c0[0x11] = '\0';
  local_c0[0x12] = '\0';
  local_c0[0x13] = '\0';
  local_c0[0x14] = '\0';
  local_c0[0x15] = '\0';
  local_c0[0x16] = '\0';
  local_c0[0x17] = '\0';
  local_c0[0x18] = '\0';
  local_c0[0x19] = '\0';
  local_c0[0x1a] = '\0';
  local_c0[0x1b] = '\0';
  local_c0[0x1c] = '\0';
  local_c0[0x1d] = '\0';
  local_c0[0x1e] = '\0';
  local_c0[0x1f] = '\0';
  local_c0[0x20] = '\0';
  local_c0[0x21] = '\0';
  local_c0[0x22] = '\0';
  local_c0[0x23] = '\0';
  local_c0[0x24] = '\0';
  local_c0[0x25] = '\0';
  local_c0[0x26] = '\0';
  local_c0[0x27] = '\0';
  local_c0[0x28] = '\0';
  local_c0[0x29] = '\0';
  local_c0[0x2a] = '\0';
  local_c0[0x2b] = '\0';
  local_c0[0x2c] = '\0';
  local_c0[0x2d] = '\0';
  local_c0[0x2e] = '\0';
  local_c0[0x2f] = '\0';
  local_c0[0x30] = '\0';
  pcVar6 = strstr(program_invocation_short_name,"pkill");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "lad:vw";
  }
  else {
    DAT_00416228 = 1;
    lVar14 = 1;
    do {
      iVar5 = (int)lVar14;
      if (param_1 <= iVar5) goto LAB_004019fc;
      pcVar6 = *(char **)(param_2 + lVar14 * 8);
      lVar1 = lVar14 * 8;
      lVar14 = lVar14 + 1;
    } while ((*pcVar6 != '-') || (iVar3 = signal_name_to_number(pcVar6 + 1), iVar3 < 0));
    uVar4 = param_1 - iVar5;
    param_1 = param_1 + -1;
    memmove((void *)(param_2 + lVar1),(void *)(param_2 + lVar14 * 8),
            -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3);
    DAT_004161e4 = iVar3;
LAB_004019fc:
    pcVar6 = "e";
  }
  pcVar18 = FUN_004026bc;
  iVar5 = 0;
  strcat(local_c0,pcVar6);
  strcat(local_c0,"LF:cfinoxP:g:s:u:U:G:t:?Vh");
LAB_00401a3c:
  uVar7 = getopt_long(param_1,param_2,local_c0,&PTR_s_signal_00404478,0);
  iVar3 = (int)uVar7;
  if (iVar3 == -1) {
    ppuVar15 = &PTR_dev_to_tty_00416000;
    if (DAT_004162b8 == 0) {
      if (DAT_004162b0 == (char *)0x0) goto LAB_00401e60;
    }
    else if (DAT_004162b0 == (char *)0x0) {
      pcVar6 = "-L without -F makes no sense\nTry `%s --help\' for more information.";
      goto LAB_00401a84;
    }
    uVar4 = open64(DAT_004162b0,0x900);
    pcVar9 = (code *)(ulong)uVar4;
    pcVar18 = pcVar9;
    if (-1 < (int)uVar4) goto LAB_00401e3c;
    ppuVar15 = (undefined **)&DAT_00416228;
    DAT_00416298 = 0;
LAB_00401e24:
    pcVar6 = "pidfile not valid\nTry `%s --help\' for more information.";
    uVar8 = 1;
    pcVar18 = pcVar9;
    do {
      pcVar9 = (code *)error(uVar8,0,pcVar6,program_invocation_short_name);
LAB_00401e3c:
      iVar3 = FUN_00403440(pcVar9,local_80);
      __fd = (int)pcVar18;
      if (((iVar3 == 0) && ((local_70 & 0xf000) == 0x8000)) && (0 < local_50)) {
        if ((*(int *)(ppuVar15 + 0x57) != 0) &&
           ((iVar3 = flock(pcVar18,5), iVar3 != -1 ||
            (piVar13 = __errno_location(), *piVar13 != 0xb)))) {
          local_e0 = local_e0 & 0xffffffff00000000;
          local_d8 = 0;
          uStack_d0 = 0;
          iVar3 = fcntl(__fd,6,&local_e0);
          if ((iVar3 != -1) || (piVar13 = __errno_location(), *piVar13 != 0xd && *piVar13 != 0xb))
          goto LAB_00401e48;
        }
        local_e0 = 0;
        local_d8 = local_d8 & 0xffffffff00000000;
        sVar11 = read(__fd,&local_e0,0xb);
        if ((((int)sVar11 < 1) ||
            (uVar7 = strtoul((char *)&local_e0,(char **)&local_e8,10), local_e8 <= &local_e0)) ||
           (((int)uVar7 < 1 ||
            ((uVar2 = *local_e8, (byte)uVar2 != 0 &&
             (ppuVar12 = __ctype_b_loc(), ((*ppuVar12)[(byte)uVar2] >> 0xd & 1) == 0))))))
        goto LAB_00401e48;
        puVar17 = (undefined8 *)FUN_004029a0(0x20);
        *puVar17 = 1;
        puVar17[2] = (long)(int)uVar7;
      }
      else {
LAB_00401e48:
        puVar17 = (undefined8 *)0x0;
      }
      close(__fd);
      ppuVar15[0x53] = (undefined *)puVar17;
      pcVar9 = pcVar18;
      if (puVar17 == (undefined8 *)0x0) goto LAB_00401e24;
LAB_00401e60:
      param_1 = param_1 - optind;
      if (param_1 == 1) {
        ppuVar15[0x46] = *(undefined **)(param_2 + (long)optind * 8);
LAB_00401e80:
        puVar10 = (ulong *)FUN_004029e4(local_80);
        uVar4 = local_80[0];
        if (*(int *)(ppuVar15 + 0x45) == 0) {
          if (*(int *)((long)ppuVar15 + 700) == 0) {
            if ((*(int *)(ppuVar15 + 0x54) == 0) && (*(int *)((long)ppuVar15 + 0x23c) == 0)) {
              pcVar6 = PTR_s__00404905_0x41_004161e8;
              for (lVar14 = 0; (int)lVar14 < (int)uVar4; lVar14 = lVar14 + 1) {
                if (uVar4 == (int)lVar14 + 1U) {
                  pcVar6 = "\n";
                }
                printf("%ld%s",puVar10[lVar14 * 2],pcVar6);
              }
            }
            else {
              uVar16 = 0;
              pcVar6 = PTR_s__00404905_0x41_004161e8;
              while ((int)uVar16 < (int)uVar4) {
                uVar16 = uVar16 + 1;
                if (uVar4 == uVar16) {
                  pcVar6 = "\n";
                }
                printf("%lu %s%s",*puVar10,(char *)puVar10[1],pcVar6);
                puVar10 = puVar10 + 2;
              }
            }
          }
          else {
            fprintf(stdout,"%d\n",(ulong)local_80[0]);
          }
          uVar4 = local_80[0];
        }
        else {
          uVar4 = 0;
          for (lVar14 = 0; (int)lVar14 < (int)local_80[0]; lVar14 = lVar14 + 1) {
            iVar5 = kill((__pid_t)puVar10[lVar14 * 2],DAT_004161e4);
            if (iVar5 == -1) {
              piVar13 = __errno_location();
              if (*piVar13 != 3) {
                error(0,*piVar13,"killing pid %ld failed",puVar10[lVar14 * 2]);
              }
            }
            else {
              if (*(int *)((long)ppuVar15 + 0x2a4) != 0) {
                printf("%s killed (pid %lu)\n",(char *)puVar10[lVar14 * 2 + 1],puVar10[lVar14 * 2]);
              }
              uVar4 = uVar4 + 1;
            }
          }
          if (*(int *)((long)ppuVar15 + 700) != 0) {
            fprintf(stdout,"%d\n");
          }
        }
        return uVar4 == 0;
      }
      if (param_1 < 2) {
        if (iVar5 != 0) goto LAB_00401e80;
        pcVar6 = "no matching criteria specified\nTry `%s --help\' for more information.";
      }
      else {
        pcVar6 = "only one pattern can be provided\nTry `%s --help\' for more information.";
      }
LAB_00401a84:
      uVar8 = 2;
    } while( true );
  }
  if (iVar3 == 0x68) {
LAB_00401e00:
    uVar7 = uVar7 & 0xffffffff;
    goto LAB_00401c88;
  }
  if (iVar3 < 0x69) {
    if (iVar3 == 0x56) {
      printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    if (0x56 < iVar3) {
      if (iVar3 == 100) {
        PTR_s__00404905_0x41_004161e8 = (undefined *)FUN_0040278c(optarg);
      }
      else if (iVar3 < 0x65) {
        if (iVar3 == 0x61) {
          DAT_0041623c = 1;
        }
        else if (iVar3 == 99) {
          DAT_004162bc = 1;
        }
      }
      else if (iVar3 == 0x66) {
        DAT_00416238 = 1;
      }
      else {
        if (0x66 < iVar3) {
          lVar14 = FUN_00402890(optarg,FUN_00402654);
          DAT_00416258 = lVar14;
          goto LAB_00401c80;
        }
        DAT_004162a4 = 1;
      }
      goto LAB_00401a3c;
    }
    if (iVar3 == 0x47) {
      lVar14 = FUN_00402890(optarg,FUN_00402724);
      DAT_00416248 = lVar14;
      goto LAB_00401c80;
    }
    if (0x47 < iVar3) {
      if (iVar3 == 0x50) goto LAB_00401c8c;
      if (iVar3 == 0x55) {
        lVar14 = FUN_00402890(optarg,FUN_004026bc);
        DAT_00416240 = lVar14;
        goto LAB_00401c80;
      }
      if (iVar3 == 0x4c) {
        DAT_004162b8 = DAT_004162b8 + 1;
      }
      goto LAB_00401a3c;
    }
    if (iVar3 == 0x3f) goto LAB_00401e00;
    if (iVar3 != 0x46) goto LAB_00401a3c;
    DAT_004162b0 = (char *)FUN_0040278c(optarg);
  }
  else {
    if (iVar3 == 0x75) {
      lVar14 = FUN_00402890(optarg,FUN_004026bc);
      DAT_00416278 = lVar14;
      goto LAB_00401c80;
    }
    if (iVar3 < 0x76) {
      if (iVar3 != 0x6e) {
        if (iVar3 < 0x6f) {
          if (iVar3 == 0x69) {
            if (DAT_00416288 != 0) goto LAB_00401c88;
            DAT_00416288 = 2;
          }
          else if (iVar3 == 0x6c) {
            DAT_004162a0 = 1;
          }
        }
        else {
          if (iVar3 == 0x73) {
            lVar14 = FUN_00402890(optarg,FUN_004025ec);
            DAT_00416260 = lVar14;
            goto LAB_00401c80;
          }
          if (0x73 < iVar3) {
            lVar14 = FUN_00402890(optarg,FUN_004027c4);
            DAT_00416268 = lVar14;
            goto LAB_00401c80;
          }
          if (iVar3 == 0x6f) {
            if (!((DAT_00416250 != 0 || DAT_00416280 != 0) || DAT_00416254 != 0)) {
              DAT_00416250 = 1;
              goto LAB_00401d44;
            }
            goto LAB_00401c84;
          }
        }
        goto LAB_00401a3c;
      }
      if (!((DAT_00416250 != 0 || DAT_00416280 != 0) || DAT_00416254 != 0)) {
        DAT_00416254 = 1;
LAB_00401d44:
        iVar5 = iVar5 + 1;
        goto LAB_00401a3c;
      }
    }
    else {
      if (iVar3 == 0x78) {
        DAT_00416284 = 1;
        goto LAB_00401a3c;
      }
      if (0x78 < iVar3) {
        if (iVar3 == 0x101) {
          DAT_00416270 = atoi((char *)optarg);
          if (DAT_00416270 == 0) goto LAB_00401c84;
          goto LAB_00401ae8;
        }
        if (iVar3 == 0x102) {
          lVar14 = FUN_00402890(optarg,FUN_004027ec);
          if (lVar14 == 0) goto LAB_00401c84;
        }
        else if (((iVar3 == 0x100) &&
                 (DAT_004161e4 = signal_name_to_number(optarg), DAT_004161e4 == -1)) &&
                (ppuVar12 = __ctype_b_loc(), ((*ppuVar12)[*optarg] >> 0xb & 1) != 0)) {
          DAT_004161e4 = atoi((char *)optarg);
        }
        goto LAB_00401a3c;
      }
      if (iVar3 != 0x76) {
        if (iVar3 == 0x77) {
          DAT_004162a8 = 1;
        }
        goto LAB_00401a3c;
      }
      if (!((DAT_00416250 != 0 || DAT_00416280 != 0) || DAT_00416254 != 0)) {
        DAT_00416280 = 1;
        goto LAB_00401a3c;
      }
    }
LAB_00401c84:
    do {
      uVar7 = 0x3f;
LAB_00401c88:
      FUN_00402350(uVar7);
LAB_00401c8c:
      lVar14 = FUN_00402890(optarg,FUN_004025a4);
      DAT_00416290 = lVar14;
LAB_00401c80:
    } while (lVar14 == 0);
  }
LAB_00401ae8:
  iVar5 = iVar5 + 1;
  goto LAB_00401a3c;
}

