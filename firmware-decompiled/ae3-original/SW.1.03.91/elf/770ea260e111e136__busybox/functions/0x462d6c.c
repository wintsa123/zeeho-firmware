// 功能：功能未能确认；可见对 tcgetattr、tcsetattr 的调用。
// rea decompile_all
// name: FUN_00462d6c
// address: 0x462d6c
// body: available
// range: 0x462d6c-0x463287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x462e98 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x462ed0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00462d6c(undefined8 param_1,long param_2)

{
  char cVar1;
  cc_t cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint uVar15;
  code *pcVar16;
  char *pcVar17;
  char *pcVar18;
  undefined8 uVar19;
  code *local_90;
  termios local_80;
  termios local_40;
  
  puVar13 = &DAT_004be000;
  uVar12 = 0x10;
  uVar15 = 0;
  pcVar14 = (char *)0x0;
  uVar19 = 0;
  DAT_004be068 = "standard input";
  DAT_004be070 = 0x50;
  pcVar16 = FUN_004629b0;
  local_90 = FUN_004625d0;
  do {
    uVar6 = uVar15 + 1;
    uVar7 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
    pcVar17 = *(char **)(param_2 + uVar7);
    if (pcVar17 == (char *)0x0) {
      if ((uVar12 & 0xc) == 0xc) {
        pcVar14 = "-a and -g are mutually exclusive";
      }
      else {
        if (((uVar12 & 0xc) == 0) || (uVar12 >> 4 != 0)) {
          if (pcVar14 != (char *)0x0) {
            DAT_004be068 = pcVar14;
            uVar10 = FUN_00408cec(pcVar14);
            FUN_00408d9c(uVar10,0);
            FUN_004084fc(0);
          }
          local_80.c_iflag = 0;
          local_80.c_oflag = 0;
          local_80.c_cflag = 0;
          local_80.c_lflag = 0;
          local_80.c_line = '\0';
          local_80.c_cc[0] = '\0';
          local_80.c_cc[1] = '\0';
          local_80.c_cc[2] = '\0';
          local_80.c_cc[3] = '\0';
          local_80.c_cc[4] = '\0';
          local_80.c_cc[5] = '\0';
          local_80.c_cc[6] = '\0';
          local_80.c_cc[7] = '\0';
          local_80.c_cc[8] = '\0';
          local_80.c_cc[9] = '\0';
          local_80.c_cc[10] = '\0';
          local_80.c_cc[0xb] = '\0';
          local_80.c_cc[0xc] = '\0';
          local_80.c_cc[0xd] = '\0';
          local_80.c_cc[0xe] = '\0';
          local_80.c_cc[0xf] = '\0';
          local_80.c_cc[0x10] = '\0';
          local_80.c_cc[0x11] = '\0';
          local_80.c_cc[0x12] = '\0';
          local_80.c_cc[0x13] = '\0';
          local_80.c_cc[0x14] = '\0';
          local_80.c_cc[0x15] = '\0';
          local_80.c_cc[0x16] = '\0';
          local_80.c_cc[0x17] = '\0';
          local_80.c_cc[0x18] = '\0';
          local_80.c_cc[0x19] = '\0';
          local_80.c_cc[0x1a] = '\0';
          local_80.c_cc[0x1b] = '\0';
          local_80.c_cc[0x1c] = '\0';
          local_80.c_cc[0x1d] = '\0';
          local_80.c_cc[0x1e] = '\0';
          local_80.c_cc[0x1f] = '\0';
          local_80._49_3_ = 0;
          local_80.c_ispeed = 0;
          local_80.c_ospeed = 0;
          iVar4 = tcgetattr(0,&local_80);
          if (iVar4 == 0) goto LAB_00463050;
LAB_00463044:
          pcVar14 = "%s";
LAB_0046304c:
          FUN_00462cc8(pcVar14);
LAB_00463050:
          if (uVar12 != 0) {
            uVar5 = FUN_004088f8(1);
            puVar13[0x1c] = uVar5;
            (*pcVar16)(&local_80,uVar19);
            return 0;
          }
          puVar13 = (undefined4 *)0x0;
LAB_004630c4:
          uVar15 = uVar12 + 1;
          pcVar16 = (code *)(ulong)uVar15;
          uVar7 = -(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | (long)pcVar16 << 3;
          pcVar14 = *(char **)(param_2 + uVar7);
          if (pcVar14 == (char *)0x0) break;
          pcVar17 = *(char **)(param_2 + uVar7 + 8);
          if (*pcVar14 == '-') goto code_r0x004630a4;
          lVar11 = FUN_00462768(pcVar14);
          if (lVar11 != 0) {
            uVar10 = 0;
            goto LAB_004630b8;
          }
          iVar4 = FUN_00407d98(&DAT_004a96ea,pcVar14);
          if (iVar4 < 0) {
            uVar6 = FUN_00462798(pcVar14);
            if ((uVar6 >> 7 & 1) != 0) {
              uVar15 = uVar12 + 2;
            }
            uVar12 = uVar15;
            if (uVar6 == 0x82) {
              uVar10 = FUN_0048630c(pcVar17,&DAT_0048a008);
              uVar5 = 0xffffffff;
LAB_004631f4:
              FUN_00462cdc(uVar10,uVar5);
            }
            else if ((int)uVar6 < 0x83) {
              if (uVar6 == 6) {
                FUN_00462924(&local_80,0);
              }
              else {
                if (uVar6 == 0x81) {
                  cVar2 = FUN_0048630c(pcVar17,&DAT_0048a008);
                  local_80.c_line = cVar2;
                  goto LAB_004630bc;
                }
                if (uVar6 != 5) goto LAB_004631a8;
                FUN_0046289c(0);
              }
            }
            else {
              if (uVar6 == 0x87) {
                uVar10 = 0;
              }
              else {
                if ((int)uVar6 < 0x88) {
                  if ((int)uVar6 < 0x85) {
                    uVar5 = FUN_0048630c(pcVar17,&DAT_0048a008);
                    uVar10 = 0xffffffff;
                    goto LAB_004631f4;
                  }
                }
                else if (uVar6 == 0x88) {
                  uVar10 = 1;
                  goto LAB_00463264;
                }
LAB_004631a8:
                iVar4 = FUN_00462ba0(pcVar14,&local_80);
                if (iVar4 == 1) goto LAB_004630bc;
                uVar10 = 2;
                pcVar17 = pcVar14;
              }
LAB_00463264:
              FUN_00462c70(uVar10,pcVar17,&local_80);
              puVar13 = (undefined4 *)0x3;
            }
            goto LAB_004630c4;
          }
          uVar12 = uVar12 + 2;
          FUN_004627d0(&DAT_0048a95e + (long)iVar4 * 2,pcVar17,&local_80);
          goto LAB_004630bc;
        }
        pcVar14 = "modes may not be set when -a or -g is used";
      }
LAB_00462e98:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8(pcVar14);
    }
    lVar11 = uVar7 + 8;
    pcVar18 = *(char **)(param_2 + lVar11);
    if (*pcVar17 == '-') {
      lVar8 = FUN_00462768(pcVar17 + 1);
      if (lVar8 == 0) {
        lVar8 = 1;
LAB_00462e4c:
        while( true ) {
          cVar1 = pcVar17[lVar8];
          if (cVar1 == '\0') break;
          lVar8 = lVar8 + 1;
          if (cVar1 == 'a') goto LAB_00462e40;
          if (cVar1 != 'g') {
            if (cVar1 != 'F') goto LAB_00462e70;
            if (pcVar14 != (char *)0x0) {
              pcVar14 = "only one device may be specified";
              goto LAB_00462e98;
            }
            pcVar14 = pcVar17 + lVar8;
            if (pcVar17[lVar8] == '\0') {
              if (pcVar18 != (char *)0x0) {
                for (plVar9 = (long *)(param_2 + lVar11); *plVar9 != 0; plVar9 = plVar9 + 1) {
                  *plVar9 = plVar9[1];
                }
                pcVar14 = pcVar18;
                break;
              }
              pcVar17 = "-F";
              goto LAB_00462ec8;
            }
            break;
          }
          uVar12 = uVar12 | 8;
          pcVar16 = local_90;
        }
        goto LAB_00462e38;
      }
      if ((*(byte *)(lVar8 + 1) >> 2 & 1) == 0) {
LAB_00462e70:
        pcVar14 = "invalid argument \'%s\'";
LAB_00462ed0:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar14,pcVar17);
      }
      uVar12 = uVar12 & 0xffffffef;
    }
    else {
      uVar12 = uVar12 & 0xffffffef;
      lVar11 = FUN_00462768(pcVar17);
      if (lVar11 == 0) {
        iVar4 = FUN_00407d98(&DAT_004a96ea,pcVar17);
        if (iVar4 < 0) {
          uVar3 = FUN_00462798(pcVar17);
          if ((uVar3 >> 7 & 1) != 0) {
            if (pcVar18 == (char *)0x0) goto LAB_00462ec8;
            uVar6 = uVar15 + 2;
          }
          if ((int)uVar3 < 0x85) {
            if ((int)uVar3 < 0x81) {
              if (1 < uVar3 - 5) goto LAB_00462f6c;
            }
            else {
              FUN_004862e4(pcVar18,1,0x7fffffff,&DAT_0048a008);
            }
          }
          else {
            if (uVar3 == 0x87) {
              uVar10 = 0;
            }
            else {
              if (uVar3 != 0x88) {
LAB_00462f6c:
                iVar4 = FUN_00462ba0(pcVar17,&local_80);
                if (iVar4 != 1) {
                  FUN_0048653c(pcVar17);
                  iVar4 = FUN_00484fb4();
                  if (iVar4 == -1) goto LAB_00462e70;
                }
                goto LAB_00462e38;
              }
              uVar10 = 1;
            }
            FUN_00462c70(uVar10,pcVar18,&local_80);
          }
        }
        else {
          if (pcVar18 == (char *)0x0) {
LAB_00462ec8:
            pcVar14 = "%s requires an argument";
            goto LAB_00462ed0;
          }
          FUN_004627d0(&DAT_0048a95e + (long)iVar4 * 2,pcVar18,&local_80);
          uVar6 = uVar15 + 2;
        }
      }
    }
LAB_00462e38:
    uVar15 = uVar6;
  } while( true );
  if (((ulong)puVar13 & 1) == 0) {
    return 0;
  }
  iVar4 = tcsetattr(0,1,&local_80);
  if (iVar4 != 0) goto LAB_00463044;
  local_40.c_iflag = 0;
  local_40.c_oflag = 0;
  local_40.c_cflag = 0;
  local_40.c_lflag = 0;
  local_40.c_line = '\0';
  local_40.c_cc[0] = '\0';
  local_40.c_cc[1] = '\0';
  local_40.c_cc[2] = '\0';
  local_40.c_cc[3] = '\0';
  local_40.c_cc[4] = '\0';
  local_40.c_cc[5] = '\0';
  local_40.c_cc[6] = '\0';
  local_40.c_cc[7] = '\0';
  local_40.c_cc[8] = '\0';
  local_40.c_cc[9] = '\0';
  local_40.c_cc[10] = '\0';
  local_40.c_cc[0xb] = '\0';
  local_40.c_cc[0xc] = '\0';
  local_40.c_cc[0xd] = '\0';
  local_40.c_cc[0xe] = '\0';
  local_40.c_cc[0xf] = '\0';
  local_40.c_cc[0x10] = '\0';
  local_40.c_cc[0x11] = '\0';
  local_40.c_cc[0x12] = '\0';
  local_40.c_cc[0x13] = '\0';
  local_40.c_cc[0x14] = '\0';
  local_40.c_cc[0x15] = '\0';
  local_40.c_cc[0x16] = '\0';
  local_40.c_cc[0x17] = '\0';
  local_40.c_cc[0x18] = '\0';
  local_40.c_cc[0x19] = '\0';
  local_40.c_cc[0x1a] = '\0';
  local_40.c_cc[0x1b] = '\0';
  local_40.c_cc[0x1c] = '\0';
  local_40.c_cc[0x1d] = '\0';
  local_40.c_cc[0x1e] = '\0';
  local_40.c_cc[0x1f] = '\0';
  local_40._49_3_ = 0;
  local_40.c_ispeed = 0;
  local_40.c_ospeed = 0;
  iVar4 = tcgetattr(0,&local_40);
  if (iVar4 != 0) goto LAB_00463044;
  iVar4 = memcmp(&local_80,&local_40,0x3c);
  if (iVar4 == 0) {
    return 0;
  }
  pcVar14 = "%s: cannot perform all requested operations";
  goto LAB_0046304c;
code_r0x004630a4:
  lVar11 = FUN_00462768(pcVar14 + 1);
  uVar12 = uVar15;
  if (lVar11 == 0) goto LAB_004630c4;
  uVar10 = 1;
LAB_004630b8:
  FUN_004621f4(lVar11,uVar10,&local_80);
  uVar12 = uVar15;
LAB_004630bc:
  puVar13 = (undefined4 *)(ulong)((uint)puVar13 | 1);
  goto LAB_004630c4;
LAB_00462e40:
  uVar12 = uVar12 | 4;
  uVar19 = 1;
  pcVar16 = FUN_004629b0;
  goto LAB_00462e4c;
}

