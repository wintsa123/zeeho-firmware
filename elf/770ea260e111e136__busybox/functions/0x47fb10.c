// 功能：功能未能确认；可见对 fgets_unlocked、strlen 的调用。
// rea decompile_all
// name: FUN_0047fb10
// address: 0x47fb10
// body: available
// range: 0x47fb10-0x48099f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0047fb10(long param_1,undefined8 param_2,char *param_3,int param_4)

{
  long *__src;
  sigaction *__act;
  byte bVar1;
  bool bVar2;
  int iVar3;
  __uid_t __uid;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  __pid_t _Var9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  long *plVar13;
  char *pcVar14;
  size_t sVar15;
  uint *puVar16;
  passwd *ppVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined4 *puVar21;
  void *__ptr;
  FILE *param0;
  undefined1 *puVar22;
  char *pcVar23;
  char *pcVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  undefined4 uVar28;
  undefined4 local_124;
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 auStack_100 [12];
  uint local_f4;
  byte local_ef;
  byte local_eb;
  undefined1 auStack_c0 [64];
  char local_80 [128];
  
  local_124 = 0;
  plVar13 = (long *)FUN_00408b94(400);
  __src = plVar13 + 0xf;
  DAT_004be470 = plVar13;
  *(undefined4 *)(plVar13 + 1) = 0x50;
  plVar13[9] = (long)&DAT_004abfd3;
  plVar13[0xe] = (long)__src;
  iVar3 = FUN_00408924(0,auStack_c0,auStack_100,1);
  if ((iVar3 != 0) || ((local_f4 & 10) == 2)) {
    FUN_0047e968(param_2);
    FUN_00408efc();
    pcVar14 = fgets_unlocked(param_3,param_4,stdin);
    if (pcVar14 == (char *)0x0) {
      uVar25 = 0xffffffff;
    }
    else {
      sVar15 = strlen(param_3);
      uVar25 = sVar15 & 0xffffffff;
    }
LAB_0047fbc8:
    FUN_0047e64c();
    return uVar25;
  }
  if (0x400 < param_4) {
    param_4 = 0x400;
  }
  *(int *)(plVar13 + 4) = param_4;
  *plVar13 = (long)&DAT_00489748;
  if (param_1 == 0) {
    uVar28 = 0xffffffff;
  }
  else {
    uVar28 = *(undefined4 *)(param_1 + 4);
    *plVar13 = param_1;
  }
  if ((*(long *)(*plVar13 + 0x20) != 0) && (*(int *)(*plVar13 + 0x10) == 0)) {
    FUN_0047e68c();
  }
  puVar16 = (uint *)*plVar13;
  if ((*puVar16 & 1) != 0) {
    puVar16[5] = puVar16[4];
  }
  *(undefined4 *)(plVar13 + 2) = 0;
  *(undefined4 *)((long)plVar13 + 0x1c) = 0;
  plVar13[5] = (long)param_3;
  *param_3 = '\0';
  FUN_00408914(auStack_c0);
  __uid = geteuid();
  ppVar17 = getpwuid(__uid);
  if (ppVar17 != (passwd *)0x0) {
    lVar18 = FUN_00408bb4(ppVar17->pw_name);
    plVar13[8] = lVar18;
    lVar18 = FUN_00408bb4(ppVar17->pw_dir);
    plVar13[9] = lVar18;
  }
  uVar4 = FUN_004088f8(0);
  *(undefined4 *)(plVar13 + 1) = uVar4;
  __act = (sigaction *)(plVar13 + 0x1f);
  FUN_0047e968(param_2);
  iVar3 = 0;
  plVar13[0x1f] = (long)&LAB_0047f1a8;
  *(undefined4 *)(plVar13 + 0x30) = 0x10000000;
  sigaction(0x1c,__act,__act);
  local_120[0] = 0;
LAB_0047fce0:
  if (*(int *)((long)plVar13 + 0x5c) != (int)plVar13[0xc]) {
    *(int *)((long)plVar13 + 0x5c) = (int)plVar13[0xc];
    FUN_0047f164();
  }
  uVar5 = FUN_0047f664(local_120,uVar28);
LAB_0047fd08:
  iVar6 = 1;
  *(undefined4 *)(plVar13 + 0xd) = 1;
  uVar12 = uVar5 | iVar3 << 0x1e;
  if (uVar12 == 0x4000000a) goto LAB_0047fe1c;
  if (0x4000000a < (int)uVar12) {
    if (uVar12 == 0x40000057) {
      FUN_0047ee5c();
      goto LAB_0048049c;
    }
    if ((int)uVar12 < 0x40000058) {
      if (uVar12 == 0x40000024) goto LAB_0047fe08;
      if ((int)uVar12 < 0x40000025) {
        if (uVar12 == 0x40000010) {
LAB_004804dc:
          iVar6 = FUN_0047e560();
          goto LAB_004800a8;
        }
        if (0x40000010 < (int)uVar12) {
          if (uVar12 == 0x40000017) goto LAB_00480100;
          if (uVar12 == 0x40000020) goto LAB_00480408;
          if (uVar12 == 0x40000015) goto LAB_00480234;
          goto LAB_0047fd64;
        }
        if (uVar12 == 0x4000000d) goto LAB_0047fe1c;
        if (uVar12 == 0x4000000e) goto LAB_004800a4;
        if (uVar12 != 0x4000000c) goto LAB_0047fd64;
LAB_004801e4:
        printf("\x1b[H\x1b[J");
        uVar20 = 1;
        iVar6 = *(int *)((long)plVar13 + 0x1c) - (int)plVar13[3];
        uVar4 = 0;
        goto LAB_00480200;
      }
      if (uVar12 == 0x40000043) {
        iVar3 = 0;
        goto LAB_00480480;
      }
      if ((int)uVar12 < 0x40000044) {
        if (uVar12 != 0x40000041) {
          if ((int)uVar12 < 0x40000042) {
            bVar2 = uVar12 == 0x40000030;
            goto LAB_0047fdd0;
          }
          FUN_0047e488();
          goto LAB_0048049c;
        }
        FUN_0047f0b0();
      }
      else {
        if (uVar12 == 0x40000045) {
          FUN_0047efbc();
          goto LAB_0048049c;
        }
        if ((int)uVar12 < 0x40000045) goto LAB_00480480;
        if (uVar12 != 0x40000049) {
          if (uVar12 == 0x40000050) goto LAB_004802d0;
          goto LAB_0047fd64;
        }
        FUN_0047e3c0((int)plVar13[3]);
      }
    }
    else if (uVar12 != 0x40000069) {
      if ((int)uVar12 < 0x4000006a) {
        if (uVar12 == 0x40000063) {
          iVar3 = 0;
        }
        else {
          if ((int)uVar12 < 0x40000064) {
            if (uVar12 == 0x40000061) {
              FUN_0047ed4c();
              goto LAB_004806d0;
            }
            if ((int)uVar12 < 0x40000062) {
              if (uVar12 != 0x40000058) goto LAB_0047fd64;
              if ((int)plVar13[3] != 0) {
                FUN_0047e3c0(1);
                goto LAB_004803ac;
              }
            }
            else {
              FUN_0047e7cc();
            }
            goto LAB_0048049c;
          }
          if (uVar12 == 0x40000065) {
            FUN_0047eedc();
            goto LAB_0048049c;
          }
          if (0x40000064 < (int)uVar12) {
            uVar10 = 0x40000068;
LAB_00480168:
            if (uVar12 == uVar10) goto LAB_00480170;
            goto LAB_0047fd64;
          }
        }
        uVar12 = FUN_0047f664(local_120,uVar28);
        if (*DAT_004be030 != 0) goto LAB_004808ac;
        if (uVar5 == uVar12) {
          FUN_0047e3c0((int)plVar13[3]);
          goto LAB_00480480;
        }
        uVar10 = *(uint *)(plVar13 + 3);
        if (uVar12 == 0x45) {
          FUN_0047efbc();
LAB_0048075c:
          FUN_0047ed4c();
        }
        else {
          if ((int)uVar12 < 0x46) {
            if (uVar12 == 0x24) goto LAB_00480480;
            if (uVar12 == 0x42) {
              FUN_0047e488();
LAB_004807fc:
              while (*(uint *)(plVar13 + 3) < uVar10) {
                FUN_0047f1f4(1);
                uVar10 = uVar10 - 1;
              }
            }
            else if (uVar12 == 0x20) goto LAB_004803ac;
            goto LAB_0048049c;
          }
          if (uVar12 == 0x62) {
            FUN_0047e7cc();
            goto LAB_004807fc;
          }
          if ((int)uVar12 < 99) {
            if (uVar12 != 0x57) goto LAB_0048049c;
            FUN_0047ee5c(iVar3);
          }
          else {
            if (uVar12 == 0x65) {
              FUN_0047eedc();
              goto LAB_0048075c;
            }
            if (uVar12 != 0x77) goto LAB_0048049c;
            FUN_0047ed68(iVar3);
          }
        }
        uVar12 = *(uint *)(plVar13 + 3);
        FUN_0047e3c0(uVar12 - uVar10);
        while (*(uint *)(plVar13 + 3) < uVar12) {
          FUN_0047f1f4(1);
          uVar12 = uVar12 - 1;
        }
        goto LAB_0048049c;
      }
      if (uVar12 == 0x40000070) {
        FUN_0047ed4c();
LAB_004802d0:
        iVar6 = (int)plVar13[0xe] - (int)__src;
        if (iVar6 == 0) goto LAB_0048049c;
        uVar12 = *(uint *)(plVar13 + 3);
        memmove((void *)(plVar13[5] + (ulong)uVar12 + (long)iVar6),
                (void *)(plVar13[5] + (ulong)uVar12),
                (ulong)((*(int *)((long)plVar13 + 0x1c) - uVar12) + 1));
        memcpy((void *)(plVar13[5] + (ulong)*(uint *)(plVar13 + 3)),__src,(long)iVar6);
        *(int *)((long)plVar13 + 0x1c) = *(int *)((long)plVar13 + 0x1c) + iVar6;
        FUN_0047f0b0();
        iVar6 = ((int)plVar13[3] + 1) - (uVar12 + iVar6);
        goto LAB_00480174;
      }
      if ((int)uVar12 < 0x40000071) {
        if (uVar12 == 0x4000006b) goto LAB_004804dc;
        if ((int)uVar12 < 0x4000006b) goto LAB_004800a4;
        if (uVar12 == 0x4000006c) goto LAB_00480408;
        goto LAB_0047fd64;
      }
      if (uVar12 == 0x40000077) {
        FUN_0047ed68();
        goto LAB_0048049c;
      }
      if ((int)uVar12 < 0x40000078) {
        if (uVar12 != 0x40000072) goto LAB_0047fd64;
        iVar6 = FUN_0047f664(local_120,uVar28);
        if (*DAT_004be030 != 0) goto LAB_004808ac;
        if (0xdf < iVar6 - 0x20U) goto LAB_0048045c;
        *(char *)(plVar13[5] + (ulong)*(uint *)(plVar13 + 3)) = (char)iVar6;
        putchar_unlocked(iVar6);
        putchar_unlocked(8);
        goto LAB_0048049c;
      }
      if (uVar12 != 0x40000078) {
        uVar10 = 0x4000007f;
        goto LAB_00480168;
      }
LAB_004803ac:
      uVar20 = 1;
      goto LAB_004803b0;
    }
LAB_004806d0:
    iVar3 = 0;
    goto LAB_0048049c;
  }
  if (uVar12 == 2) {
LAB_00480170:
    iVar6 = 1;
    goto LAB_00480174;
  }
  if ((int)uVar12 < 3) {
    if (uVar12 == 0xfffffff9) {
LAB_0047fe08:
      FUN_0047f0b0();
      goto LAB_0048049c;
    }
    if ((int)uVar12 < -6) {
      if (uVar12 == 0xffffffd4) {
        uVar12 = *(uint *)(plVar13 + 3);
        FUN_0047e898();
        while (*(uint *)(plVar13 + 3) < uVar12) {
          FUN_0047f1f4(1);
          uVar12 = uVar12 - 1;
        }
        goto LAB_0048049c;
      }
      if ((int)uVar12 < -0x2b) {
        if (uVar12 != 0xffffffbc) {
          if (uVar12 != 0xffffffd3) {
            bVar2 = uVar12 == 0xffffffbb;
            goto LAB_0047fd60;
          }
          lVar18 = plVar13[3];
          FUN_0047f038();
          iVar6 = (int)plVar13[3] - (int)lVar18;
          FUN_0047e3c0(iVar6);
          while (iVar6 = iVar6 + -1, -1 < iVar6) {
            FUN_0047f1f4(1);
          }
          goto LAB_0048049c;
        }
      }
      else if (uVar12 != 0xffffffdc) {
        if (uVar12 == 0xfffffff7) goto LAB_004808b8;
        bVar2 = uVar12 == 0xffffffdb;
LAB_0047fd60:
        if (!bVar2) goto LAB_0047fd64;
        FUN_0047e898();
        goto LAB_0048049c;
      }
      FUN_0047f038();
      goto LAB_0048049c;
    }
    if (uVar12 == 0xfffffffd) goto LAB_004800a4;
    if ((int)uVar12 < -2) {
      if (uVar12 == 0xfffffffb) goto LAB_00480174;
      if (-5 < (int)uVar12) {
LAB_00480408:
        FUN_0047ed4c();
        goto LAB_0048049c;
      }
    }
    else {
      if (uVar12 == 0xffffffff) goto LAB_004808ac;
      if ((int)uVar12 < -1) {
        iVar6 = FUN_0047e560();
        if (iVar6 != 0) goto LAB_004800ac;
LAB_0048045c:
        FUN_0047e3b8();
        goto LAB_0048049c;
      }
      bVar2 = uVar12 == 1;
LAB_0047fdd0:
      if (!bVar2) goto LAB_0047fd64;
    }
    iVar6 = (int)plVar13[3];
    goto LAB_00480174;
  }
  if (uVar12 == 0xd) {
LAB_0047fe1c:
    iVar3 = 1;
    FUN_0047f0d8();
    goto LAB_0047fe24;
  }
  if ((int)uVar12 < 0xe) {
    if (uVar12 == 9) {
      FUN_0047f6a8(&local_124);
      goto LAB_0048049c;
    }
    if (9 < (int)uVar12) {
      if (uVar12 != 0xb) {
        if (0xb < (int)uVar12) goto LAB_004801e4;
        goto LAB_0047fe1c;
      }
      *(undefined1 *)(plVar13[5] + (ulong)*(uint *)(plVar13 + 3)) = 0;
      *(int *)((long)plVar13 + 0x1c) = (int)plVar13[3];
      printf("\x1b[J");
      goto LAB_0048049c;
    }
    if (uVar12 == 6) goto LAB_00480408;
    if (uVar12 == 8) goto LAB_00480498;
    if (uVar12 == 5) goto LAB_0047fe08;
    goto LAB_0047fd64;
  }
  if (uVar12 == 0x15) {
LAB_00480234:
    uVar12 = *(uint *)(plVar13 + 3);
    if (uVar12 == 0) goto LAB_0048049c;
    iVar6 = *(int *)((long)plVar13 + 0x1c) - uVar12;
    *(int *)((long)plVar13 + 0x1c) = iVar6;
    memmove((void *)plVar13[5],(void *)(plVar13[5] + (ulong)uVar12),(long)(iVar6 + 1));
    iVar6 = *(int *)((long)plVar13 + 0x1c);
    goto LAB_00480264;
  }
  if (0x15 < (int)uVar12) {
    if (uVar12 == 0x1b) {
      if ((*(uint *)*plVar13 >> 3 & 1) != 0) {
        iVar3 = 1;
        FUN_0047e3c0(1);
      }
      goto LAB_0048049c;
    }
    if ((int)uVar12 < 0x1c) {
      if (uVar12 == 0x17) goto LAB_00480100;
      goto LAB_0047fd64;
    }
    if (uVar12 != 0x7f) {
      uVar10 = 0x40000008;
      goto LAB_00480168;
    }
LAB_00480498:
    FUN_0047f2ac();
    goto LAB_0048049c;
  }
  if (uVar12 == 0x10) goto LAB_004804dc;
  if (uVar12 == 0x12) {
    local_80[0] = '\0';
    local_110[0] = 0;
    lVar18 = plVar13[7];
    uVar4 = *(undefined4 *)((long)plVar13 + 0x14);
    pcVar14 = (char *)0x0;
LAB_0048055c:
    pcVar23 = (char *)FUN_00408f08("(reverse-i-search)\'%s\': ",local_80);
    plVar13[7] = (long)pcVar23;
    sVar15 = strlen(pcVar23);
    *(int *)((long)plVar13 + 0x14) = (int)sVar15;
    FUN_0047f10c((int)plVar13[2],*(int *)((long)plVar13 + 0x1c) - (int)plVar13[3],0);
    do {
      sVar15 = strlen(local_80);
      uVar12 = (uint)sVar15;
      uVar5 = FUN_0047f664(local_110,uVar28);
      uVar25 = sVar15 & 0xffffffff;
      if (uVar5 != 0x12) {
        if ((uVar5 == 0x7f) || (uVar5 == 8)) {
          if (uVar12 != 0) {
            uVar25 = (ulong)(uVar12 - 1);
          }
          local_80[uVar25] = '\0';
        }
        else {
          if (0xdf < uVar5 - 0x20) {
            if (pcVar14 != (char *)0x0) {
              uVar11 = FUN_0047f2d8(pcVar14);
              *(undefined4 *)((long)plVar13 + 0x1c) = uVar11;
            }
            free((void *)plVar13[7]);
            plVar13[7] = lVar18;
            *(undefined4 *)((long)plVar13 + 0x14) = uVar4;
            FUN_0047f10c((int)plVar13[2],*(int *)((long)plVar13 + 0x1c) - (int)plVar13[3],0);
            goto LAB_0047fd08;
          }
          if (uVar12 < 0x7f) {
            local_80[sVar15 & 0xffffffff] = (char)uVar5;
            local_80[uVar12 + 1] = '\0';
          }
        }
      }
      lVar27 = *plVar13;
      for (lVar26 = (long)(int)(*(int *)(lVar27 + 0x14) - (uint)(uVar5 == 0x12)); -1 < (int)lVar26;
          lVar26 = lVar26 + -1) {
        pcVar23 = *(char **)(lVar27 + lVar26 * 8 + 0x28);
        if ((pcVar23 != (char *)0x0) && (pcVar24 = strstr(pcVar23,local_80), pcVar24 != (char *)0x0)
           ) {
          *(int *)(lVar27 + 0x14) = (int)lVar26;
          uVar11 = FUN_0047f2d8(pcVar23);
          *(int *)(plVar13 + 3) = (int)pcVar24 - (int)pcVar23;
          *(undefined4 *)((long)plVar13 + 0x1c) = uVar11;
          free((void *)plVar13[7]);
          pcVar14 = pcVar23;
          goto LAB_0048055c;
        }
      }
      local_80[uVar25] = '\0';
      FUN_0047e3b8();
    } while( true );
  }
  if (uVar12 == 0xe) {
LAB_004800a4:
    iVar6 = FUN_0047e5b8();
LAB_004800a8:
    if (iVar6 != 0) {
LAB_004800ac:
      puVar22 = *(undefined1 **)(*plVar13 + (long)*(int *)(*plVar13 + 0x14) * 8 + 0x28);
      if (puVar22 == (undefined1 *)0x0) {
        puVar22 = &DAT_004abdba;
      }
      uVar4 = FUN_0047f2d8(puVar22);
      *(undefined4 *)((long)plVar13 + 0x1c) = uVar4;
      iVar6 = 0;
      if ((*(uint *)*plVar13 & 8) != 0) {
        iVar6 = 9999;
      }
LAB_00480264:
      uVar20 = 0;
      uVar4 = (undefined4)plVar13[2];
LAB_00480200:
      FUN_0047f10c(uVar4,iVar6,uVar20);
    }
  }
  else {
LAB_0047fd64:
    if ((local_ef != 0) && (local_ef == uVar5)) {
      iVar3 = -1;
      *(undefined4 *)((long)plVar13 + 0x1c) = 0;
      goto LAB_0047fe24;
    }
    if ((local_eb != 0) && (local_eb == uVar5)) {
      if (*(int *)((long)plVar13 + 0x1c) != 0) {
LAB_004808b8:
        uVar20 = 0;
LAB_004803b0:
        FUN_0047f1f4(uVar20);
        goto LAB_0048049c;
      }
      *DAT_004be030 = 0;
LAB_004808ac:
      iVar3 = -1;
      *(undefined4 *)((long)plVar13 + 0x1c) = 0xffffffff;
LAB_0047fe24:
      if ((((0 < *(int *)((long)plVar13 + 0x1c)) &&
           (puVar16 = (uint *)*plVar13, (*puVar16 & 1) != 0)) && (*param_3 != '\0')) &&
         ((uVar5 = puVar16[4], uVar5 == 0 ||
          (iVar6 = strcmp(*(char **)(puVar16 + (long)(int)(uVar5 - 1) * 2 + 10),param_3), iVar6 != 0
          )))) {
        free(*(void **)(puVar16 + (long)(int)puVar16[6] * 2 + 10));
        lVar18 = *plVar13;
        iVar6 = *(int *)(lVar18 + 0x18);
        *(undefined8 *)(lVar18 + (long)iVar6 * 8 + 0x28) = 0;
        if (iVar6 <= (int)uVar5) {
          free(*(void **)(lVar18 + 0x28));
          iVar7 = *(int *)(*plVar13 + 0x18);
          puVar19 = (undefined8 *)(*plVar13 + 0x28);
          for (iVar6 = 0; iVar6 < iVar7 + -1; iVar6 = iVar6 + 1) {
            *puVar19 = puVar19[1];
            puVar19 = puVar19 + 1;
          }
          if (iVar7 < 1) {
            iVar7 = 1;
          }
          uVar5 = iVar7 - 1;
        }
        lVar18 = *plVar13;
        uVar20 = FUN_00408bb4(param_3);
        *(undefined8 *)(lVar18 + (long)(int)uVar5 * 8 + 0x28) = uVar20;
        lVar18 = *plVar13;
        *(uint *)(lVar18 + 0x10) = uVar5 + 1;
        *(uint *)(lVar18 + 0x14) = uVar5 + 1;
        if ((*(char **)(lVar18 + 0x20) != (char *)0x0) &&
           (iVar6 = open64(*(char **)(lVar18 + 0x20),0x441,0x180), -1 < iVar6)) {
          FUN_00408e50(iVar6,0,2);
          sVar15 = strlen(param_3);
          iVar7 = (int)sVar15;
          param_3[iVar7] = '\n';
          iVar8 = FUN_00409954(iVar6,param_3,(long)(iVar7 + 1));
          param_3[iVar7] = '\0';
          close(iVar6);
          if (iVar7 + 1 == iVar8) {
            puVar21 = (undefined4 *)*plVar13;
            iVar6 = puVar21[7];
            puVar21[7] = iVar6 + 1U;
            if ((uint)(puVar21[6] * 4) < iVar6 + 1U) {
              __ptr = (void *)FUN_0047fa94(*puVar21);
              uVar20 = *(undefined8 *)(*plVar13 + 0x20);
              *(undefined4 *)((long)__ptr + 0x18) = *(undefined4 *)(*plVar13 + 0x18);
              *(undefined8 *)((long)__ptr + 0x20) = uVar20;
              FUN_0047e68c();
              uVar20 = *(undefined8 *)(*plVar13 + 0x20);
              _Var9 = getpid();
              pcVar14 = (char *)FUN_00408f08("%s.%u.new",uVar20,_Var9);
              iVar6 = open64(pcVar14,0x241,0x180);
              if (-1 < iVar6) {
                param0 = (FILE *)FUN_00486108();
                lVar18 = 0;
                while (iVar6 = (int)lVar18, lVar18 = lVar18 + 1,
                      iVar6 < *(int *)((long)__ptr + 0x10)) {
                  fprintf(param0,"%s\n",*(char **)((long)__ptr + lVar18 * 8 + 0x20));
                }
                fclose(param0);
                iVar6 = rename(pcVar14,*(char **)(*plVar13 + 0x20));
                if (iVar6 == 0) {
                  *(undefined4 *)(*plVar13 + 0x1c) = *(undefined4 *)((long)__ptr + 0x10);
                }
              }
              free(pcVar14);
              iVar6 = *(int *)((long)__ptr + 0x10);
              lVar27 = (long)iVar6;
              lVar18 = lVar27 * -8;
              for (; 0 < (int)lVar27; lVar27 = lVar27 + -1) {
                free(*(void **)((long)__ptr + lVar18 + (long)(iVar6 + -1) * 8 + lVar27 * 8 + 0x28));
              }
              free(__ptr);
            }
          }
        }
      }
      if (iVar3 == 1) {
        iVar3 = *(int *)((long)plVar13 + 0x1c);
        *(int *)((long)plVar13 + 0x1c) = iVar3 + 1;
        param_3[iVar3] = '\n';
        param_3[*(int *)((long)plVar13 + 0x1c)] = '\0';
      }
      FUN_0047e608();
      FUN_00408914(auStack_100);
      FUN_00409b3c(0x1c,__act);
      FUN_00408efc();
      uVar25 = (ulong)*(uint *)((long)plVar13 + 0x1c);
      goto LAB_0047fbc8;
    }
    if ((uVar12 - 0x20 < 0xe0) &&
       (uVar12 = *(uint *)((long)plVar13 + 0x1c), (int)uVar12 < param_4 + -2)) {
      uVar10 = *(uint *)(plVar13 + 3);
      *(uint *)((long)plVar13 + 0x1c) = uVar12 + 1;
      lVar18 = plVar13[5];
      if (uVar10 == uVar12) {
        *(char *)(lVar18 + (ulong)uVar10) = (char)uVar5;
        *(undefined1 *)(plVar13[5] + (ulong)((int)plVar13[3] + 1)) = 0;
        FUN_0047ecdc();
      }
      else {
        lVar27 = (long)(int)uVar10;
        memmove((void *)(lVar18 + lVar27 + 1),(void *)(lVar18 + lVar27),
                (long)(int)((uVar12 + 1) - uVar10));
        *(char *)(plVar13[5] + lVar27) = (char)uVar5;
        FUN_0047f0b0();
        iVar6 = (int)plVar13[3] - (uVar10 + 1);
LAB_00480174:
        FUN_0047e3c0(iVar6);
      }
    }
  }
  goto LAB_0048049c;
LAB_00480480:
  while (*(uint *)(plVar13 + 3) < *(uint *)((long)plVar13 + 0x1c)) {
    FUN_0047f1f4(1);
  }
  goto LAB_0048049c;
LAB_00480100:
  if ((int)plVar13[3] == 0) goto LAB_0048049c;
  bVar1 = *(char *)(plVar13[5] + (ulong)((int)plVar13[3] - 1)) - 9;
  if (bVar1 != 0x17 && 4 < bVar1) goto LAB_00480128;
  FUN_0047f2ac();
  goto LAB_00480100;
LAB_00480128:
  while (((int)plVar13[3] != 0 &&
         (bVar1 = *(char *)(plVar13[5] + (ulong)((int)plVar13[3] - 1)) - 9,
         bVar1 != 0x17 && 4 < bVar1))) {
    FUN_0047f2ac();
  }
LAB_0048049c:
  if (uVar5 != 9) {
    local_124 = 0;
  }
  goto LAB_0047fce0;
}

