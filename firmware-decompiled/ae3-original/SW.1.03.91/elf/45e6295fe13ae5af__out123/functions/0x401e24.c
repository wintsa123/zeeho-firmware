// 功能：功能未能确认；可见对 strrchr、out123_new 的调用。
// rea decompile_all
// name: FUN_00401e24
// address: 0x401e24
// body: available
// range: 0x401e24-0x402597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401f50 to 0x401980 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401e24(undefined4 param_1,undefined8 *param_2)

{
  id_t __who;
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 *__ptr_01;
  undefined8 uVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined **unaff_x21;
  undefined **ppuVar10;
  size_t __size;
  double dVar11;
  ulong local_10;
  char *local_8;
  
  ppuVar7 = &PTR_memcpy_00417000;
  DAT_00417a70 = param_2;
  DAT_00417a78 = param_1;
  pcVar3 = (char *)FUN_00404254(*param_2);
  DAT_00417a38 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    ppuVar7 = (undefined **)0x405000;
    pcVar3 = "out123: [src/out123.c:%i] error: OOM\n";
    uVar4 = 0x28f;
    goto LAB_00401e68;
  }
  DAT_00417a50 = strrchr(pcVar3,0x2f);
  if ((DAT_00417a50 == (char *)0x0) &&
     (DAT_00417a50 = strrchr(pcVar3,0x5c), DAT_00417a50 == (char *)0x0)) {
    DAT_00417ad0 = (char *)0x0;
    DAT_00417a50 = pcVar3;
  }
  else {
    *DAT_00417a50 = '\0';
    DAT_00417ad0 = DAT_00417a38;
    DAT_00417a50 = DAT_00417a50 + 1;
  }
  uVar4 = out123_new();
  out123_getparam(uVar4,1,&DAT_00417a08,0,0);
  out123_del(uVar4);
  unaff_x21 = &PTR_memcpy_00417000;
  while (iVar2 = FUN_00403430(DAT_00417a78,DAT_00417a70,&DAT_00417268), iVar2 != 0) {
    if (iVar2 == -2) goto LAB_00401fac;
    if (iVar2 == -1) {
      pcVar3 = "out123: invalid argument: %s\n";
      goto LAB_00401f98;
    }
  }
  if (DAT_00417a14 != 0) {
    DAT_00417a10 = 0;
  }
  FUN_004046a8(2,&LAB_0040355c);
  FUN_004046a8(0xf,&LAB_0040355c);
  DAT_00417a30 = out123_new();
  if (DAT_00417a30 == 0) {
    fprintf(stderr,"out123: [src/out123.c:%i] error: Failed to allocate output.\n",0x2bf);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = out123_param(0,DAT_00417a30,1,DAT_00417a08,0);
  if (((((iVar2 != 0) || (iVar2 = out123_param(DAT_004179b8,DAT_00417a30,2,0,0), iVar2 != 0)) ||
       (iVar2 = out123_param(0,DAT_00417a30,3,0xffffffffffffffff,0), iVar2 != 0)) ||
      ((iVar2 = out123_param(0,DAT_00417a30,4,(long)DAT_00417a10,0), iVar2 != 0 ||
       (iVar2 = out123_param(0,DAT_00417a30,7,0,DAT_00417a80), iVar2 != 0)))) ||
     ((iVar2 = out123_param(0,DAT_00417a30,8,0,DAT_00417ad0), iVar2 != 0 ||
      (iVar2 = out123_param(DAT_00417a88,DAT_00417a30,5,0,0), iVar2 != 0)))) {
    fprintf(stderr,
            "out123: [src/out123.c:%i] error: Error setting output parameters. Do you need a usage reminder?\n"
            ,0x2cc);
    do {
      FUN_00403a64(1);
LAB_00401fac:
      pcVar3 = "out123: missing argument for parameter: %s\n";
LAB_00401f98:
      fprintf(stderr,pcVar3,DAT_00417ac8);
    } while( true );
  }
  if (DAT_00417a90 != 0) {
    __who = getpid();
    if (DAT_00417a14 == 0) {
      fputs("out123: Aggressively trying to increase priority.\n",stderr);
    }
    iVar2 = setpriority(PRIO_PROCESS,__who,-0x14);
    if (iVar2 != 0) {
      fprintf(stderr,
              "out123: [src/out123.c:%i] error: Failed to aggressively increase priority.\n\n",0x2d5
             );
    }
  }
  if (DAT_00417a94 != 0) {
    if (DAT_00417a14 == 0) {
      fputs("out123: Getting real-time priority\n",stderr);
    }
    local_8 = (char *)((ulong)local_8 & 0xffffffff00000000);
    iVar2 = sched_get_priority_min(1);
    local_8 = (char *)CONCAT44(local_8._4_4_,iVar2);
    iVar2 = sched_setscheduler(0,2,(sched_param *)&local_8);
    if (iVar2 == -1) {
      fprintf(stderr,"out123: [src/out123.c:%i] error: Can\'t get realtime priority\n\n",0x2e3);
    }
  }
  if (DAT_00417a98 == (char *)0x0) goto LAB_004021a0;
  DAT_00417250 = out123_enc_byname();
  if (DAT_00417250 != 0) goto LAB_004021a0;
  fprintf(stderr,"out123: [src/out123.c:%i] error: Unknown encoding \'%s\' given!\n\n",0x2f2,
          DAT_00417a98);
LAB_00402198:
  uVar4 = 1;
  ppuVar8 = ppuVar7;
  do {
    while( true ) {
      FUN_0040391c(uVar4);
      ppuVar7 = ppuVar8;
LAB_004021a0:
      iVar1 = out123_encsize(*(undefined4 *)(unaff_x21 + 0x4a));
      iVar2 = *(int *)(unaff_x21 + 0x48);
      puVar5 = unaff_x21[0x4b];
      ppuVar7[0x14d] = (undefined *)(long)(iVar1 * iVar2);
      puVar5 = (undefined *)((long)(iVar1 * iVar2) * (long)puVar5);
      unaff_x21[0x138] = puVar5;
      puVar5 = malloc((size_t)puVar5);
      ppuVar7[0x148] = puVar5;
      out123_set_buffer(ppuVar7[0x146],(long)ppuVar7[0x154] << 10);
      FUN_00401dbc();
      out123_open(ppuVar7[0x146],ppuVar7[0x143],ppuVar7[0x144]);
      FUN_00401dbc();
      if (*(int *)(ppuVar7 + 0x142) != 0) {
        local_10 = 0;
        local_8 = (char *)0x0;
        pcVar3 = (char *)out123_enc_name(*(undefined4 *)(unaff_x21 + 0x4a));
        if (pcVar3 == (char *)0x0) {
          pcVar3 = "???";
        }
        fprintf(stderr,"out123: format: %li Hz, %i channels, %s\n",(long)unaff_x21[0x49],
                *(int *)(unaff_x21 + 0x48),pcVar3);
        out123_getparam(ppuVar7[0x146],7,0,0,&local_8);
        if (local_8 != (char *)0x0) {
          fprintf(stderr,"out123: output real name: %s\n",local_8);
        }
        out123_getparam(ppuVar7[0x146],6,&local_10,0,0);
        if ((local_10 & 1) != 0) {
          fputs("out123: This is a live sink.\n",stderr);
        }
      }
      out123_start(ppuVar7[0x146],unaff_x21[0x49],*(undefined4 *)(unaff_x21 + 0x48),
                   *(undefined4 *)(unaff_x21 + 0x4a));
      FUN_00401dbc();
      pcVar3 = ppuVar7[0x155];
      ppuVar7[0x14c] = stdin;
      ppuVar8 = ppuVar7;
      if (pcVar3 != (char *)0x0) break;
LAB_004024c4:
      do {
        iVar2 = FUN_0040414c();
        if (iVar2 == 0) break;
      } while (*(int *)(ppuVar7 + 0x145) == 0);
      if (*(int *)(ppuVar7 + 0x145) != 0) {
        if (*(int *)((long)ppuVar7 + 0xa14) == 0) {
          fputs("out123: Interrupted. Dropping the ball.\n",stderr);
        }
        ppuVar8 = ppuVar7 + 0x141;
        out123_drop(ppuVar7[0x146]);
      }
      uVar4 = 0;
    }
    ppuVar10 = (undefined **)0x1;
    pcVar6 = pcVar3;
    do {
      if (*pcVar6 == ',') {
        ppuVar10 = (undefined **)((long)ppuVar10 + 1);
      }
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    __size = (long)ppuVar10 << 3;
    __ptr = malloc(__size);
    if (__ptr == (undefined8 *)0x0) {
      uVar4 = 0x204;
      goto LAB_0040230c;
    }
    local_8 = pcVar3;
    for (ppuVar9 = (undefined **)0x0; ppuVar9 != ppuVar10;
        ppuVar9 = (undefined **)((long)ppuVar9 + 1)) {
      pcVar3 = (char *)FUN_00401d70(&local_8);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        if (ppuVar9 != (undefined **)0x0) {
          dVar11 = (double)__ptr[(long)ppuVar9 + -1];
          goto LAB_00402374;
        }
        *__ptr = 0;
      }
      else {
        dVar11 = atof(pcVar3);
LAB_00402374:
        __ptr[(long)ppuVar9] = dVar11;
      }
    }
    if (ppuVar9 == (undefined **)0x0) {
      __ptr_00 = (void *)0x0;
LAB_00402498:
      __ptr_01 = (undefined8 *)0x0;
    }
    else {
      if (ppuVar7[0x156] == (char *)0x0) {
        __ptr_00 = (void *)0x0;
      }
      else {
        local_8 = ppuVar7[0x156];
        __ptr_00 = malloc(__size);
        ppuVar9 = (undefined **)0x0;
        if (__ptr_00 == (void *)0x0) {
          uVar4 = 0x218;
          goto LAB_0040230c;
        }
        do {
          pcVar3 = (char *)FUN_00401d70(&local_8);
          if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) && (ppuVar9 != (undefined **)0x0)) {
            pcVar3 = *(char **)((long)__ptr_00 + (long)ppuVar9 * 8 + -8);
          }
          *(char **)((long)__ptr_00 + (long)ppuVar9 * 8) = pcVar3;
          ppuVar9 = (undefined **)((long)ppuVar9 + 1);
        } while (ppuVar9 != ppuVar10);
      }
      if (ppuVar7[0x157] == (char *)0x0) goto LAB_00402498;
      ppuVar9 = (undefined **)0x0;
      local_8 = ppuVar7[0x157];
      __ptr_01 = malloc(__size);
      if (__ptr_01 == (undefined8 *)0x0) break;
      do {
        pcVar3 = (char *)FUN_00401d70(&local_8);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          if (ppuVar9 != (undefined **)0x0) {
            dVar11 = (double)__ptr_01[(long)ppuVar9 + -1];
            goto LAB_00402418;
          }
          *__ptr_01 = 0;
        }
        else {
          dVar11 = atof(pcVar3);
LAB_00402418:
          __ptr_01[(long)ppuVar9] = dVar11;
        }
        ppuVar9 = (undefined **)((long)ppuVar9 + 1);
      } while (ppuVar9 != ppuVar10);
    }
    puVar5 = (undefined *)
             FUN_004028fc(unaff_x21[0x49],*(undefined4 *)(unaff_x21 + 0x48),
                          *(undefined4 *)(unaff_x21 + 0x4a),ppuVar10,__ptr,__ptr_00,__ptr_01,
                          unaff_x21[0x139]);
    ppuVar7[0x149] = puVar5;
    if (puVar5 != (undefined *)0x0) {
      unaff_x21 = (undefined **)(ulong)*(uint *)(ppuVar7 + 0x142);
      if (*(uint *)(ppuVar7 + 0x142) != 0) {
        fprintf(stderr,"wave table of %lu samples\n",*(ulong *)(puVar5 + 0x18));
        for (unaff_x21 = (undefined **)0x0; unaff_x21 != ppuVar10;
            unaff_x21 = (undefined **)((long)unaff_x21 + 1)) {
          if ((__ptr_00 == (void *)0x0) ||
             (pcVar3 = *(char **)((long)__ptr_00 + (long)unaff_x21 * 8), pcVar3 == (char *)0x0)) {
            pcVar3 = PTR_DAT_00417228;
          }
          if (__ptr_01 == (undefined8 *)0x0) {
            dVar11 = 0.0;
          }
          else {
            dVar11 = (double)__ptr_01[(long)unaff_x21];
          }
          fprintf(stderr,"wave %lu: %s @ %g Hz (%g Hz) p %g\n",(ulong)unaff_x21,pcVar3,
                  (double)__ptr[(long)unaff_x21],
                  *(double *)(*(long *)(ppuVar7[0x149] + 0x30) + (long)unaff_x21 * 8),dVar11);
        }
      }
      if (__ptr_01 != (undefined8 *)0x0) {
        free(__ptr_01);
      }
      if (__ptr_00 != (void *)0x0) {
        free(__ptr_00);
      }
      free(__ptr);
      goto LAB_004024c4;
    }
    fprintf(stderr,"out123: [src/out123.c:%i] error: Cannot set up wave generator.\n",0x239);
    uVar4 = 0x84;
  } while( true );
  uVar4 = 0x228;
LAB_0040230c:
  pcVar3 = "out123: [src/out123.c:%i] error: OOM!\n";
LAB_00401e68:
  fprintf(stderr,pcVar3,uVar4);
  goto LAB_00402198;
}

