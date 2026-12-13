// 功能：功能未能确认；可见对 putp、fflush 的调用。
// rea decompile_all
// name: FUN_0040d2e4
// address: 0x40d2e4
// body: available
// range: 0x40d2e4-0x40deff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d2e4(int param_1)

{
  long *plVar1;
  id_t iVar2;
  undefined1 uVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  id_t __who;
  uint uVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  char *pcVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined *puVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  uint *puVar21;
  float local_4;
  
  lVar11 = DAT_00424320;
  if (param_1 == 0x59) {
    if (DAT_00425958._4_4_ == 0) {
      FUN_00409680(DAT_0044bae0);
      return;
    }
    iVar6 = **(int **)(*(long *)(DAT_00424320 + 0x5a0) + (long)*(int *)(DAT_00424320 + 0x16c) * 8);
    FUN_004044ac(DAT_0044baf0,iVar6);
    iVar7 = FUN_00409e68();
    if (iVar7 < -0x7ffffffe) {
      return;
    }
    if (iVar7 == -0x7ffffffe) {
      iVar7 = iVar6;
    }
    if (iVar7 == 0) {
      return;
    }
    FUN_0040c854();
    return;
  }
  if (0x59 < param_1) {
    if (param_1 == 0x67) {
      FUN_004095e8(0);
      return;
    }
    if (param_1 < 0x68) {
      if (param_1 != 100) {
        if (param_1 < 0x65) {
          if (param_1 != 0x5a) {
            return;
          }
          if (0 < *(short *)(*(long *)(cur_term + 0x18) + 0x1a)) {
            DAT_00426868 = *(undefined4 *)(DAT_00424320 + 0xdc);
            DAT_00426864 = *(uint *)(DAT_00424320 + 0xcc);
            DAT_0042686c = *(undefined4 *)(DAT_00424320 + 0xe0);
            iVar7 = 0x54;
            DAT_00426870 = *(undefined4 *)(DAT_00424320 + 0xe4);
            puVar21 = (uint *)(DAT_00424320 + 0xe8);
            uVar8 = *puVar21;
            *(uint *)(DAT_00424320 + 0xcc) = DAT_00426864 | 0x800;
            DAT_00426874 = uVar8;
            FUN_0040717c(lVar11);
            PTR_DAT_00423608 = &DAT_00425be0;
            putp();
            do {
              putp(&DAT_00425ba0);
              FUN_00405cfc();
              while( true ) {
                putp(&DAT_00425c20);
                uVar19 = *(uint *)(lVar11 + 0xcc);
                if ((uVar19 >> 3 & 1) == 0) {
                  uVar10 = DAT_0044b998;
                }
                else {
                  uVar10 = DAT_0044b9a0;
                }
                if ((uVar19 >> 0xb & 1) == 0) {
                  uVar14 = DAT_0044b998;
                }
                else {
                  uVar14 = DAT_0044b9a0;
                }
                if ((uVar19 >> 10 & 1) == 0) {
                  uVar16 = DAT_0044b998;
                }
                else {
                  uVar16 = DAT_0044b9a0;
                }
                uVar10 = FUN_004044ac(DAT_0044b760,"procps-ng 3.3.15",lVar11 + 0x328,uVar10,uVar14,
                                      uVar16,iVar7,uVar8,lVar11 + 0x328);
                FUN_00408ed0(1,uVar10);
                putp(&DAT_00425b80);
                fflush(stdout);
                if ((DAT_004243e0 != 0) || (iVar6 = FUN_00407cc8(1), iVar6 < 1)) break;
                if (iVar6 == 0x53) {
                  uVar8 = *(uint *)(lVar11 + 0xdc);
                  puVar21 = (uint *)(lVar11 + 0xdc);
                  goto LAB_0040deb4;
                }
                if (iVar6 < 0x54) {
                  if (iVar6 == 0x42) {
                    uVar19 = *(uint *)(lVar11 + 0xcc) ^ 8;
                    goto LAB_0040deec;
                  }
                  if (iVar6 < 0x43) {
                    uVar19 = iVar6 - 0x30;
                    if (uVar19 < 8) {
                      *puVar21 = uVar19;
                      uVar8 = uVar19;
                    }
                  }
                  else {
                    if (iVar6 == 0x48) {
                      puVar21 = (uint *)(lVar11 + 0xe4);
                      uVar8 = *(uint *)(lVar11 + 0xe4);
                    }
                    else {
                      if (iVar6 != 0x4d) goto LAB_0040dda4;
                      puVar21 = (uint *)(lVar11 + 0xe0);
                      uVar8 = *(uint *)(lVar11 + 0xe0);
                    }
LAB_0040deb4:
                    iVar7 = iVar6;
                  }
                }
                else if (iVar6 == 0x62) {
                  uVar19 = *(uint *)(lVar11 + 0xcc) ^ 0x400;
LAB_0040deec:
                  *(uint *)(lVar11 + 0xcc) = uVar19;
                }
                else {
                  if (iVar6 < 99) {
                    if (iVar6 != 0x54) {
                      if (iVar6 != 0x61) goto LAB_0040dda4;
                      goto LAB_0040de40;
                    }
                    uVar8 = *(uint *)(lVar11 + 0xe8);
                    puVar21 = (uint *)(lVar11 + 0xe8);
                  }
                  else {
                    if (iVar6 != 0x77) {
                      if (iVar6 != 0x7a) goto LAB_0040dda4;
                      uVar19 = *(uint *)(lVar11 + 0xcc) ^ 0x800;
                      goto LAB_0040deec;
                    }
LAB_0040de40:
                    lVar11 = FUN_004095e8(iVar6);
                    DAT_00426868 = *(undefined4 *)(lVar11 + 0xdc);
                    DAT_00426864 = *(uint *)(lVar11 + 0xcc);
                    DAT_0042686c = *(undefined4 *)(lVar11 + 0xe0);
                    DAT_00426870 = *(undefined4 *)(lVar11 + 0xe4);
                    DAT_00426874 = *(uint *)(lVar11 + 0xe8);
                    *(uint *)(lVar11 + 0xcc) = DAT_00426864 | 0x800;
                    FUN_0040717c();
                    puVar21 = (uint *)(lVar11 + 0xe8);
                    uVar8 = *puVar21;
                  }
                  iVar7 = 0x54;
                }
LAB_0040dda4:
                FUN_0040717c(lVar11);
                if (iVar6 == 0x71 || iVar6 == 10) {
                  if (iVar6 != 0x71) {
                    return;
                  }
                  *(uint *)(lVar11 + 0xcc) = DAT_00426864;
                  *(undefined4 *)(lVar11 + 0xdc) = DAT_00426868;
                  *(undefined4 *)(lVar11 + 0xe0) = DAT_0042686c;
                  *(undefined4 *)(lVar11 + 0xe4) = DAT_00426870;
                  *(uint *)(lVar11 + 0xe8) = DAT_00426874;
                  goto LAB_0040d74c;
                }
              }
            } while( true );
          }
          uVar10 = DAT_0044b850;
          goto LAB_0040d6fc;
        }
        if (param_1 == 0x65) {
          DAT_004235e0 = DAT_004235e0 + 1;
          if (4 < DAT_004235e0) {
            DAT_004235e0 = 0;
          }
          return;
        }
        bVar4 = param_1 == 0x66;
        goto LAB_0040d36c;
      }
LAB_0040d6e8:
      if (DAT_00426860 == 0) {
        FUN_004044ac((double)DAT_004233a0,DAT_0044b860);
        pcVar12 = (char *)FUN_00409680();
        if (*pcVar12 == '\x1b') {
          return;
        }
        if (DAT_004243e0 != 0) {
          return;
        }
        if (*pcVar12 == '\0') {
          return;
        }
        iVar7 = FUN_004070cc(pcVar12,&local_4);
        if ((iVar7 != 0) && (0.0 <= local_4)) {
          if (local_4 <= -1.0) {
            return;
          }
          DAT_004233a0 = local_4;
          return;
        }
        uVar10 = DAT_0044b828;
        goto LAB_0040d6fc;
      }
    }
    else if (param_1 == 0x6b) {
      if (DAT_00426860 == 0) {
        iVar2 = **(id_t **)(*(long *)(DAT_00424320 + 0x5a0) +
                           (long)*(int *)(DAT_00424320 + 0x16c) * 8);
        FUN_004044ac(DAT_0044b920,iVar2);
        __who = FUN_00409e68();
        if ((int)__who < -0x7ffffffe) {
          return;
        }
        if (__who == 0x80000002) {
          __who = iVar2;
        }
        FUN_004044ac(DAT_0044b930,__who,0xf);
        pcVar12 = (char *)FUN_00409680();
        if (*pcVar12 == '\x1b') {
          return;
        }
        if (*pcVar12 == '\0') {
          iVar7 = 0xf;
        }
        else {
          iVar7 = signal_name_to_number();
        }
        if (DAT_004243e0 != 0) {
          return;
        }
        if (iVar7 < 1) {
          if (iVar7 == 0) {
            return;
          }
          uVar10 = DAT_0044b830;
          goto LAB_0040d6fc;
        }
        iVar6 = kill(__who,iVar7);
        if (iVar6 == 0) {
          return;
        }
        piVar13 = __errno_location();
        uVar10 = DAT_0044b8b0;
        pcVar12 = strerror(*piVar13);
LAB_0040db08:
        uVar10 = FUN_004044ac(uVar10,__who,iVar7,pcVar12);
        goto LAB_0040d6fc;
      }
    }
    else {
      if (param_1 < 0x6c) {
        if (param_1 != 0x68) {
          return;
        }
        goto LAB_0040d54c;
      }
      if (param_1 != 0x72) {
        if (param_1 != 0x73) {
          return;
        }
        goto LAB_0040d6e8;
      }
      if (DAT_00426860 == 0) {
        iVar2 = **(id_t **)(*(long *)(DAT_00424320 + 0x5a0) +
                           (long)*(int *)(DAT_00424320 + 0x16c) * 8);
        FUN_004044ac(DAT_0044b928,iVar2);
        __who = FUN_00409e68();
        if ((int)__who < -0x7ffffffe) {
          return;
        }
        if (__who == 0x80000002) {
          __who = iVar2;
        }
        FUN_004044ac(DAT_0044b918,__who);
        iVar7 = FUN_00409e68();
        if (iVar7 < -0x7ffffffd) {
          return;
        }
        iVar6 = setpriority(PRIO_PROCESS,__who,iVar7);
        if (iVar6 == 0) {
          return;
        }
        piVar13 = __errno_location();
        uVar10 = DAT_0044b8a8;
        pcVar12 = strerror(*piVar13);
        goto LAB_0040db08;
      }
    }
    uVar10 = DAT_0044b968;
LAB_0040d6fc:
    FUN_00409d88(uVar10);
    return;
  }
  if (param_1 == 0x45) {
    DAT_004235dc = DAT_004235dc + 1;
    if (5 < DAT_004235dc) {
      DAT_004235dc = 0;
    }
    return;
  }
  if (param_1 < 0x46) {
    if (param_1 != 0x3f) {
      if (param_1 != 0x42) {
        if (param_1 == 0x30) {
          DAT_004235e4 = (uint)(DAT_004235e4 == 0);
          return;
        }
        return;
      }
      *(uint *)(DAT_00424320 + 0xcc) = *(uint *)(DAT_00424320 + 0xcc) ^ 8;
LAB_0040d74c:
      FUN_0040717c(lVar11);
      return;
    }
LAB_0040d54c:
    PTR_DAT_00423608 = &DAT_00425be0;
    putp();
    do {
      while( true ) {
        do {
          putp(&DAT_00425ba0);
          FUN_00405cfc();
          if ((*(uint *)(lVar11 + 0xcc) >> 6 & 1) == 0) {
            uVar10 = DAT_0044b998;
          }
          else {
            uVar10 = DAT_0044b9a0;
          }
          if (DAT_00426860 == 0) {
            uVar14 = DAT_0044b998;
            puVar15 = DAT_0044b778;
          }
          else {
            uVar14 = DAT_0044b9a0;
            puVar15 = &DAT_0040fa6e;
          }
          uVar10 = FUN_004044ac((double)DAT_004233a0,DAT_0044b770,"procps-ng 3.3.15",lVar11 + 0x328,
                                uVar10,uVar14,puVar15);
          FUN_00408ed0(1,uVar10);
          putp(&DAT_00425b80);
          fflush(stdout);
        } while ((DAT_004243e0 != 0) || (bVar5 = FUN_00407cc8(1), bVar5 == 0));
        if (bVar5 == 0x48) goto LAB_0040d658;
        if (bVar5 < 0x49) break;
        if (bVar5 == 0x68) goto LAB_0040d658;
        if (bVar5 == 0x71) {
          return;
        }
      }
      if (bVar5 == 0x1b) {
        return;
      }
    } while (bVar5 != 0x3f);
LAB_0040d658:
    do {
      putp(&DAT_00425c20);
      uVar10 = FUN_004044ac(DAT_0044b7b0,lVar11 + 0x328,&DAT_0044a16c,&DAT_0044a724,&DAT_0044acdc,
                            &DAT_0044b294);
      FUN_00408ed0(1,uVar10);
      putp(&DAT_00425b80);
      fflush(stdout);
      if ((DAT_004243e0 == 0) && (bVar5 = FUN_00407cc8(1), bVar5 != 0)) {
        lVar11 = FUN_004095e8(bVar5);
      }
      else {
        FUN_00405cfc();
        putp(&DAT_00425ba0);
      }
    } while (bVar5 != 10 && bVar5 != 0x1b);
    return;
  }
  if (param_1 == 0x48) {
    uVar8 = (uint)(DAT_004259c8 == 0);
    if ((*(uint *)(DAT_00424320 + 0xcc) >> 0xd & 1) == 0) {
      if (DAT_004259c8 == 0) {
        uVar10 = DAT_0044b9a0;
      }
      else {
        uVar10 = DAT_0044b998;
      }
      DAT_004259c8 = (uint)(DAT_004259c8 == 0);
      FUN_004044ac(DAT_0044ba00,uVar10);
      FUN_00409d88();
      uVar8 = DAT_004259c8;
    }
    DAT_004259c8 = uVar8;
    DAT_00423f2c = 0xffffffff;
    return;
  }
  if (0x48 < param_1) {
    if (param_1 != 0x49) {
      if (param_1 != 0x58) {
        return;
      }
      FUN_004044ac(DAT_0044ba90,DAT_004235d8);
      uVar8 = FUN_00409e68();
      if ((int)uVar8 < -0x7ffffffd) {
        return;
      }
      if (0x200 < uVar8) {
        uVar8 = 0xffffffff;
      }
      DAT_004235d8 = uVar8;
      return;
    }
    if (DAT_004243c8 < 2) {
      uVar10 = DAT_0044b970;
    }
    else {
      if (DAT_0042339c == 0) {
        uVar10 = DAT_0044b9a0;
      }
      else {
        uVar10 = DAT_0044b998;
      }
      DAT_0042339c = (uint)(DAT_0042339c == 0);
      uVar10 = FUN_004044ac(DAT_0044b948,uVar10);
    }
    goto LAB_0040d6fc;
  }
  bVar4 = param_1 == 0x46;
LAB_0040d36c:
  if (!bVar4) {
    return;
  }
  pcVar12 = (char *)(DAT_00424320 + 0xf0);
  uVar19 = *(uint *)(DAT_00424320 + 200) & 0xff;
  uVar8 = (*(uint *)(DAT_00424320 + 200) & 0xff) + 0x25;
  pcVar9 = strchr(pcVar12,uVar8);
  if (pcVar9 == (char *)0x0) {
    iVar7 = 0;
    pcVar9 = strchr(pcVar12,uVar8 | 0x80);
    if (pcVar9 == (char *)0x0) goto LAB_0040d3ac;
  }
  iVar7 = (int)pcVar9 - (int)pcVar12;
LAB_0040d3ac:
  puVar17 = (undefined1 *)0x0;
  lVar20 = 0;
  do {
    putp(&DAT_00425ba0);
    FUN_00405cfc();
    while( true ) {
      if (lVar20 == 0) {
        lVar20 = (&DAT_0044bcd8)[(int)uVar19];
      }
      putp(&DAT_00425c20);
      if ((*(uint *)(lVar11 + 0xcc) >> 1 & 1) == 0) {
        lVar18 = lVar20;
      }
      else {
        lVar18 = DAT_0044b900;
      }
      uVar10 = FUN_004044ac(DAT_0044b768,lVar11 + 0x328,lVar18);
      FUN_00408ed0(1,uVar10);
      FUN_00409a74(iVar7,puVar17 != (undefined1 *)0x0);
      fflush(stdout);
      if ((DAT_004243e0 != 0) || (iVar6 = FUN_00407cc8(1), iVar6 < 1)) break;
      if (iVar6 == 0x81) {
        if (0 < iVar7) {
          iVar7 = iVar7 + -1;
LAB_0040d890:
          if (puVar17 != (undefined1 *)0x0) {
            *(undefined4 *)(lVar11 + 0x164) = 0;
            *(uint *)(lVar11 + 0xcc) = *(uint *)(lVar11 + 0xcc) & 0xfffffdff;
            lVar18 = (long)iVar7;
            *(undefined4 *)(lVar11 + 0x170) = 0;
            uVar3 = *(undefined1 *)(lVar11 + lVar18 + 0xf0);
            *(undefined1 *)(lVar11 + lVar18 + 0xf0) = *puVar17;
            *puVar17 = uVar3;
LAB_0040d8c4:
            puVar17 = (undefined1 *)(lVar11 + lVar18 + 0xf0);
          }
        }
        goto LAB_0040d86c;
      }
      if (iVar6 < 0x82) {
        if (iVar6 == 0x61) {
LAB_0040d930:
          plVar1 = (long *)(lVar11 + 0x5a8);
          lVar11 = *(long *)(lVar11 + 0x5b0);
          if (iVar6 == 0x61) {
            lVar11 = *plVar1;
          }
          pcVar12 = (char *)(lVar11 + 0xf0);
          uVar19 = *(uint *)(lVar11 + 200) & 0xff;
          uVar8 = (*(uint *)(lVar11 + 200) & 0xff) + 0x25;
          DAT_00424320 = lVar11;
          pcVar9 = strchr(pcVar12,uVar8);
          if ((pcVar9 == (char *)0x0) &&
             (pcVar9 = strchr(pcVar12,uVar8 | 0x80), pcVar9 == (char *)0x0)) {
            iVar7 = 0;
            puVar17 = (undefined1 *)0x0;
          }
          else {
            iVar7 = (int)pcVar9 - (int)pcVar12;
            puVar17 = (undefined1 *)0x0;
          }
LAB_0040d928:
          lVar20 = 0;
        }
        else {
          if (iVar6 < 0x62) {
            if (iVar6 == 10) goto LAB_0040d87c;
            bVar4 = iVar6 == 0x20;
          }
          else {
            if (iVar6 == 0x73) {
              if (puVar17 != (undefined1 *)0x0) goto LAB_0040d86c;
              bVar5 = *(byte *)(lVar11 + iVar7 + 0xf0);
              *(undefined4 *)(lVar11 + 0x164) = 0;
              uVar19 = (bVar5 & 0x7f) - 0x25 & 0xff;
              *(uint *)(lVar11 + 200) = uVar19;
              *(uint *)(lVar11 + 0xcc) = *(uint *)(lVar11 + 0xcc) & 0xfffffdfd;
              *(undefined4 *)(lVar11 + 0x170) = 0;
              goto LAB_0040d928;
            }
            if (iVar6 == 0x77) goto LAB_0040d930;
            bVar4 = iVar6 == 100;
          }
          if ((bVar4) && (puVar17 == (undefined1 *)0x0)) {
            *(byte *)(lVar11 + iVar7 + 0xf0) = *(byte *)(lVar11 + iVar7 + 0xf0) ^ 0x80;
            *(undefined4 *)(lVar11 + 0x164) = 0;
            *(undefined4 *)(lVar11 + 0x170) = 0;
            *(uint *)(lVar11 + 0xcc) = *(uint *)(lVar11 + 0xcc) & 0xfffffdff;
          }
        }
      }
      else if (iVar6 == 0x85) {
LAB_0040d8dc:
        if (puVar17 == (undefined1 *)0x0) {
          iVar7 = 0;
        }
      }
      else if (iVar6 < 0x86) {
        if (iVar6 == 0x83) {
LAB_0040d87c:
          puVar17 = (undefined1 *)0x0;
        }
        else {
          if (0x83 < iVar6) {
            lVar18 = (long)iVar7;
            goto LAB_0040d8c4;
          }
          if (iVar7 < 0x39) {
            iVar7 = iVar7 + 1;
            goto LAB_0040d890;
          }
        }
      }
      else {
        if (iVar6 == 0x87) goto LAB_0040d8dc;
        if (((iVar6 < 0x87) || (iVar6 == 0x88)) && (puVar17 == (undefined1 *)0x0)) {
          iVar7 = 0x39;
        }
      }
LAB_0040d86c:
      if (iVar6 == 0x71 || iVar6 == 0x1b) {
        return;
      }
    }
  } while( true );
}

