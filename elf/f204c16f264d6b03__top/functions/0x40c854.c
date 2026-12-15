// 功能：功能未能确认；可见对 putp、snprintf 的调用。
// rea decompile_all
// name: FUN_0040c854
// address: 0x40c854
// body: available
// range: 0x40c854-0x40d207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0040c854(int param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  ulong uVar17;
  char *local_bf0;
  int local_bd0;
  int local_bcc;
  char acStack_bc8 [8];
  char acStack_bc0 [64];
  char acStack_b80 [128];
  char local_b00 [256];
  char acStack_a00 [512];
  undefined4 local_800 [512];
  
  lVar14 = 0;
  do {
    if (DAT_0042432c <= (int)lVar14) {
      FUN_004044ac(DAT_0044bae8,param_1);
      FUN_00409d88();
      return;
    }
    piVar15 = *(int **)(*(long *)(DAT_00424320 + 0x5a0) + lVar14 * 8);
    lVar14 = lVar14 + 1;
    iVar3 = *piVar15;
  } while (iVar3 != param_1);
  PTR_DAT_00423608 = &DAT_00425c00;
  putp();
LAB_0040c8ec:
  iVar7 = 0x7fffffff;
  putp(&DAT_00425ba0);
  FUN_00405cfc();
  do {
    lVar1 = DAT_00425968;
    iVar6 = DAT_00425958._4_4_;
    for (lVar14 = 0; (int)lVar14 < iVar6; lVar14 = lVar14 + 1) {
      *(undefined **)(lVar1 + lVar14 * 0x40 + 0x28) = &DAT_0040f96a;
    }
    *(undefined **)(lVar1 + (long)DAT_00426858 * 0x40 + 0x28) = &DAT_0040fa8c;
    local_b00[0] = '\0';
    for (lVar14 = 0; (int)lVar14 < DAT_00425958._4_4_; lVar14 = lVar14 + 1) {
      lVar1 = DAT_00425968 + lVar14 * 0x40;
      snprintf((char *)local_800,0x80," %s %s",*(char **)(lVar1 + 0x10),*(char **)(lVar1 + 0x28));
      strcat(local_b00,(char *)local_800);
    }
    putp(&DAT_00425c20);
    uVar10 = FUN_004044ac(DAT_0044b7b8,iVar3,piVar15 + 0xc2,local_b00);
    FUN_00408ed0(1,uVar10);
    iVar6 = FUN_00408050(&DAT_0040f899);
    pcVar11 = (char *)FUN_004044ac("%-*.*s",iVar6 + 0x50,iVar6 + 0x50,&DAT_0040f899);
    DAT_0042621c = 3;
    pcVar12 = (char *)FUN_00405ab8(0);
    lVar14 = DAT_00424320;
    iVar6 = FUN_004080c4(pcVar11,DAT_00425568);
    snprintf((char *)local_800,0x800,"%s%s%.*s%s",pcVar12,(char *)(lVar14 + 0x248),iVar6,pcVar11,
             &DAT_0042558e);
    putp(local_800);
    putp(&DAT_0042556c);
    fflush(stdout);
    if ((DAT_004243e0 != 0) || ((iVar7 == 0x7fffffff && (iVar7 = FUN_00407cc8(1), iVar7 < 1))))
    goto LAB_0040c8ec;
    if (iVar7 == 0x83) {
LAB_0040cedc:
      DAT_00426858 = DAT_00426858 + -1;
      if (DAT_00426858 < 0) {
        DAT_00426858 = DAT_00425958._4_4_ + -1;
      }
LAB_0040cef0:
      iVar7 = 0x7fffffff;
    }
    else {
      if (0x83 < iVar7) {
        if (iVar7 == 0x87) {
          DAT_00426858 = DAT_00425958._4_4_;
        }
        else {
          if (iVar7 == 0x88) {
            DAT_00426858 = 0;
            goto LAB_0040cedc;
          }
          if (iVar7 != 0x84) goto LAB_0040c8ec;
        }
        DAT_00426858 = DAT_00426858 + 1;
        if (DAT_00425958._4_4_ <= DAT_00426858) {
          DAT_00426858 = 0;
        }
        goto LAB_0040cef0;
      }
      if ((iVar7 != 0x1b) && (iVar7 != 0x71)) {
        if (iVar7 == 10) {
          iVar7 = FUN_00408050(DAT_0044bb00);
          pcVar11 = (char *)FUN_004044ac("%-*.*s",iVar7 + 0x50,iVar7 + 0x50,DAT_0044bb00);
          DAT_0042621c = 3;
          pcVar12 = (char *)FUN_00405ab8(0);
          lVar14 = DAT_00424320;
          iVar7 = FUN_004080c4(pcVar11,DAT_00425568);
          snprintf((char *)local_800,0x800,"%s%s%.*s%s",pcVar12,(char *)(lVar14 + 0x248),iVar7,
                   pcVar11,&DAT_0042558e);
          putp(local_800);
          putp(&DAT_0042556c);
          fflush(stdout);
          DAT_00425558 = DAT_00425968 + (long)DAT_00426858 * 0x40;
          (**(code **)(DAT_00425968 + (long)DAT_00426858 * 0x40))
                    (*(undefined8 *)(DAT_00425558 + 0x18),iVar3);
          DAT_0042685c = FUN_00408050(DAT_00425938);
          local_bf0 = "%s";
          local_bd0 = 0;
          local_bcc = 0;
LAB_0040cb60:
          do {
            putp(&DAT_00425ba0);
            FUN_00405cfc();
LAB_0040cb6c:
            if (local_bcc < 0) {
              local_bcc = 0;
            }
            if ((int)DAT_00425948 <= local_bd0) {
              local_bd0 = DAT_00425948 - 1;
            }
            if (local_bd0 < 0) {
              local_bd0 = 0;
            }
            if (*(int *)(DAT_00425558 + 0x38) < 0x16) {
              pcVar11 = local_bf0;
            }
            else {
              pcVar11 = "%.19s...";
            }
            snprintf(acStack_a00,0x200,pcVar11,*(undefined8 *)(DAT_00425558 + 0x30));
            snprintf(acStack_bc8,6,"%d",*piVar15);
            snprintf(acStack_bc0,0x40,"%s",piVar15 + 0xc2);
            putp(&DAT_00425c20);
            pcVar11 = " N/A ";
            if (**(char **)(DAT_00425558 + 0x30) != '\0') {
              pcVar11 = acStack_a00;
            }
            uVar10 = FUN_004044ac(DAT_0044b7c0,acStack_bc8,acStack_bc0,pcVar11);
            FUN_00408ed0(1,uVar10);
            iVar4 = local_bcc;
            iVar7 = local_bd0;
            iVar6 = DAT_00425780 - (DAT_0042621c + 1);
            iVar8 = snprintf(acStack_b80,0x80,"%d",DAT_00425948);
            iVar9 = snprintf(acStack_b80,0x80,"%d",iVar4 + DAT_00425568);
            uVar17 = (ulong)DAT_00425948;
            if (DAT_00425940 == 0) {
              uVar17 = 0;
              uVar16 = 0;
            }
            else {
              uVar16 = (ulong)(iVar7 + 1);
            }
            snprintf(acStack_b80,0x80,DAT_0044baf8,*(undefined8 *)(DAT_00425558 + 0x10),iVar8,uVar16
                     ,iVar8,uVar17,iVar9,iVar4 + 1,iVar9,iVar4 + DAT_00425568,DAT_00425940);
            iVar8 = FUN_00408050(acStack_b80);
            pcVar12 = (char *)FUN_004044ac("%-*.*s",iVar8 + 0x50,iVar8 + 0x50,acStack_b80);
            DAT_0042621c = 3;
            pcVar13 = (char *)FUN_00405ab8(0);
            pcVar11 = (char *)(DAT_00424320 + 0x248);
            iVar8 = FUN_004080c4(pcVar12,DAT_00425568);
            snprintf((char *)local_800,0x800,"%s%s%.*s%s",pcVar13,pcVar11,iVar8,pcVar12,
                     &DAT_0042558e);
            putp(local_800);
            putp(&DAT_0042556c);
            fflush(stdout);
            pcVar2 = (code *)&LAB_00404c50;
            if (DAT_0042685c != 0) {
              pcVar2 = FUN_0040775c;
            }
            iVar6 = iVar6 + iVar7;
            for (; iVar7 != iVar6; iVar7 = iVar7 + 1) {
              if ((int)DAT_00425948 <= iVar7) {
                putp(&DAT_00425bc0);
                break;
              }
              putp(&DAT_0040f77b);
              (*pcVar2)(iVar4,iVar7);
            }
            fflush(stdout);
            tcflush(0,0);
            if ((DAT_004243e0 != 0) || (iVar7 = FUN_00407cc8(1), iVar7 < 1)) goto LAB_0040cb60;
            if (iVar7 == 0x67) {
LAB_0040d1b4:
              local_bd0 = 0;
              local_bcc = 0;
              goto LAB_0040cb6c;
            }
            if (0x67 < iVar7) {
              if (iVar7 == 0x83) {
                local_bcc = local_bcc + -8;
              }
              else if (iVar7 < 0x84) {
                if (iVar7 == 0x71) goto LAB_0040ce38;
                if (iVar7 < 0x72) {
                  bVar5 = iVar7 == 0x6e;
LAB_0040cf94:
                  if (bVar5) {
LAB_0040cf98:
                    if (DAT_0042685c == 0) {
                      FUN_0040c5ec(iVar7,&local_bcc,&local_bd0);
                    }
                    else {
                      local_800[0] = FUN_0040406c(*(undefined8 *)
                                                   ((long)DAT_00425560 + (long)local_bd0 * 8),
                                                  local_bcc,1);
                      FUN_0040c5ec(iVar7,local_800,&local_bd0);
                      local_bcc = FUN_0040406c(*(undefined8 *)
                                                ((long)DAT_00425560 + (long)local_bd0 * 8),
                                               local_800[0],0);
                    }
                    PTR_DAT_00423608 = &DAT_00425c00;
                    putp();
                  }
                }
                else if (iVar7 == 0x81) {
                  local_bd0 = local_bd0 + -1;
                }
                else if (iVar7 == 0x82) {
                  local_bd0 = local_bd0 + 1;
                }
              }
              else if (iVar7 == 0x86) {
LAB_0040d194:
                local_bd0 = local_bd0 + (DAT_00425780 - (DAT_0042621c + 1)) + -1;
              }
              else if (iVar7 < 0x87) {
                if (iVar7 == 0x84) {
                  local_bcc = local_bcc + 8;
                }
                else {
                  bVar5 = iVar7 == 0x85;
LAB_0040d0c0:
                  if (bVar5) {
                    local_bd0 = local_bd0 - ((DAT_00425780 - (DAT_0042621c + 1)) + -1);
                  }
                }
              }
              else {
                if (iVar7 == 0x87) goto LAB_0040d1b4;
                if (iVar7 == 0x88) goto LAB_0040d14c;
              }
              goto LAB_0040cb6c;
            }
            if (iVar7 == 0x2f) goto LAB_0040cf98;
            if (iVar7 < 0x30) {
              if (iVar7 != 0x1b) {
                if (0x1b < iVar7) {
                  if (iVar7 != 0x20) {
                    bVar5 = iVar7 == 0x26;
                    goto LAB_0040cf94;
                  }
                  goto LAB_0040d194;
                }
                if (iVar7 != 10) goto LAB_0040cb6c;
                iVar7 = 0x7fffffff;
              }
LAB_0040ce38:
              putp(&DAT_00425ba0);
              free(DAT_00425938);
              free(DAT_00425560);
              goto LAB_0040cef4;
            }
            if (iVar7 == 0x47) {
LAB_0040d14c:
              local_bcc = 0;
              local_bd0 = DAT_00425948 - (DAT_00425780 - (DAT_0042621c + 1));
              goto LAB_0040cb6c;
            }
            if (0x47 < iVar7) {
              if (iVar7 != 0x4c) {
                bVar5 = iVar7 == 0x62;
                goto LAB_0040d0c0;
              }
              goto LAB_0040cf98;
            }
            if (iVar7 != 0x3d) goto LAB_0040cb6c;
            snprintf(acStack_a00,0x200,"%s: %s",*(char **)(DAT_00425558 + 8),
                     *(char **)(DAT_00425558 + 0x18));
            iVar7 = DAT_00425568;
            iVar6 = FUN_00408050(acStack_a00);
            pcVar12 = (char *)FUN_004044ac("%-*.*s",iVar7 + iVar6,iVar7 + iVar6,acStack_a00);
            DAT_0042621c = 3;
            pcVar13 = (char *)FUN_00405ab8(0);
            pcVar11 = (char *)(DAT_00424320 + 0x248);
            iVar7 = FUN_004080c4(pcVar12,DAT_00425568);
            snprintf((char *)local_800,0x800,"%s%s%.*s%s",pcVar13,pcVar11,iVar7,pcVar12,
                     &DAT_0042558e);
            putp(local_800);
            putp(&DAT_0042556c);
            fflush(stdout);
            iVar7 = FUN_00407cc8(1);
            if (0 < iVar7) goto LAB_0040cb6c;
          } while( true );
        }
        goto LAB_0040c8ec;
      }
    }
LAB_0040cef4:
    if (iVar7 == 0x71 || iVar7 == 0x1b) {
      return;
    }
  } while( true );
}

