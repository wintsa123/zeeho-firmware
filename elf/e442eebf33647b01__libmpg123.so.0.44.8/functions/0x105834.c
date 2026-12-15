// 功能：功能未能确认；可见对 memcpy、fputs 的调用。
// rea decompile_all
// name: FUN_00105834
// address: 0x105834
// body: available
// range: 0x105834-0x106bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00105834(long param_1)

{
  byte bVar1;
  bool bVar2;
  FILE *param0;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  code *pcVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong param3;
  float fVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  float fVar25;
  undefined4 local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  undefined1 local_38;
  ulong local_30;
  undefined8 local_28;
  undefined8 local_20;
  int local_18;
  char acStack_c [12];
  
  iVar7 = *(int *)(param_1 + 0x25c0);
  uVar3 = *(undefined4 *)(param_1 + 0x4eb0);
  local_48 = 0;
  *(undefined4 *)(param_1 + 0x4f68) = uVar3;
  if (*(long *)(param_1 + 0x7088) != 0) {
    if (iVar7 != 0) {
      *(int *)(param_1 + 0x25c0) = iVar7 + -1;
      *(undefined8 *)(param_1 + 0x6f30) = 0x100000001;
      *(undefined4 *)(param_1 + 0x4f00) = 0;
      *(void **)(param_1 + 0x4f08) = *(void **)(param_1 + 0x6e78);
      if (*(int *)(param_1 + 0x4e74) == 3) {
        memcpy(*(void **)(param_1 + 0x6e78),(void *)(param_1 + 0x259c),
               (long)*(int *)(param_1 + 0x4f6c));
      }
      if (*(int *)(param_1 + 0x4e88) != 0) {
        uVar3 = FUN_00105710(param_1);
        *(undefined4 *)(param_1 + 0x6f90) = uVar3;
      }
      return 1;
    }
    *(int *)(param_1 + 0x25c0) = (int)*(long *)(param_1 + 0x7088) + -1;
  }
  param3 = 0;
LAB_001058f4:
  pcVar15 = *(code **)(*(long *)(param_1 + 0x6f98) + 0x58);
  if (pcVar15 != (code *)0x0) {
    (*pcVar15)(param_1);
  }
  iVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x18))(param_1,&local_30);
  if (0 < iVar4) {
LAB_00105934:
    uVar20 = local_30;
    iVar4 = FUN_00105618(local_30);
    if ((*(long *)(param_1 + 0x6e98) == 0) && (iVar4 == 0)) {
      local_28 = local_28 & 0xffffffff00000000;
      local_20 = uVar20;
      if ((uVar20 & 0xffffff00) == 0x49443300) {
        *(undefined8 *)(param_1 + 0x6e90) = 0;
        goto LAB_00105968;
      }
      if (((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
          (1 < *(int *)(param_1 + 0x7068))) && (*(char *)(param_1 + 0x4ee4) == '\0')) {
        fprintf(_stderr,"Note: Junk at the beginning (0x%08lx)\n",uVar20);
      }
      if (local_20 != 0x52494646) {
        uVar20 = *(ulong *)(param_1 + 0x71a0);
        local_30 = 0;
        if ((-1 < (long)uVar20) && ((long)uVar20 < 0x10000)) {
          uVar20 = 0x10000;
        }
        uVar6 = 0;
        do {
          do {
            param3 = param3 + 1;
            if (uVar20 <= param3) {
              if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[src/libmpg123/parse.c:%i] error: Giving up searching valid MPEG header after %li bytes of junk.\n"
                        ,0x4a1,param3);
              }
              goto LAB_00105c2c;
            }
            uVar6 = uVar6 + 1;
            if (0x400 < uVar6) {
              uVar6 = 0;
            }
            iVar4 = FUN_00105690(param_1,&local_20,uVar6 == 0);
            if (iVar4 < 1) goto LAB_00105ad8;
            uVar18 = local_20;
            iVar4 = FUN_00105618(local_20);
          } while (iVar4 == 0);
          iVar4 = FUN_0010516c(param_1,uVar18,&local_28);
        } while (iVar4 == 0);
        if (-1 < iVar4) {
          local_30 = local_20;
          goto LAB_00105bc4;
        }
        goto LAB_00105adc;
      }
      if (((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
          (1 < *(int *)(param_1 + 0x7068))) && (*(char *)(param_1 + 0x4ee4) == '\0')) {
        fputs("Note: Looks like a RIFF header.\n",_stderr);
      }
      iVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x18))(param_1,&local_20);
      if (0 < iVar4) {
        uVar6 = 0;
        do {
          if (local_20 == 0x64617461) {
            iVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x18))(param_1,&local_20);
            if (0 < iVar4) {
              if (((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                  (1 < *(int *)(param_1 + 0x7068))) && (*(char *)(param_1 + 0x4ee4) == '\0')) {
                fputs("Note: Skipped RIFF header!\n",_stderr);
              }
              *(undefined8 *)(param_1 + 0x6e90) = 0;
              local_30 = local_20;
              goto LAB_001058f4;
            }
            break;
          }
          uVar6 = uVar6 + 1;
          if (0x400 < uVar6) {
            uVar6 = 0;
          }
          iVar4 = FUN_00105690(param_1,&local_20,uVar6 == 0);
        } while (0 < iVar4);
      }
LAB_00105ad8:
      if (iVar4 != 0) goto LAB_00105adc;
    }
LAB_00105bc4:
    uVar20 = local_30;
    iVar4 = FUN_00105618(local_30);
    if (iVar4 == 0) goto LAB_00105bd4;
    iVar4 = FUN_0010516c(param_1,uVar20,&local_48);
    uVar20 = local_30;
    if (iVar4 < 0) goto LAB_00105adc;
    if (iVar4 != 3) goto code_r0x00105c54;
    goto LAB_001058f4;
  }
  goto LAB_00105adc;
code_r0x00105c54:
  if (iVar4 == 2) goto LAB_00105934;
  if (iVar4 == 10) {
LAB_00105c2c:
    iVar4 = 0;
    goto LAB_00105adc;
  }
  if (iVar4 == 0) {
LAB_00105bd4:
    uVar20 = local_30;
    param0 = _stderr;
    local_30 = 0;
    local_28 = uVar20;
    if ((uVar20 & 0xffffff00) == 0x54414700) {
      *(char *)(param_1 + 0x71e4) = (char)(uVar20 >> 0x18);
      *(char *)(param_1 + 0x71e5) = (char)(uVar20 >> 0x10);
      *(char *)(param_1 + 0x71e6) = (char)(uVar20 >> 8);
      *(char *)(param_1 + 0x71e7) = (char)uVar20;
      iVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x10))(param_1,param_1 + 0x71e8,0x7c);
      if (iVar4 < 0) goto LAB_00105adc;
      *(uint *)(param_1 + 0x6fc0) = *(uint *)(param_1 + 0x6fc0) | 2;
      *(uint *)(param_1 + 0x71e0) = *(uint *)(param_1 + 0x71e0) | 3;
      if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
         (2 < *(int *)(param_1 + 0x7068))) {
        fputs("Note: Skipped ID3v1 tag.\n",_stderr);
      }
      goto LAB_001058f4;
    }
    if ((uVar20 & 0xffffff00) == 0x49443300) {
      *(undefined8 *)(param_1 + 0x6e90) = 0;
LAB_00105968:
      iVar4 = FUN_00109bb4(param_1,uVar20);
      if (iVar4 < 0) goto LAB_00105adc;
      if (iVar4 != 0) {
        *(uint *)(param_1 + 0x71e0) = *(uint *)(param_1 + 0x71e0) | 3;
      }
      goto LAB_001058f4;
    }
    if (uVar20 == 0x41504554) {
      pcVar15 = *(code **)(*(long *)(param_1 + 0x6f98) + 0x10);
      *(undefined8 *)(param_1 + 0x6e90) = 0;
      iVar4 = (*pcVar15)(param_1,&local_20,0x1c);
      if (iVar4 < 0) goto LAB_00105adc;
      iVar4 = strncmp((char *)&local_20,"AGEX",4);
      if ((iVar4 != 0) || (local_20._4_4_ != 2000)) goto LAB_00105e00;
      lVar19 = 0x14;
      goto LAB_00105dcc;
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
       (*(char *)(param_1 + 0x4ee4) == '\0')) {
      lVar19 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x48))(param_1);
      fprintf(param0,"Note: Illegal Audio-MPEG-Header 0x%08lx at offset %li.\n",uVar20,lVar19 + -4);
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
       ((local_28 & 0xffffff00) == 0x626d7000)) {
      fputs("Note: Could be a BMP album art.\n",_stderr);
    }
    uVar18 = *(ulong *)(param_1 + 0x7070);
    uVar20 = uVar18 & 0x80;
    if (((uint)uVar18 >> 7 & 1) == 0) {
      uVar16 = *(ulong *)(param_1 + 0x71a0);
      *(undefined4 *)(param_1 + 0x4f70) = 0;
      if (((uVar18 & 0x20) == 0) && (*(char *)(param_1 + 0x4ee4) == '\0')) {
        fputs("Note: Trying to resync...\n",_stderr);
      }
      uVar6 = 0;
      do {
        uVar20 = uVar20 + 1;
        if (uVar16 <= uVar20) {
          bVar2 = true;
          goto LAB_00105f74;
        }
        uVar6 = uVar6 + 1;
        if (0x400 < uVar6) {
          uVar6 = 0;
        }
        iVar4 = FUN_00105690(param_1,&local_28,uVar6 == 0);
        if (iVar4 < 1) {
          local_30 = local_28;
          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
            fputs("Note: Hit end of (available) data during resync.\n",_stderr);
          }
          goto LAB_00105adc;
        }
        iVar4 = FUN_00105618();
      } while (iVar4 == 0);
      bVar2 = false;
LAB_00105f74:
      local_30 = local_28;
      if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
         (*(char *)(param_1 + 0x4ee4) == '\0')) {
        fprintf(_stderr,"Note: Skipped %li bytes in input.\n",uVar20);
      }
      if (!bVar2) {
        *(undefined8 *)(param_1 + 0x6e90) = 0;
        goto LAB_00105934;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
        fprintf(_stderr,
                "[src/libmpg123/parse.c:%i] error: Giving up resync after %li bytes - your stream is not nice... (maybe increasing resync limit could help).\n"
                ,0x4f9,uVar20);
      }
      uVar14 = 0x1c;
    }
    else {
      if ((uVar18 & 0x20) == 0) {
        fprintf(_stderr,"[src/libmpg123/parse.c:%i] error: not attempting to resync...\n",0x507);
      }
      uVar14 = 0x1b;
    }
    iVar4 = -1;
    *(undefined4 *)(param_1 + 0x71c8) = uVar14;
    goto LAB_00105adc;
  }
  if ((*(long *)(param_1 + 0x6e98) != 0) || (local_20 = 0, (*(uint *)(param_1 + 0x6fc0) & 0xc) == 0)
     ) {
LAB_0010611c:
    lVar8 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x48))(param_1);
    lVar17 = param_1 + (long)*(int *)(param_1 + 0x6e88) * 0xf80;
    lVar19 = lVar17 + 0x5174;
    iVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x30))
                      (param_1,lVar19,*(undefined4 *)(param_1 + 0x4eb0));
    if (iVar4 < 0) goto LAB_00105adc;
    lVar8 = lVar8 + -4;
    uVar11 = *(undefined8 *)(param_1 + 0x6e78);
    *(long *)(param_1 + 0x6e78) = lVar19;
    *(undefined8 *)(param_1 + 0x6e80) = uVar11;
    *(uint *)(param_1 + 0x6e88) = *(int *)(param_1 + 0x6e88) + 1U & 1;
    if ((*(long *)(param_1 + 0x6e98) != 0) ||
       (*(ulong *)(param_1 + 0x6e98) = local_30, -1 < *(long *)(param_1 + 0x4ec0)))
    goto LAB_0010699c;
    *(long *)(param_1 + 0x4ed8) = lVar8;
    if (*(int *)(param_1 + 0x4e74) != 3) goto LAB_00106994;
    if (*(int *)(param_1 + 0x4e50) == 2) {
      lVar12 = 0x20;
      lVar13 = 0x11;
    }
    else {
      lVar12 = 0x11;
      lVar13 = 9;
    }
    if (*(int *)(param_1 + 0x4e64) != 0) {
      lVar12 = lVar13;
    }
    local_44 = (int)lVar12;
    uVar6 = (uint)*(undefined8 *)(param_1 + 0x7070);
    if (((uVar6 >> 0xe & 1) != 0) || (*(int *)(param_1 + 0x4eb0) <= local_44 + 7))
    goto LAB_00106994;
    lVar13 = 2;
    goto LAB_001061f0;
  }
  lVar19 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x48))(param_1);
  lVar8 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x28))
                    (param_1,(long)*(int *)(param_1 + 0x4eb0));
  if (lVar8 < 0) {
    if (lVar8 == -1) {
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
        pcVar9 = "[src/libmpg123/parse.c:%i] error: cannot seek!\n";
        uVar11 = 0x3f1;
        goto LAB_00105ccc;
      }
    }
    else if (lVar8 == -10) goto LAB_00106024;
  }
  else {
    iVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x18))(param_1,&local_20);
    pcVar15 = *(code **)(*(long *)(param_1 + 0x6f98) + 0x38);
    lVar8 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x48))(param_1);
    iVar5 = (*pcVar15)(param_1,lVar8 - lVar19);
    uVar18 = local_20;
    if (iVar5 < 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
        pcVar9 = "[src/libmpg123/parse.c:%i] error: Cannot seek back!\n";
        uVar11 = 0x3fa;
LAB_00105ccc:
        fprintf(_stderr,pcVar9,uVar11);
      }
    }
    else {
      if (iVar4 == -10) {
LAB_00106024:
        iVar4 = -10;
        goto LAB_00106028;
      }
      if (iVar4 == 0) {
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
          fprintf(_stderr,
                  "[src/libmpg123/parse.c:%i] warning: Cannot read next header, a one-frame stream? Duh...\n"
                  ,0x403);
        }
        goto LAB_00105c2c;
      }
      iVar4 = FUN_00105618(local_20);
      if ((iVar4 != 0) && (iVar4 = FUN_00105654(uVar20,uVar18), iVar4 != 0)) goto LAB_0010611c;
      pcVar15 = *(code **)(*(long *)(param_1 + 0x6f98) + 0x38);
      *(undefined8 *)(param_1 + 0x6e90) = 0;
      iVar4 = (*pcVar15)(param_1,3);
      if (-1 < iVar4) goto LAB_001058f4;
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
        pcVar9 = "[src/libmpg123/parse.c:%i] error: Cannot seek 3 bytes back!\n";
        uVar11 = 0x40f;
        goto LAB_00105ccc;
      }
    }
  }
  iVar4 = -1;
LAB_00106028:
  (**(code **)(*(long *)(param_1 + 0x6f98) + 0x38))(param_1,4);
  goto LAB_00105adc;
  while (lVar19 = lVar19 + 1, lVar19 != 0x1c) {
LAB_00105dcc:
    if (*(char *)((long)&local_20 + lVar19) != '\0') goto LAB_00105e00;
  }
  iVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x28))(param_1,(long)local_18);
  if (iVar4 < 0) {
LAB_00105adc:
    pcVar15 = *(code **)(*(long *)(param_1 + 0x6f98) + 0x58);
    if (pcVar15 != (code *)0x0) {
      (*pcVar15)(param_1);
    }
    *(undefined1 *)(param_1 + 0x4ee4) = 0;
    if (*(int *)(param_1 + 0x71c8) == 0) {
      *(undefined4 *)(param_1 + 0x71c8) = 0x12;
    }
    *(undefined4 *)(param_1 + 0x4eb0) = uVar3;
    *(int *)(param_1 + 0x25c0) = iVar7;
    return iVar4;
  }
  goto LAB_001058f4;
LAB_00105e00:
  iVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x38))(param_1,0x1f);
  if ((iVar4 < 0) && (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0)) {
    fprintf(_stderr,"[src/libmpg123/parse.c:%i] error: Cannot seek 31 bytes back!\n",0x446);
  }
  goto LAB_001058f4;
  while (lVar13 = lVar13 + 1, (int)lVar13 < local_44) {
LAB_001061f0:
    if (*(char *)(lVar17 + lVar13 + 0x5174) != '\0') goto LAB_00106994;
  }
  if (*(char *)(lVar19 + lVar12) == 'I') {
    lVar19 = lVar19 + lVar12;
    if (((*(char *)(lVar19 + 1) != 'n') || (*(char *)(lVar19 + 2) != 'f')) ||
       (*(char *)(lVar19 + 3) != 'o')) goto LAB_00106994;
  }
  else {
    if (((*(char *)(lVar19 + lVar12) != 'X') ||
        (lVar19 = lVar19 + lVar12, *(char *)(lVar19 + 1) != 'i')) ||
       ((*(char *)(lVar19 + 2) != 'n' || (*(char *)(lVar19 + 3) != 'g')))) {
LAB_00106994:
      FUN_00107d4c(param_1);
LAB_0010699c:
      lVar17 = *(long *)(param_1 + 0x4f60);
      *(undefined4 *)(param_1 + 0x4f00) = 0;
      lVar19 = lVar17 + 1;
      *(undefined8 *)(param_1 + 0x4f08) = *(undefined8 *)(param_1 + 0x6e78);
      *(long *)(param_1 + 0x4f60) = lVar19;
      if (lVar19 != 0) {
        dVar24 = *(double *)(param_1 + 0x4f58);
        dVar23 = (double)FUN_00105810(param_1);
        *(double *)(param_1 + 0x4f58) =
             (dVar23 + dVar24 * (double)lVar17) / (double)*(long *)(param_1 + 0x4f60);
      }
      lVar19 = *(long *)(param_1 + 0x4ec0) + 1;
      *(long *)(param_1 + 0x4ec0) = lVar19;
      if (((*(uint *)(param_1 + 0x4ee0) >> 1 & 1) == 0) &&
         ((((lVar17 = *(long *)(param_1 + 0x4f48), 0 < lVar17 && (lVar17 <= lVar19)) ||
           ((0 < *(long *)(param_1 + 0x6f50) && (*(long *)(param_1 + 0x6f50) <= lVar19)))) &&
          (*(uint *)(param_1 + 0x4ee0) = *(uint *)(param_1 + 0x4ee0) | 2,
          ((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0)))) {
        if (0 < *(long *)(param_1 + 0x6f50)) {
          lVar17 = *(long *)(param_1 + 0x6f50);
        }
        fprintf(_stderr,
                "\nWarning: Encountered more data after announced end of track (frame %li/%li). Frankenstein!\n"
                ,lVar19,lVar17);
      }
      if ((*(long *)(param_1 + 0x7088) != 0) && (*(int *)(param_1 + 0x4e74) == 3)) {
        memcpy((void *)(param_1 + 0x259c),*(void **)(param_1 + 0x6e78),
               (long)*(int *)(param_1 + 0x4f6c));
      }
      *(long *)(param_1 + 0x4ec8) = lVar8;
      if ((((*(uint *)(param_1 + 0x4ee0) & 1) != 0) && (*(long *)(param_1 + 0x6ec0) != 0)) &&
         (*(long *)(param_1 + 0x4ec0) == *(long *)(param_1 + 0x6eb8))) {
        FUN_0010f2f8(param_1 + 0x6ea8,lVar8);
      }
      if (*(char *)(param_1 + 0x4ee4) != '\0') {
        *(char *)(param_1 + 0x4ee4) = *(char *)(param_1 + 0x4ee4) + -1;
      }
      pcVar15 = *(code **)(*(long *)(param_1 + 0x6f98) + 0x58);
      if (pcVar15 != (code *)0x0) {
        (*pcVar15)(param_1);
      }
      *(undefined8 *)(param_1 + 0x6f30) = 0x100000001;
      if (*(int *)(param_1 + 0x4e88) != 0) {
        uVar3 = FUN_00105710(param_1);
        *(undefined4 *)(param_1 + 0x6f90) = uVar3;
      }
      if (1 < *(int *)(param_1 + 0x4e70)) goto LAB_00106b14;
      *(undefined4 *)(param_1 + 0x4e70) = 2;
      if (*(ulong *)(param_1 + 0x6e90) == 0) {
        if (((*(long *)(param_1 + 0x6e98) == 0) || (iVar7 = FUN_00105654(), iVar7 != 0)) ||
           (*(uint *)(param_1 + 0x4ee0) = *(uint *)(param_1 + 0x4ee0) | 2,
           ((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0)) goto LAB_00106b14;
        pcVar9 = 
        "\nWarning: Big change from first (MPEG version, layer, rate). Frankenstein stream?\n";
      }
      else {
        if (*(ulong *)(param_1 + 0x6e90) == local_30) {
          *(undefined4 *)(param_1 + 0x4e70) = 0;
          goto LAB_00106b14;
        }
        iVar7 = FUN_00105654();
        if (iVar7 != 0) {
          *(undefined4 *)(param_1 + 0x4e70) = 1;
          goto LAB_00106b14;
        }
        *(uint *)(param_1 + 0x4ee0) = *(uint *)(param_1 + 0x4ee0) | 2;
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) goto LAB_00106b14;
        pcVar9 = "\nWarning: Big change (MPEG version, layer, rate). Frankenstein stream?\n";
      }
      fputs(pcVar9,_stderr);
LAB_00106b14:
      *(ulong *)(param_1 + 0x6e90) = local_30;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x4eb8) = 1;
  }
  if (((uVar6 >> 5 & 1) == 0) && (1 < *(int *)(param_1 + 0x7068))) {
    fputs("Note: Xing/Lame/Info header detected\n",_stderr);
  }
  local_44 = local_44 + 4;
  uVar6 = FUN_00105134(*(undefined8 *)(param_1 + 0x6e78),&local_44);
  if ((uVar6 & 1) != 0) {
    if (*(int *)(param_1 + 0x4eb0) <= local_44 + 3) goto LAB_00106938;
    uVar20 = FUN_00105134(*(undefined8 *)(param_1 + 0x6e78),&local_44);
    uVar10 = (uint)*(undefined8 *)(param_1 + 0x7070);
    if ((uVar10 >> 0xc & 1) == 0) {
      uVar18 = 0;
      if (uVar20 < 0xe38e38e38e38f) {
        uVar18 = uVar20;
      }
      *(ulong *)(param_1 + 0x4f48) = uVar18;
      if ((uVar10 >> 6 & 1) != 0) {
        FUN_001077b0(param_1,uVar18,0,0);
      }
      if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
         (2 < *(int *)(param_1 + 0x7068))) {
        fprintf(_stderr,"Note: Xing: %lu frames\n",uVar20);
      }
    }
    else if (((uVar10 >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068))) {
      fputs("Note: Ignoring Xing frames because of MPG123_IGNORE_STREAMLENGTH\n",_stderr);
    }
  }
  if ((uVar6 >> 1 & 1) == 0) goto LAB_0010633c;
  if (*(int *)(param_1 + 0x4eb0) <= local_44 + 3) goto LAB_00106938;
  uVar20 = FUN_00105134(*(undefined8 *)(param_1 + 0x6e78),&local_44);
  uVar18 = *(ulong *)(param_1 + 0x7070) & 0x20;
  if (((uint)*(ulong *)(param_1 + 0x7070) >> 0xc & 1) != 0) {
    if ((uVar18 == 0) && (2 < *(int *)(param_1 + 0x7068))) {
      fputs("Note: Ignoring Xing bytes because of MPG123_IGNORE_STREAMLENGTH\n",_stderr);
    }
    goto LAB_0010633c;
  }
  lVar19 = *(long *)(param_1 + 0x6fa0);
  if (lVar19 < 1) {
    *(ulong *)(param_1 + 0x6fa0) = *(long *)(param_1 + 0x4ed8) + uVar20;
LAB_0010661c:
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
LAB_00106624:
      if (2 < *(int *)(param_1 + 0x7068)) {
        fprintf(_stderr,"Note: Xing: %lu bytes\n",uVar20);
      }
    }
  }
  else {
    uVar16 = lVar19 - *(long *)(param_1 + 0x4ed8);
    if (uVar16 == uVar20) goto LAB_0010661c;
    if (uVar18 == 0) {
      dVar23 = ABS((100.0 / (double)lVar19) * (double)(long)(uVar16 - uVar20));
      if (2 < *(int *)(param_1 + 0x7068)) {
        fprintf(_stderr,
                "Note: Xing stream size %lu differs by %f%% from determined/given file size!\n",
                uVar20,dVar23);
        if (dVar23 <= 1.0) goto LAB_0010661c;
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) goto LAB_001066c0;
        goto LAB_0010633c;
      }
      if (1.0 < dVar23) {
LAB_001066c0:
        fprintf(_stderr,
                "Warning: Xing stream size off by more than 1%%, fuzzy seeking may be even more fuzzy than by design!\n"
               );
        goto LAB_0010661c;
      }
      goto LAB_00106624;
    }
  }
LAB_0010633c:
  if ((uVar6 >> 2 & 1) != 0) {
    if (*(int *)(param_1 + 0x4eb0) <= local_44 + 99) goto LAB_00106938;
    FUN_00107434(param_1,*(long *)(param_1 + 0x6e78) + (long)local_44);
    local_44 = local_44 + 100;
  }
  if ((uVar6 >> 3 & 1) != 0) {
    if (*(int *)(param_1 + 0x4eb0) <= local_44 + 3) goto LAB_00106938;
    uVar20 = FUN_00105134(*(undefined8 *)(param_1 + 0x6e78),&local_44);
    if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
       (2 < *(int *)(param_1 + 0x7068))) {
      fprintf(_stderr,"Note: Xing: quality = %lu\n",uVar20);
    }
  }
  if (*(int *)(param_1 + 0x4eb0) <= local_44 + 0x17) goto LAB_00106938;
  lVar19 = (long)local_44;
  lVar8 = *(long *)(param_1 + 0x6e78);
  if (*(char *)(lVar8 + lVar19) == '\0') goto LAB_00106938;
  local_28 = 0;
  local_20 = *(ulong *)(lVar8 + lVar19);
  local_18._0_2_ = (ushort)*(byte *)(lVar8 + lVar19 + 8);
  if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068)))
  {
    fprintf(_stderr,"Note: Info: Encoder: %s\n",(char *)&local_20);
  }
  iVar4 = strncmp("LAME",(char *)&local_20,4);
  if (iVar4 == 0) {
    local_38 = 0;
    iVar4 = __isoc99_sscanf((long)&local_20 + 4,"%u.%u%s",&local_40,&local_3c);
    uVar6 = (uint)*(undefined8 *)(param_1 + 0x7070);
    if (iVar4 < 2) {
      if (((uVar6 >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068))) {
        fputs("Note: Info: Cannot determine LAME version.\n",_stderr);
      }
      goto LAB_00106704;
    }
    if ((2 < local_40) && ((local_40 != 3 || (0x5e < local_3c)))) goto LAB_00106704;
    if (((uVar6 >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068))) {
      fprintf(_stderr,"Note: Info: Old LAME detected, using ReplayGain preamp of %f dB.\n",6.0);
    }
    fVar22 = 6.0;
  }
  else {
LAB_00106704:
    fVar22 = 0.0;
  }
  iVar4 = local_44 + 9;
  local_44 = local_44 + 10;
  uVar6 = *(byte *)(*(long *)(param_1 + 0x6e78) + (long)iVar4) & 0xf;
  if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068)))
  {
    fprintf(_stderr,"Note: Info: rev %u\n",
            (uint)(*(byte *)(*(long *)(param_1 + 0x6e78) + (long)local_44) >> 4));
    fprintf(_stderr,"Note: Info: vbr mode %u\n",uVar6);
  }
  switch(uVar6) {
  case 1:
  case 8:
    *(undefined4 *)(param_1 + 0x4eb8) = 0;
    goto LAB_00106710;
  case 2:
  case 9:
    uVar14 = 2;
    break;
  default:
    uVar14 = 1;
  }
  *(undefined4 *)(param_1 + 0x4eb8) = uVar14;
LAB_00106710:
  local_44 = local_44 + 1;
  if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068)))
  {
    fprintf(_stderr,"Note: Info: peak = %f (I won\'t use this)\n",0.0);
  }
  lVar19 = *(long *)(param_1 + 0x6e78);
  iVar4 = 2;
  local_44 = local_44 + 4;
  while( true ) {
    iVar5 = local_44 + 2;
    bVar1 = *(byte *)(lVar19 + local_44);
    uVar6 = (bVar1 >> 5) - 1 & 0xff;
    fVar21 = 0.1;
    if ((bVar1 & 2) != 0) {
      fVar21 = -0.1;
    }
    if ((bVar1 >> 2 & 7) != 0 && uVar6 < 2) {
      fVar21 = (float)(CONCAT11(bVar1,*(undefined1 *)(lVar19 + local_44 + 1)) & 0x1ff) * fVar21;
      fVar25 = fVar21 + fVar22;
      if ((bVar1 >> 2 & 7) != 3) {
        fVar25 = fVar21;
      }
      *(float *)(acStack_c + (long)(int)uVar6 * 4 + -0x1c) = fVar25;
    }
    local_44 = iVar5;
    if (iVar4 == 1) break;
    iVar4 = 1;
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068)))
  {
    fprintf(_stderr,"Note: Info: Radio Gain = %03.1fdB\n",(double)(float)local_28);
    fprintf(_stderr,"Note: Info: Audiophile Gain = %03.1fdB\n",(double)local_28._4_4_);
  }
  if (*(int *)(param_1 + 0x4f30) < 1) {
    *(undefined4 *)(param_1 + 0x4f30) = 0;
    *(undefined4 *)(param_1 + 0x4f40) = 0;
    *(float *)(param_1 + 0x4f38) = (float)local_28;
  }
  if (*(int *)(param_1 + 0x4f34) < 1) {
    *(undefined4 *)(param_1 + 0x4f34) = 0;
    *(undefined4 *)(param_1 + 0x4f44) = 0;
    *(float *)(param_1 + 0x4f3c) = local_28._4_4_;
  }
  local_44 = local_44 + 1;
  if (*(int *)(param_1 + 0x4eb8) == 2) {
    uVar6 = (uint)*(byte *)(*(long *)(param_1 + 0x6e78) + (long)local_44);
    *(uint *)(param_1 + 0x6ea0) = uVar6;
    if (((*(ulong *)(param_1 + 0x7070) & 0x20) == 0) && (2 < *(int *)(param_1 + 0x7068))) {
      fprintf(_stderr,"Note: Info: ABR rate = %u\n",uVar6);
    }
  }
  iVar4 = local_44 + 1;
  local_44 = local_44 + 4;
  lVar19 = *(long *)(param_1 + 0x6e78) + (long)iVar4;
  bVar1 = *(byte *)(lVar19 + 1);
  uVar10 = (uint)(bVar1 >> 4) | (uint)*(byte *)(*(long *)(param_1 + 0x6e78) + (long)iVar4) << 4;
  uVar6 = CONCAT11(bVar1,*(undefined1 *)(lVar19 + 2)) & 0xfff;
  if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068)))
  {
    fprintf(_stderr,"Note: Encoder delay = %i; padding = %i\n",uVar10,uVar6);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 6 & 1) != 0) {
    FUN_001077b0(param_1,*(undefined8 *)(param_1 + 0x4f48),uVar10,uVar6);
  }
LAB_00106938:
  pcVar15 = *(code **)(*(long *)(param_1 + 0x6f98) + 0x58);
  *(long *)(param_1 + 0x6e78) = param_1 + (long)*(int *)(param_1 + 0x6e88) * 0xf80 + 0x5174;
  *(uint *)(param_1 + 0x6e88) = *(int *)(param_1 + 0x6e88) + 1U & 1;
  if (pcVar15 != (code *)0x0) {
    (*pcVar15)(param_1);
  }
  *(undefined8 *)(param_1 + 0x6e90) = 0;
  goto LAB_001058f4;
}

