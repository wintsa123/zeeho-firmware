// 功能：功能未能确认；可见对 snd_mixer_first_elem、snd_mixer_elem_next 的调用。
// rea decompile_all
// name: FUN_00405d80
// address: 0x405d80
// body: available
// range: 0x405d80-0x406793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x405e60 to 0x4042d0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00405d80(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  byte bVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  int *piVar18;
  long *plVar19;
  int *local_28;
  byte abStack_8 [8];
  
  FUN_00405d10();
  for (lVar11 = snd_mixer_first_elem(DAT_0041cab8); lVar11 != 0;
      lVar11 = snd_mixer_elem_next(lVar11)) {
    iVar4 = snd_mixer_elem_get_type(lVar11);
    if (iVar4 == 0) {
      iVar4 = snd_mixer_selem_is_enumerated(lVar11);
      if (iVar4 == 0) {
        if (DAT_0041caa0 == 0) {
          uVar3 = FUN_0040594c(lVar11);
        }
        else if (DAT_0041caa0 == 1) {
          uVar3 = FUN_00405b4c(lVar11);
        }
        else {
          uVar3 = FUN_0040594c(lVar11);
          iVar4 = FUN_00405b4c(lVar11);
          cVar2 = FUN_00405a14(lVar11);
          if (cVar2 == '\0') {
            uVar3 = uVar3 + iVar4;
          }
        }
      }
      else if (DAT_0041caa0 == 0) {
        iVar4 = snd_mixer_selem_is_enum_capture(lVar11);
        uVar3 = (uint)(iVar4 == 0);
      }
      else if (DAT_0041caa0 == 1) {
        iVar4 = snd_mixer_selem_is_enum_capture(lVar11);
        uVar3 = (uint)(iVar4 != 0);
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
    DAT_0041ca88 = DAT_0041ca88 + uVar3;
  }
  if (DAT_0041ca88 != 0) {
    plVar12 = (long *)FUN_00405788(DAT_0041ca88,0x30);
    DAT_0041ca80 = plVar12;
    for (lVar11 = snd_mixer_first_elem(DAT_0041cab8); lVar11 != 0;
        lVar11 = snd_mixer_elem_next(lVar11)) {
      iVar4 = snd_mixer_elem_get_type(lVar11);
      if (iVar4 == 0) {
        iVar4 = snd_mixer_selem_is_enumerated(lVar11);
        if (iVar4 == 0) {
          iVar4 = snd_mixer_selem_has_playback_volume(lVar11);
          iVar5 = snd_mixer_selem_has_playback_switch(lVar11);
          iVar6 = snd_mixer_selem_has_capture_volume(lVar11);
          iVar7 = snd_mixer_selem_has_capture_switch(lVar11);
          if (DAT_0041caa0 == 2) {
            cVar2 = FUN_00405a14(lVar11);
          }
          else {
            cVar2 = '\0';
          }
          plVar19 = plVar12;
          if ((DAT_0041caa0 == 1) || (iVar4 == 0 && iVar5 == 0)) {
            plVar16 = (long *)0x0;
            uVar15 = 0;
          }
          else if (((iVar4 == 0) ||
                   (iVar8 = snd_mixer_selem_has_playback_volume_joined(lVar11), iVar8 != 0)) &&
                  ((iVar5 == 0 ||
                   (iVar8 = snd_mixer_selem_has_playback_switch_joined(lVar11), iVar8 != 0)))) {
            *plVar12 = lVar11;
            if (iVar4 != 0) {
              *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) | 0x210;
              *(undefined4 *)((long)plVar12 + 0x14) = 0;
            }
            if (iVar5 != 0) {
              *(undefined4 *)((long)plVar12 + 0x1c) = 0;
              *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) | 0x840;
            }
            if (cVar2 != '\0') {
              *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) | 0x80;
              iVar4 = snd_mixer_selem_has_capture_switch_joined(lVar11);
              if (iVar4 == 0) {
                iVar4 = snd_mixer_selem_has_capture_channel(lVar11,0);
                if (iVar4 != 0) {
                  *(undefined4 *)((long)plVar12 + 0x24) = 0;
                  *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) | 0x2000;
                }
                iVar4 = snd_mixer_selem_has_capture_channel(lVar11,1);
                if (iVar4 != 0) {
                  *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) | 0x4000;
                  *(undefined4 *)(plVar12 + 5) = 1;
                }
              }
              else {
                *(undefined4 *)((long)plVar12 + 0x24) = 0;
                *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) | 0x2000;
              }
              if ((*(uint *)(plVar12 + 2) & 0x6000) == 0x4000) {
                *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) ^ 0x6000;
                *(int *)((long)plVar12 + 0x24) = (int)plVar12[5];
              }
            }
            iVar4 = snd_mixer_selem_is_active(*plVar12);
            if (iVar4 != 0) {
              *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) | 0x10000;
            }
            plVar16 = (long *)0x0;
            uVar15 = 1;
            FUN_004058b4(plVar12);
            plVar19 = plVar12 + 6;
          }
          else {
            lVar17 = 0;
            do {
              iVar8 = (&DAT_0040aa94)[lVar17];
              lVar17 = lVar17 + 1;
              iVar9 = snd_mixer_selem_has_playback_channel(lVar11,iVar8);
              abStack_8[iVar8] = iVar9 != 0;
            } while (lVar17 != 8);
            uVar15 = 0;
            plVar16 = (long *)0x0;
            local_28 = &DAT_0040aa70;
            uVar3 = 0;
            do {
              iVar9 = local_28[-1];
              bVar1 = abStack_8[iVar9];
              iVar8 = *local_28;
              if (iVar8 == -1) {
                bVar13 = 0;
              }
              else {
                bVar13 = abStack_8[iVar8];
              }
              if (bVar1 != 0 || (bVar13 & 1) != 0) {
                *plVar19 = lVar11;
                if (iVar4 != 0) {
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x10;
                  iVar10 = snd_mixer_selem_has_playback_volume_joined(lVar11);
                  if (iVar10 == 0) {
                    if (bVar1 != 0) {
                      *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x200;
                      *(int *)((long)plVar19 + 0x14) = iVar9;
                    }
                    if (bVar13 != 0) {
                      *(int *)(plVar19 + 3) = iVar8;
                      *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x400;
                    }
                  }
                  else {
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x200;
                    *(undefined4 *)((long)plVar19 + 0x14) = 0;
                  }
                }
                if (iVar5 != 0) {
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x40;
                  iVar10 = snd_mixer_selem_has_playback_switch_joined(lVar11);
                  if (iVar10 == 0) {
                    if (bVar1 != 0) {
                      *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x800;
                      *(int *)((long)plVar19 + 0x1c) = iVar9;
                    }
                    if (bVar13 != 0) {
                      *(int *)(plVar19 + 4) = iVar8;
                      *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x1000;
                    }
                  }
                  else {
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x800;
                    *(undefined4 *)((long)plVar19 + 0x1c) = 0;
                  }
                }
                if (cVar2 != '\0') {
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x80;
                  iVar10 = snd_mixer_selem_has_capture_switch_joined(lVar11);
                  if (iVar10 == 0) {
                    iVar10 = snd_mixer_selem_has_capture_channel(lVar11,iVar9);
                    if (iVar10 != 0) {
                      *(int *)((long)plVar19 + 0x24) = iVar9;
                      *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x2000;
                    }
                    if ((iVar8 != -1) &&
                       (iVar9 = snd_mixer_selem_has_capture_channel(lVar11,iVar8), iVar9 != 0)) {
                      *(int *)(plVar19 + 5) = iVar8;
                      *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x4000;
                    }
                  }
                  else {
                    *(undefined4 *)((long)plVar19 + 0x24) = 0;
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x2000;
                  }
                }
                if ((*(uint *)(plVar19 + 2) & 0x600) == 0x400) {
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) ^ 0x600;
                  *(int *)((long)plVar19 + 0x14) = (int)plVar19[3];
                }
                if ((*(uint *)(plVar19 + 2) & 0x1800) == 0x1000) {
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) ^ 0x1800;
                  *(int *)((long)plVar19 + 0x1c) = (int)plVar19[4];
                }
                if ((*(uint *)(plVar19 + 2) & 0x6000) == 0x4000) {
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) ^ 0x6000;
                  *(int *)((long)plVar19 + 0x24) = (int)plVar19[5];
                }
                iVar8 = snd_mixer_selem_is_active(*plVar19);
                if (iVar8 != 0) {
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x10000;
                }
                FUN_004058b4(plVar19);
                if (uVar3 == 0) {
                  plVar16 = plVar19;
                }
                else {
                  *(uint *)(plVar16 + 2) = *(uint *)(plVar16 + 2) | 0x8000;
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | uVar3 | 0x8000;
                }
                plVar19 = plVar19 + 6;
                uVar15 = (ulong)((int)uVar15 + 1);
              }
              uVar3 = uVar3 + 1;
              local_28 = local_28 + 2;
            } while (uVar3 != 5);
          }
          if (((DAT_0041caa0 != 0) && (iVar6 != 0 || iVar7 != 0)) && (cVar2 == '\0')) {
            if (((iVar6 == 0) ||
                (iVar4 = snd_mixer_selem_has_capture_volume_joined(lVar11), iVar4 != 0)) &&
               ((iVar7 == 0 ||
                (iVar4 = snd_mixer_selem_has_capture_switch_joined(lVar11), iVar4 != 0)))) {
              *plVar19 = lVar11;
              if (iVar6 != 0) {
                *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x220;
                *(undefined4 *)((long)plVar19 + 0x14) = 0;
              }
              if (iVar7 != 0) {
                *(undefined4 *)((long)plVar19 + 0x24) = 0;
                *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x2080;
              }
              iVar4 = snd_mixer_selem_is_active(lVar11);
              if (iVar4 != 0) {
                *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x10000;
              }
              uVar15 = (ulong)((int)uVar15 + 1);
              FUN_004058b4(plVar19);
            }
            else {
              lVar17 = 0;
              do {
                iVar4 = (&DAT_0040aa94)[lVar17];
                lVar17 = lVar17 + 1;
                iVar5 = snd_mixer_selem_has_capture_channel(lVar11,iVar4);
                abStack_8[iVar4] = iVar5 != 0;
              } while (lVar17 != 8);
              uVar3 = 0;
              piVar18 = &DAT_0040aa70;
              do {
                iVar4 = piVar18[-1];
                iVar5 = *piVar18;
                bVar1 = abStack_8[iVar4];
                if (iVar5 == -1) {
                  bVar13 = 0;
                }
                else {
                  bVar13 = abStack_8[iVar5];
                }
                if (bVar1 != 0 || (bVar13 & 1) != 0) {
                  *plVar19 = lVar11;
                  if (iVar6 != 0) {
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x20;
                    iVar8 = snd_mixer_selem_has_capture_volume_joined(lVar11);
                    if (iVar8 == 0) {
                      if (bVar1 != 0) {
                        *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x200;
                        *(int *)((long)plVar19 + 0x14) = iVar4;
                      }
                      if (bVar13 != 0) {
                        *(int *)(plVar19 + 3) = iVar5;
                        *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x400;
                      }
                    }
                    else {
                      *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x200;
                      *(undefined4 *)((long)plVar19 + 0x14) = 0;
                    }
                  }
                  if (iVar7 != 0) {
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x80;
                    iVar8 = snd_mixer_selem_has_capture_switch_joined(lVar11);
                    if (iVar8 == 0) {
                      if (bVar1 != 0) {
                        *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x2000;
                        *(int *)((long)plVar19 + 0x24) = iVar4;
                      }
                      if (bVar13 != 0) {
                        *(int *)(plVar19 + 5) = iVar5;
                        *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x4000;
                      }
                    }
                    else {
                      *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x2000;
                      *(undefined4 *)((long)plVar19 + 0x24) = 0;
                    }
                  }
                  if ((*(uint *)(plVar19 + 2) & 0x600) == 0x400) {
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) ^ 0x600;
                    *(int *)((long)plVar19 + 0x14) = (int)plVar19[3];
                  }
                  if ((*(uint *)(plVar19 + 2) & 0x6000) == 0x4000) {
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) ^ 0x6000;
                    *(int *)((long)plVar19 + 0x24) = (int)plVar19[5];
                  }
                  iVar4 = snd_mixer_selem_is_active(*plVar19);
                  if (iVar4 != 0) {
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x10000;
                  }
                  FUN_004058b4(plVar19);
                  if (uVar3 == 0) {
                    plVar16 = plVar19;
                  }
                  else {
                    *(uint *)(plVar16 + 2) = *(uint *)(plVar16 + 2) | 0x8000;
                    *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | uVar3 | 0x8000;
                  }
                  plVar19 = plVar19 + 6;
                  uVar15 = (ulong)((int)uVar15 + 1);
                }
                uVar3 = uVar3 + 1;
                piVar18 = piVar18 + 2;
              } while (uVar3 != 5);
            }
          }
        }
        else {
          if (((DAT_0041caa0 == 0) && (iVar4 = snd_mixer_selem_is_enum_capture(lVar11), iVar4 != 0))
             || ((DAT_0041caa0 == 1 && (iVar4 = snd_mixer_selem_is_enum_capture(lVar11), iVar4 == 0)
                 ))) goto LAB_00406000;
          uVar3 = 0;
          *plVar12 = lVar11;
          *(undefined4 *)(plVar12 + 2) = 0x100;
          *(undefined4 *)((long)plVar12 + 0x2c) = 0;
          do {
            iVar4 = snd_mixer_selem_get_enum_item(*plVar12,uVar3,abStack_8);
            if (-1 < iVar4) {
              *(uint *)((long)plVar12 + 0x2c) =
                   *(uint *)((long)plVar12 + 0x2c) | 1 << (ulong)(uVar3 & 0x1f);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 != 0x20);
          iVar4 = snd_mixer_selem_is_active(*plVar12);
          if (iVar4 != 0) {
            *(uint *)(plVar12 + 2) = *(uint *)(plVar12 + 2) | 0x10000;
          }
          uVar15 = 1;
          FUN_004058b4(plVar12);
        }
      }
      else {
LAB_00406000:
        uVar15 = 0;
      }
      plVar12 = plVar12 + uVar15 * 6;
    }
    if (plVar12 != DAT_0041ca80 + (ulong)DAT_0041ca88 * 6) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("control == controls + controls_count","mixer_controls.c",0x1ff,
                    "create_controls");
    }
  }
  FUN_00408018();
  FUN_00406c90();
  lVar11 = snd_mixer_find_selem(DAT_0041cab8,DAT_0041caa8);
  if (lVar11 != 0) {
    uVar15 = 0;
    while( true ) {
      uVar14 = uVar15 & 0xffffffff;
      DAT_0041ca90 = (uint)uVar15;
      if (DAT_0041ca88 <= DAT_0041ca90) break;
      if (lVar11 == DAT_0041ca80[uVar15 * 6]) {
        plVar12 = DAT_0041ca80 + (ulong)(DAT_0041ca90 + 1) * 6;
        goto LAB_00406740;
      }
      uVar15 = uVar15 + 1;
    }
  }
  DAT_0041ca90 = 0;
  goto LAB_0040676c;
  while (plVar19 = plVar12 + 2, plVar12 = plVar12 + 6, (int)*plVar19 != DAT_0041cab4) {
LAB_00406740:
    uVar3 = (int)uVar14 + 1;
    uVar14 = (ulong)uVar3;
    if ((DAT_0041ca88 <= uVar3) || (lVar11 != *plVar12)) goto LAB_0040676c;
  }
  DAT_0041ca90 = uVar3;
LAB_0040676c:
  FUN_004089d8();
  return;
}

