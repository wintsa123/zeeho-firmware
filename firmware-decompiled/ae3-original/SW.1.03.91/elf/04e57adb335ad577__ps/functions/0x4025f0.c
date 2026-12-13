// 功能：功能未能确认；可见对 strrchr、setlocale 的调用。
// rea decompile_all
// name: FUN_004025f0
// address: 0x4025f0
// body: available
// range: 0x4025f0-0x402eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4026dc to 0x401e30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004025f0(undefined4 param_1,long *param_2)

{
  __sighandler_t **ppp_Var1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  sigset_t *__set;
  _union_1457 *p_Var5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  void *pvVar10;
  undefined *puVar11;
  __sighandler_t ***pppp_Var12;
  int *piVar13;
  ulong uVar14;
  __sighandler_t ***pppp_Var15;
  uint uVar16;
  _union_1457 *p_Var17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  __sighandler_t ***pppp_Var21;
  __sighandler_t ***local_c8 [6];
  _union_1457 local_98;
  undefined1 auStack_90 [144];
  
  FUN_0040a480(FUN_0040a398);
  pcVar4 = strrchr((char *)*param_2,0x2f);
  if (pcVar4 == (char *)0x0) {
    DAT_00423590 = (char *)*param_2;
  }
  else {
    DAT_00423590 = pcVar4 + 1;
  }
  setlocale(6,"");
  __set = memset(auStack_90,0,0x90);
  uVar14 = 0x20;
  local_98.sa_handler = FUN_00403018;
  uVar2 = sigfillset(__set);
  uVar18 = (ulong)uVar2;
  while( true ) {
    uVar2 = (int)uVar14 - 1;
    uVar14 = (ulong)uVar2;
    if (uVar2 == 0xffffffff) break;
    if ((0x1c < (int)uVar2) || (uVar18 = 1L << (uVar14 & 0x3f), (uVar18 & 0x185c020d) == 0)) {
      uVar2 = sigaction(uVar2,(sigaction *)&local_98,(sigaction *)0x0);
      uVar18 = (ulong)uVar2;
    }
  }
  FUN_0040366c(uVar18);
  FUN_004082a8(param_1,param_2);
  uVar2 = 0;
  iVar3 = 0;
  plVar9 = (long *)DAT_00422340;
  while (plVar9 != (long *)0x0) {
    piVar13 = (int *)((long)plVar9 + 0x14);
    iVar3 = iVar3 + 1;
    plVar9 = (long *)*plVar9;
    if (*piVar13 == 0xf) {
      uVar2 = uVar2 + 1;
    }
  }
  if (1 < (int)uVar2) {
    pcVar4 = "q/-q/--quick-pid can only be used once.\n";
    goto LAB_004026d4;
  }
  if ((uVar2 & (int)uVar2 < iVar3) != 0) {
    pcVar4 = "q/-q/--quick-pid cannot be combined with other selection options.\n";
    goto LAB_004026d4;
  }
  if (uVar2 != 0) {
    if (DAT_00422368 != 0) {
      pcVar4 = "q/-q/--quick-pid cannot be used together with forest type listings.\n";
      goto LAB_004026d4;
    }
    if (DAT_004223a8 != (long *)0x0) {
      pcVar4 = "q/-q,--quick-pid cannot be used together with sort options.\n";
      goto LAB_004026d4;
    }
    if (DAT_0042238c != 0) {
      pcVar4 = "q/-q/--quick-pid cannot be used together with negation switches.\n";
      goto LAB_004026d4;
    }
  }
  FUN_004069d8();
  if (DAT_00422380 == 2) {
    DAT_0042237c = DAT_0042234c + -1;
  }
  else {
    if (DAT_00422380 != 1) {
      iVar3 = 0;
      for (pppp_Var12 = DAT_00422370; pppp_Var12 != (__sighandler_t ***)0x0;
          pppp_Var12 = (__sighandler_t ***)*pppp_Var12) {
        if ((*(char *)pppp_Var12[1] != '\0') && (pppp_Var12[2] != (__sighandler_t **)0x0)) {
          iVar3 = iVar3 + 1;
        }
      }
      if (iVar3 != 0) goto LAB_004027e0;
    }
    DAT_00422388 = 0xffffffff;
  }
LAB_004027e0:
  if ((DAT_004223b0 >> 10 & 1) == 0) {
    DAT_00422410 = DAT_00422370;
    DAT_00422418 = DAT_00422370;
  }
  else {
    pppp_Var12 = DAT_00422370;
    p_Var17 = &local_98;
    pppp_Var21 = (__sighandler_t ***)local_c8;
    while (pppp_Var15 = pppp_Var12, pppp_Var15 != (__sighandler_t ***)0x0) {
      p_Var5 = malloc(0x30);
      ppp_Var1 = pppp_Var15[1];
      p_Var5->sa_handler = (__sighandler_t)*pppp_Var15;
      p_Var5[1].sa_handler = (__sighandler_t)ppp_Var1;
      ppp_Var1 = pppp_Var15[3];
      p_Var5[2].sa_handler = (__sighandler_t)pppp_Var15[2];
      p_Var5[3].sa_handler = (__sighandler_t)ppp_Var1;
      ppp_Var1 = pppp_Var15[5];
      p_Var5[4].sa_handler = (__sighandler_t)pppp_Var15[4];
      p_Var5[5].sa_handler = (__sighandler_t)ppp_Var1;
      uVar2 = *(uint *)((long)pppp_Var15 + 0x24);
      *pppp_Var21 = (__sighandler_t **)pppp_Var15;
      p_Var17->sa_handler = (__sighandler_t)&p_Var5->sa_handler;
      uVar2 = uVar2 & 0xf0000000;
      if (uVar2 == 0x20000000) {
        p_Var5[2].sa_handler = FUN_00404824;
        *(undefined4 *)((long)p_Var5 + 0x1c) = 0;
      }
      else if (uVar2 < 0x20000001) {
        if (uVar2 != 0x10000000) goto LAB_00402898;
        pppp_Var15[2] = (__sighandler_t **)FUN_00404824;
        *(undefined4 *)((long)pppp_Var15 + 0x1c) = 0;
      }
      else if ((uVar2 != 0x40000000) && (uVar2 != 0x80000000)) {
LAB_00402898:
        FUN_00403b3c("ps/display.c",0x110,"please report this bug");
      }
      p_Var17 = p_Var5;
      pppp_Var21 = pppp_Var15;
      pppp_Var12 = (__sighandler_t ***)*pppp_Var15;
    }
    p_Var17->sa_handler = (__sighandler_t)0x0;
    *pppp_Var21 = (__sighandler_t **)0x0;
    DAT_00422410 = local_c8[0];
    DAT_00422418 = (__sighandler_t ***)local_98.sa_handler;
  }
  lVar6 = DAT_00422340;
  uVar2 = 0;
  for (pppp_Var12 = DAT_00422410; pppp_Var12 != (__sighandler_t ***)0x0;
      pppp_Var12 = (__sighandler_t ***)*pppp_Var12) {
    uVar2 = uVar2 | *(uint *)((long)pppp_Var12 + 0x1c);
  }
  uVar16 = 0;
  for (pppp_Var12 = DAT_00422418; pppp_Var12 != (__sighandler_t ***)0x0;
      pppp_Var12 = (__sighandler_t ***)*pppp_Var12) {
    uVar16 = uVar16 | *(uint *)((long)pppp_Var12 + 0x1c);
  }
  DAT_00422420 = 0;
  for (plVar9 = DAT_004223a8; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    DAT_00422420 = DAT_00422420 | *(uint *)(plVar9 + 3);
  }
  DAT_00422424 = uVar16 & 0x307 | uVar2;
  DAT_00422428 = uVar16 & 0xfffffcf8;
  if (DAT_00422354 != 0) {
    DAT_00422424 = DAT_00422424 & 0xfffffeff;
    DAT_00422420 = DAT_00422420 & 0xfffffeff;
  }
  if (DAT_004223b4 == 0) {
    DAT_00422424 = DAT_00422424 & 0xfffffffd;
    DAT_00422420 = DAT_00422420 & 0xfffffffd;
  }
  if ((DAT_00422424 >> 8 & 1) != 0) {
    DAT_00422424 = DAT_00422424 & 0xfffffeff | 0x20002;
  }
  if ((DAT_00422358 != 0) && ((DAT_00422424 >> 1 & 1) != 0)) {
    DAT_00422424 = DAT_00422424 | 4;
  }
  if ((DAT_004223b0 >> 0xb & 1) != 0) {
    DAT_0042242c = DAT_0042242c | 0x2000;
  }
  uVar2 = DAT_00422420 | DAT_00422424 | DAT_0042242c | 0x60 | DAT_00422428;
  if ((DAT_00422368 == 0) && (DAT_004223a8 == (long *)0x0)) {
    if ((DAT_00422340 == 0) || (*(int *)(DAT_00422340 + 0x14) != 0xf)) {
      pvVar10 = (void *)0x0;
    }
    else {
      uVar2 = uVar2 | 0x1000;
      pvVar10 = malloc((long)*(int *)(DAT_00422340 + 0x10) << 2);
      lVar8 = 0;
      if (pvVar10 == (void *)0x0) {
        pcVar4 = "error: not enough memory\n";
        goto LAB_004026d4;
      }
      while( true ) {
        iVar3 = *(int *)(lVar6 + 0x10);
        if (iVar3 <= (int)lVar8) break;
        *(undefined4 *)((long)pvVar10 + lVar8 * 4) =
             *(undefined4 *)(*(long *)(lVar6 + 8) + (long)(iVar3 - (int)lVar8) * 0x40 + -0x40);
        lVar8 = lVar8 + 1;
      }
    }
    lVar6 = openproc(uVar2,pvVar10);
    if (lVar6 != 0) {
      uVar2 = DAT_004223b0 & 0xb00;
      if (uVar2 == 0x200) {
        while (lVar8 = readproc(lVar6,&DAT_00422840), lVar8 != 0) {
          iVar3 = FUN_004084b8(&DAT_00422840);
          if (iVar3 != 0) {
            while (lVar8 = readtask(lVar6,&DAT_00422840,&DAT_00422c50), lVar8 != 0) {
              FUN_00406648(&DAT_00422c50,DAT_00422418);
            }
          }
        }
      }
      else if (uVar2 < 0x201) {
        if (uVar2 == 0x100) {
          while (lVar8 = readproc(lVar6,&DAT_00422840), lVar8 != 0) {
            iVar3 = FUN_004084b8(&DAT_00422840);
            if (iVar3 != 0) {
              FUN_00406648(&DAT_00422840,DAT_00422410);
            }
          }
        }
      }
      else if (uVar2 == 0x300) {
        while (lVar8 = readproc(lVar6,&DAT_00422840), lVar8 != 0) {
          iVar3 = FUN_004084b8(&DAT_00422840);
          if (iVar3 != 0) {
            puVar11 = &DAT_00422840;
            pppp_Var12 = DAT_00422410;
            while( true ) {
              FUN_00406648(puVar11,pppp_Var12);
              lVar8 = readtask(lVar6,&DAT_00422840,&DAT_00422c50);
              if (lVar8 == 0) break;
              puVar11 = &DAT_00422c50;
              pppp_Var12 = DAT_00422418;
            }
          }
        }
      }
      else if (uVar2 == 0x900) {
        while (lVar8 = readproc(lVar6,&DAT_00422840), lVar8 != 0) {
          while (lVar8 = readtask(lVar6,&DAT_00422840,&DAT_00422c50), lVar8 != 0) {
            iVar3 = FUN_004084b8(&DAT_00422840);
            if (iVar3 != 0) {
              FUN_00406648(&DAT_00422c50,DAT_00422418);
            }
          }
        }
      }
      closeproc(lVar6);
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
      }
      goto LAB_00402bc8;
    }
  }
  else {
    lVar6 = openproc(uVar2);
    if (lVar6 != 0) {
      if ((DAT_004223b0 >> 0xb & 1) == 0) {
        puVar7 = (undefined8 *)readproctab2(FUN_0040329c,0xdeadbeaf,lVar6);
      }
      else {
        puVar7 = (undefined8 *)readproctab3(FUN_0040329c,lVar6);
      }
      uVar2 = *(uint *)(puVar7 + 3);
      uVar18 = (ulong)uVar2;
      DAT_00422408 = (void *)*puVar7;
      if (uVar2 != 0) {
        if (DAT_00422368 != 0) {
          if (DAT_004223a8 == (long *)0x0) {
            lVar8 = FUN_004065d4("start_time");
            if (lVar8 == 0) {
              pcVar4 = "could not find start_time\n";
              goto LAB_004026d4;
            }
            plVar9 = malloc(0x20);
            plVar9[2] = 0x3f00000000;
            plVar9[1] = *(long *)(lVar8 + 0x18);
            *(undefined4 *)(plVar9 + 3) = *(undefined4 *)(lVar8 + 0x24);
            *plVar9 = (long)DAT_004223a8;
            DAT_004223a8 = plVar9;
          }
          lVar8 = FUN_004065d4("ppid");
          if (lVar8 == 0) {
            pcVar4 = "could not find ppid\n";
            goto LAB_004026d4;
          }
          plVar9 = malloc(0x20);
          plVar9[2] = 0x3f00000000;
          plVar9[1] = *(long *)(lVar8 + 0x18);
          *(undefined4 *)(plVar9 + 3) = *(undefined4 *)(lVar8 + 0x24);
          *plVar9 = (long)DAT_004223a8;
          DAT_004223a8 = plVar9;
        }
        qsort(DAT_00422408,(long)(int)uVar2,8,FUN_00402fb4);
        pvVar10 = DAT_00422408;
        if (DAT_00422368 == 0) {
          lVar8 = 0;
          do {
            if ((DAT_004223b0 >> 8 & 1) != 0) {
              FUN_00406648(*(undefined8 *)((long)pvVar10 + lVar8),DAT_00422410);
            }
            if ((DAT_004223b0 >> 9 & 1) != 0) {
              while (lVar19 = readtask(lVar6,*(undefined8 *)((long)pvVar10 + lVar8),&DAT_00422430),
                    lVar19 != 0) {
                FUN_00406648(&DAT_00422430,DAT_00422418);
              }
            }
            lVar8 = lVar8 + 8;
          } while (lVar8 != uVar18 * 8);
        }
        else {
          lVar8 = (long)(int)uVar2 * 8;
          lVar20 = lVar8 + -8;
          lVar19 = lVar8 + (ulong)uVar2 * -8;
LAB_00402bb4:
          uVar16 = (int)uVar18 - 1;
          uVar18 = (ulong)uVar16;
          if (uVar16 != 0xffffffff) {
            lVar8 = lVar8 + -8;
            puVar7 = (undefined8 *)((long)DAT_00422408 + lVar20);
            do {
              if (puVar7 == (undefined8 *)((long)DAT_00422408 + lVar19 + -8)) {
                FUN_004030d4(uVar16,uVar2,0,0);
                break;
              }
              piVar13 = (int *)*puVar7;
              puVar7 = puVar7 + -1;
            } while (*piVar13 != *(int *)(*(long *)((long)DAT_00422408 + lVar8) + 4));
            goto LAB_00402bb4;
          }
        }
        closeproc(lVar6);
      }
LAB_00402bc8:
      FUN_00406648(0xffffffffffffffff,DAT_00422370);
      return 0;
    }
  }
  pcVar4 = "error: can not access /proc\n";
LAB_004026d4:
  fputs(pcVar4,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}

