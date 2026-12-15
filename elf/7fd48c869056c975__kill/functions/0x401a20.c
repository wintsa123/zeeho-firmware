// 功能：功能未能确认；可见对 getpid、strcmp 的调用。
// rea decompile_all
// name: FUN_00401a20
// address: 0x401a20
// body: available
// range: 0x401a20-0x40271f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b5c97a4e32e8d363b30974a3e7385a102e277af8fab3a8b91c458dc2fb5e888
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401c78 to 0x401630 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00401a20(int param_1,long param_2)

{
  id_t __who;
  int iVar1;
  uint __status;
  uint uVar2;
  undefined4 uVar3;
  ushort **ppuVar4;
  char *pcVar5;
  FILE *pFVar6;
  passwd *ppVar7;
  long lVar8;
  undefined *puVar9;
  DIR *__dirp;
  int *piVar10;
  dirent64 *pdVar11;
  __uid_t _Var12;
  undefined8 uVar13;
  char *pcVar14;
  char *pcVar15;
  undefined **ppuVar16;
  char *pcVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  undefined **unaff_x26;
  uint *unaff_x27;
  int local_c4;
  char *local_c0;
  uint local_b8;
  uint uStack_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int iStack_a4;
  char acStack_a0 [32];
  int local_80 [4];
  uint local_70;
  undefined8 local_60;
  
  program_invocation_name = program_invocation_short_name;
  local_b8 = 0;
  uStack_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  iStack_a4 = 0;
  __who = getpid();
  pcVar17 = (char *)program_invocation_short_name;
  ppuVar16 = &PTR_unix_print_signals_00417000;
  DAT_00417224 = __who;
  iVar1 = strcmp((char *)program_invocation_short_name,"kill");
  if ((iVar1 == 0) || (iVar1 = strcmp(pcVar17,"lt-kill"), iVar1 == 0)) {
    DAT_00417220 = 1;
  }
  else {
    iVar1 = strcmp(pcVar17,"skill");
    if ((iVar1 == 0) || (iVar1 = strcmp(pcVar17,"lt-skill"), iVar1 == 0)) {
      DAT_00417220 = 2;
    }
    else {
      iVar1 = strcmp(pcVar17,"snice");
      if ((iVar1 == 0) || (iVar1 = strcmp(pcVar17,"lt-snice"), iVar1 == 0)) {
        DAT_00417220 = 3;
      }
    }
  }
  iVar1 = DAT_00417220;
  if (DAT_00417220 == 1) {
    local_80[0] = param_1;
    setlocale(6,"");
    FUN_00405648(FUN_004032ac);
    if (local_80[0] < 2) goto LAB_00401fb0;
    uVar2 = FUN_00402840(local_80,param_2);
    if ((int)uVar2 < 0) {
      uVar2 = 0xf;
    }
    pcVar17 = "l::Ls:hV";
    opterr = 0;
    while( true ) {
      ppuVar16 = (undefined **)(ulong)uVar2;
      iVar1 = getopt_long(local_80[0],param_2,"l::Ls:hV",&DAT_004058d8,0);
      if (iVar1 == -1) break;
      if (iVar1 == 0x56) goto LAB_0040208c;
      if (iVar1 < 0x57) {
        if (iVar1 != 0x3f) {
          if (iVar1 != 0x4c) goto LAB_00401fb0;
          goto LAB_00401c70;
        }
        ppuVar4 = __ctype_b_loc();
        if (((*ppuVar4)[optopt] >> 0xb & 1) == 0) {
          error(0,0,"invalid argument %c");
          goto LAB_00401fb0;
        }
        iVar1 = atoi(*(char **)(param_2 + (long)(int)optind * 8));
        iVar1 = kill(iVar1,uVar2);
        __status = (uint)(iVar1 != 0);
        goto LAB_00401c78;
      }
      if (iVar1 == 0x6c) {
        pcVar17 = optarg;
        if ((optarg == (char *)0x0) &&
           ((pcVar17 = *(char **)(param_2 + (long)(int)optind * 8), pcVar17 == (char *)0x0 ||
            (*pcVar17 == '-')))) goto LAB_004025f0;
        pcVar14 = (char *)strtosig(pcVar17);
        if (pcVar14 == (char *)0x0) {
          error(0,0,"unknown signal name %s",pcVar17);
        }
        else {
          puts(pcVar14);
        }
        free(pcVar14);
        goto LAB_00401c74;
      }
      if (iVar1 != 0x73) {
        if (iVar1 != 0x68) goto LAB_00401fb0;
        pFVar6 = stdout;
        goto LAB_00401d64;
      }
      uVar2 = signal_name_to_number(optarg);
    }
    uVar18 = (ulong)optind;
    local_80[0] = local_80[0] - optind;
    uVar21 = optind >> 0x1f;
    if (local_80[0] < 1) goto LAB_00401fb0;
    __status = 0;
    for (lVar19 = 0; (int)lVar19 < local_80[0]; lVar19 = lVar19 + 1) {
      uVar13 = FUN_00402f00(*(undefined8 *)
                             (param_2 + (-(ulong)uVar21 & 0xfffffff800000000 | uVar18 << 3) +
                             lVar19 * 8),"failed to parse argument");
      iVar1 = kill((__pid_t)uVar13,uVar2);
      if (iVar1 != 0) {
        piVar10 = __errno_location();
        __status = 1;
        error(0,*piVar10,"(%ld)",uVar13);
      }
    }
    goto LAB_00401c78;
  }
  if ((DAT_00417220 < 1) || (3 < DAT_00417220)) {
    fprintf(stderr,"skill: \"%s\" is not supported\n",pcVar17);
    fprintf(stderr,"\nFor more details see %s.\n","skill(1)");
    return 1;
  }
  setpriority(PRIO_PROCESS,__who,-0x14);
  local_c4 = param_1;
  if (1 < param_1) {
    DAT_00417668 = -1;
    if (iVar1 == 3) {
      pcVar17 = (char *)0x4;
      uVar18 = 1;
      do {
        uVar20 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
        pcVar14 = *(char **)(param_2 + uVar20);
        if ((*pcVar14 == '-' || *pcVar14 == '+') &&
           (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[(byte)pcVar14[1]] >> 0xb & 1) != 0)) {
          pcVar17 = (char *)FUN_00402f00(pcVar14,"failed to parse argument");
          if ((undefined **)0xffffffff < (undefined **)((long)pcVar17 + 0x80000000)) {
            error(1,0,"priority %lu out of range",pcVar17);
          }
          uVar2 = param_1 - (int)uVar18;
          param_1 = param_1 + -1;
          memmove((void *)(param_2 + uVar20),(void *)(param_2 + uVar20 + 8),
                  -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
        }
        else {
          uVar18 = (ulong)((int)uVar18 + 1);
        }
      } while ((int)uVar18 < param_1);
      local_c4 = param_1;
    }
    else {
      iVar1 = FUN_00402840(&local_c4,param_2);
      if (-1 < iVar1) {
        DAT_00417668 = iVar1;
      }
      pcVar17 = (char *)0x4;
    }
    __who = 0x4056b8;
    unaff_x26 = &PTR_unix_print_signals_00417000;
    unaff_x27 = &DAT_004171d0;
    pcVar14 = (char *)ppuVar16;
LAB_00401db8:
    iVar1 = getopt_long(local_c4,param_2,"c:dfilnp:Lt:u:vwhV",__who,0);
    pcVar15 = optarg;
    if (iVar1 == -1) {
      __who = 0xffffffe;
      param_2 = param_2 + (long)(int)optind * 8;
      local_c4 = local_c4 - optind;
      unaff_x26 = (undefined **)0x1ffffffe;
      for (lVar19 = 0; (int)lVar19 < local_c4; lVar19 = lVar19 + 1) {
        local_c0 = (char *)0x0;
        piVar10 = __errno_location();
        pcVar15 = *(char **)(param_2 + lVar19 * 8);
        *piVar10 = 0;
        lVar8 = strtol(pcVar15,&local_c0,10);
        if ((((*piVar10 == 0) && (*(char **)(param_2 + lVar19 * 8) != local_c0)) &&
            (local_c0 != (char *)0x0)) && (*local_c0 == '\0')) {
          if (0x1ffffffe < *(uint *)((long)pcVar14 + 0x66c)) goto LAB_00401d7c;
          uVar2 = *(uint *)((long)pcVar14 + 0x66c) + 1;
          unaff_x27 = (uint *)(-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
          puVar9 = (undefined *)FUN_00402ebc(*(undefined **)((long)pcVar14 + 0x670),unaff_x27);
          *(undefined **)((long)pcVar14 + 0x670) = puVar9;
          *(uint *)((long)pcVar14 + 0x66c) = uVar2;
          *(int *)((long)unaff_x27 + (long)(puVar9 + -4)) = (int)lVar8;
        }
        else {
          if (0xffffffe < *(uint *)((long)pcVar14 + 0x250)) goto LAB_00401d7c;
          uVar2 = *(uint *)((long)pcVar14 + 0x250) + 1;
          unaff_x27 = (uint *)(-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
          puVar9 = (undefined *)FUN_00402ebc(*(undefined **)((long)pcVar14 + 0x248),unaff_x27);
          *(undefined **)((long)pcVar14 + 0x248) = puVar9;
          uVar13 = *(undefined8 *)(param_2 + lVar19 * 8);
          *(uint *)((long)pcVar14 + 0x250) = uVar2;
          *(undefined8 *)((long)unaff_x27 + (long)(puVar9 + -8)) = uVar13;
        }
      }
      if (((*(int *)((long)pcVar14 + 0x240) != 0) || (*(int *)((long)pcVar14 + 0x230) != 0)) ||
         ((*(int *)((long)pcVar14 + 0x250) != 0 ||
          ((*(int *)((long)pcVar14 + 0x66c) != 0 || (*(int *)((long)pcVar14 + 0x254) != 0)))))) {
        if (((local_b0 | local_ac | local_b8 | uStack_b4 | local_a8) & 0xfffffffe) == 0) {
          if (uStack_b4 == 0) {
            if ((local_b0 == 0) || ((local_b8 | uStack_b4) == 0)) {
              if (local_a8 != 0) {
                *(undefined4 *)((long)pcVar14 + 0x220) = 2;
                *(undefined4 *)((long)pcVar14 + 0x668) = 0;
              }
              goto LAB_004021c0;
            }
            pcVar15 = "-v makes no sense with -i and -f";
          }
          else {
            if ((local_b8 == 0 && local_b0 == 0) && local_a8 == 0) {
LAB_004021c0:
              if (*(int *)((long)pcVar14 + 0x220) == 3) {
                *(int *)((long)pcVar14 + 0x668) = (int)pcVar17;
              }
              else if (*(int *)((long)pcVar14 + 0x668) < 0) {
                *(undefined4 *)((long)pcVar14 + 0x668) = 0xf;
              }
              if (iStack_a4 != 0) {
                fprintf(stderr,"signal: %d\n",*(int *)((long)pcVar14 + 0x668));
                fprintf(stderr,"%d TTY: ",*(int *)((long)pcVar14 + 0x240));
                if (*(undefined **)((long)pcVar14 + 0x238) == (undefined *)0x0) {
                  fputc(10,stderr);
                }
                else {
                  uVar20 = (ulong)*(uint *)((long)pcVar14 + 0x240);
                  __who = 0x406377;
                  unaff_x26 = (undefined **)0xa;
                  unaff_x27 = (uint *)0x20;
                  uVar18 = -(ulong)(*(uint *)((long)pcVar14 + 0x240) >> 0x1f) & 0xfffffffc00000000 |
                           uVar20 << 2;
                  while( true ) {
                    uVar2 = (int)uVar20 - 1;
                    uVar20 = (ulong)uVar2;
                    if (uVar2 == 0xffffffff) break;
                    uVar21 = 10;
                    if (uVar2 != 0) {
                      uVar21 = 0x20;
                    }
                    fprintf(stderr,"%d,%d%c",
                            (ulong)(*(uint *)(*(undefined **)((long)pcVar14 + 0x238) + (uVar18 - 4))
                                   >> 8) & 0xff,
                            (ulong)(*(uint *)(*(undefined **)((long)pcVar14 + 0x238) + (uVar18 - 4))
                                   & 0xff),(ulong)uVar21);
                    uVar18 = uVar18 - 4;
                  }
                }
                fprintf(stderr,"%d UID: ",*(int *)((long)pcVar14 + 0x230));
                if (*(undefined **)((long)pcVar14 + 0x228) == (undefined *)0x0) {
                  fputc(10,stderr);
                }
                else {
                  uVar20 = (ulong)*(uint *)((long)pcVar14 + 0x230);
                  __who = 0x40637a;
                  unaff_x26 = (undefined **)0xa;
                  unaff_x27 = (uint *)0x20;
                  uVar18 = -(ulong)(*(uint *)((long)pcVar14 + 0x230) >> 0x1f) & 0xfffffffc00000000 |
                           uVar20 << 2;
                  while( true ) {
                    uVar2 = (int)uVar20 - 1;
                    uVar20 = (ulong)uVar2;
                    if (uVar2 == 0xffffffff) break;
                    uVar21 = 10;
                    if (uVar2 != 0) {
                      uVar21 = 0x20;
                    }
                    fprintf(stderr,"%d%c",
                            (ulong)*(uint *)(*(undefined **)((long)pcVar14 + 0x228) + (uVar18 - 4)),
                            (ulong)uVar21);
                    uVar18 = uVar18 - 4;
                  }
                }
                fprintf(stderr,"%d PID: ",*(int *)((long)pcVar14 + 0x66c));
                if (*(undefined **)((long)pcVar14 + 0x670) == (undefined *)0x0) {
                  fputc(10,stderr);
                }
                else {
                  uVar20 = (ulong)*(uint *)((long)pcVar14 + 0x66c);
                  __who = 0x40637a;
                  unaff_x26 = (undefined **)0xa;
                  unaff_x27 = (uint *)0x20;
                  uVar18 = -(ulong)(*(uint *)((long)pcVar14 + 0x66c) >> 0x1f) & 0xfffffffc00000000 |
                           uVar20 << 2;
                  while( true ) {
                    uVar2 = (int)uVar20 - 1;
                    uVar20 = (ulong)uVar2;
                    if (uVar2 == 0xffffffff) break;
                    uVar21 = 10;
                    if (uVar2 != 0) {
                      uVar21 = 0x20;
                    }
                    fprintf(stderr,"%d%c",
                            (ulong)*(uint *)(*(undefined **)((long)pcVar14 + 0x670) + (uVar18 - 4)),
                            (ulong)uVar21);
                    uVar18 = uVar18 - 4;
                  }
                }
                pcVar17 = (char *)((long)pcVar14 + 0x220);
                fprintf(stderr,"%d CMD: ",*(int *)((long)pcVar14 + 0x250));
                if (*(undefined **)((long)pcVar14 + 0x248) == (undefined *)0x0) {
                  fputc(10,stderr);
                }
                else {
                  uVar20 = (ulong)*(uint *)((long)pcVar14 + 0x250);
                  __who = 0x40639a;
                  unaff_x26 = (undefined **)0xa;
                  unaff_x27 = (uint *)0x20;
                  uVar18 = -(ulong)(*(uint *)((long)pcVar14 + 0x250) >> 0x1f) & 0xfffffff800000000 |
                           uVar20 << 3;
                  while( true ) {
                    uVar2 = (int)uVar20 - 1;
                    uVar20 = (ulong)uVar2;
                    if (uVar2 == 0xffffffff) break;
                    uVar21 = 10;
                    if (uVar2 != 0) {
                      uVar21 = 0x20;
                    }
                    fprintf(stderr,"%s%c",
                            *(undefined8 *)(*(undefined **)((long)pcVar14 + 0x248) + (uVar18 - 8)),
                            (ulong)uVar21);
                    uVar18 = uVar18 - 8;
                  }
                }
              }
              if (*(undefined **)((long)pcVar14 + 0x670) != (undefined *)0x0) {
                uVar18 = (ulong)*(uint *)((long)pcVar14 + 0x66c);
                uVar20 = -(ulong)(*(uint *)((long)pcVar14 + 0x66c) >> 0x1f) & 0xfffffffc00000000 |
                         uVar18 << 2;
                while( true ) {
                  uVar2 = (int)uVar18 - 1;
                  uVar18 = (ulong)uVar2;
                  uVar20 = uVar20 - 4;
                  if (uVar2 == 0xffffffff) break;
                  FUN_00402ae8(*(undefined4 *)(*(undefined **)((long)pcVar14 + 0x670) + uVar20),
                               &local_b8);
                }
                return 0;
              }
              pcVar14 = "/proc";
              __dirp = opendir("/proc");
              if (__dirp != (DIR *)0x0) {
                while (pdVar11 = readdir64(__dirp), pdVar11 != (dirent64 *)0x0) {
                  if (((byte)(pdVar11->d_name[0] - 0x31U) < 9) &&
                     (iVar1 = atoi(pdVar11->d_name), iVar1 != 0)) {
                    FUN_00402ae8(iVar1,&local_b8);
                  }
                }
                closedir(__dirp);
                return 0;
              }
              piVar10 = __errno_location();
              iVar1 = *piVar10;
              pcVar15 = "/proc";
              param_2 = 0;
              goto LAB_00401e44;
            }
            pcVar15 = "-i makes no sense with -v, -f, and -n";
          }
        }
        else {
          pcVar15 = "general flags may not be repeated";
        }
        goto LAB_00401d84;
      }
      pcVar15 = "no process selection criteria";
      iVar1 = 0;
      goto LAB_00401e44;
    }
    if (iVar1 == 0x6c) goto LAB_004025f0;
    if (0x6c < iVar1) {
      if (iVar1 == 0x75) goto LAB_00401f34;
      if (iVar1 < 0x76) {
        if (iVar1 == 0x70) {
          if (0x1ffffffe < *(uint *)((long)pcVar14 + 0x66c)) goto LAB_00401d7c;
          uVar2 = *(uint *)((long)pcVar14 + 0x66c) + 1;
          puVar9 = (undefined *)
                   FUN_00402ebc(*(undefined **)((long)pcVar14 + 0x670),
                                -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
          *(undefined **)((long)pcVar14 + 0x670) = puVar9;
          uVar3 = FUN_00402f00(optarg,"failed to parse argument");
          iVar1 = *(int *)((long)pcVar14 + 0x66c);
          *(int *)((long)pcVar14 + 0x66c) = iVar1 + 1;
          *(undefined4 *)(*(undefined **)((long)pcVar14 + 0x670) + (long)iVar1 * 4) = uVar3;
        }
        else if (iVar1 == 0x74) {
          snprintf(acStack_a0,0x20,"/dev/%s",optarg);
          iVar1 = FUN_00405668(acStack_a0,local_80);
          if ((-1 < iVar1) && ((local_70 & 0xf000) == 0x2000)) {
            if (0x1ffffffe < *(uint *)((long)pcVar14 + 0x240)) goto LAB_00401d7c;
            uVar2 = *(uint *)((long)pcVar14 + 0x240) + 1;
            uVar18 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
            puVar9 = (undefined *)FUN_00402ebc(*(undefined **)((long)pcVar14 + 0x238),uVar18);
            *(undefined **)((long)pcVar14 + 0x238) = puVar9;
            _Var12 = (__uid_t)local_60;
            puVar9 = puVar9 + uVar18;
            *(uint *)((long)pcVar14 + 0x240) = uVar2;
            goto LAB_00401f2c;
          }
        }
        else {
          if (iVar1 != 0x6e) goto LAB_00401adc;
          local_a8 = 1;
        }
      }
      else if (iVar1 == 0x77) {
        local_ac = 1;
      }
      else {
        if (0x76 < iVar1) {
          if (iVar1 != 0x100) {
            if (iVar1 != 0x101) goto LAB_00401adc;
            *(undefined4 *)(unaff_x26 + 0x3a) = 0;
            while( true ) {
              pcVar5 = strchr(pcVar15,0x2c);
              if (pcVar5 == (char *)0x0) {
                pcVar5 = strdup(pcVar15);
                lVar19 = -1;
              }
              else {
                iVar1 = (int)pcVar5 - (int)pcVar15;
                lVar19 = (long)iVar1;
                pcVar5 = strndup(pcVar15,(long)iVar1);
              }
              uVar2 = get_ns_id(pcVar5);
              if (uVar2 == 0xffffffff) {
                ppuVar16 = &PTR_unix_print_signals_00417000;
                fprintf(stderr,"%s is not a valid namespace\n",pcVar5);
                free(pcVar5);
                error(0,0,"invalid namespace list");
                pFVar6 = stderr;
                goto LAB_00401d64;
              }
              uVar21 = *(uint *)((long)pcVar14 + 0x678);
              *unaff_x27 = 1 << (ulong)(uVar2 & 0x1f) | *unaff_x27;
              if (0xffffffe < uVar21) goto LAB_00401d7c;
              uVar21 = uVar21 + 1;
              uVar18 = -(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar21 << 3;
              puVar9 = (undefined *)FUN_00402ebc(*(undefined **)((long)pcVar14 + 0x680),uVar18);
              *(undefined **)((long)pcVar14 + 0x680) = puVar9;
              *(uint *)((long)pcVar14 + 0x678) = uVar21;
              *(char **)(puVar9 + (uVar18 - 8)) = pcVar5;
              if ((int)lVar19 == -1) break;
              pcVar15 = pcVar15 + lVar19 + 1;
            }
            goto LAB_00401db8;
          }
          iVar1 = atoi(optarg);
          *(int *)((long)pcVar14 + 0x254) = iVar1;
          ppuVar16 = (undefined **)pcVar14;
          if (iVar1 == 0) {
            error(0,0,"invalid pid number %s",pcVar15);
          }
          else {
            iVar1 = FUN_0040330c(iVar1,(undefined **)((long)pcVar14 + 600));
            if (iVar1 == 0) goto LAB_00401db8;
            error(0,0,"error reading reference namespace information");
          }
LAB_00401fb0:
          pFVar6 = stderr;
LAB_00401d64:
          FUN_00401940(pFVar6);
          pcVar14 = (char *)ppuVar16;
          goto LAB_00401d68;
        }
        local_b0 = 1;
      }
      goto LAB_00401db8;
    }
    if (iVar1 == 100) goto LAB_00401e4c;
    if (100 < iVar1) {
      if (iVar1 == 0x68) {
        pFVar6 = stdout;
        goto LAB_00402088;
      }
      if (iVar1 == 0x69) {
        uStack_b4 = 1;
      }
      else {
        if (iVar1 != 0x66) goto LAB_00401adc;
        local_b8 = 1;
      }
      goto LAB_00401db8;
    }
    if (iVar1 == 0x56) goto LAB_0040208c;
    if (iVar1 == 99) {
LAB_00401d68:
      if (0xffffffe < *(uint *)((long)pcVar14 + 0x250)) goto LAB_00401d7c;
      uVar2 = *(uint *)((long)pcVar14 + 0x250) + 1;
      uVar18 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      puVar9 = (undefined *)FUN_00402ebc(*(undefined **)((long)pcVar14 + 0x248),uVar18);
      *(undefined **)((long)pcVar14 + 0x248) = puVar9;
      pcVar15 = optarg;
      *(uint *)((long)pcVar14 + 0x250) = uVar2;
      *(char **)(puVar9 + (uVar18 - 8)) = pcVar15;
      goto LAB_00401db8;
    }
    if (iVar1 == 0x4c) goto LAB_00401c70;
  }
LAB_00401adc:
  pFVar6 = stderr;
LAB_00402088:
  FUN_004028e0(pFVar6);
LAB_0040208c:
  FUN_0040281c();
LAB_00401c74:
  __status = 0;
LAB_00401c78:
                    /* WARNING: Subroutine does not return */
  exit(__status);
LAB_004025f0:
  unix_print_signals();
  goto LAB_00401c74;
LAB_00401f34:
  ppVar7 = getpwnam(optarg);
  if (ppVar7 != (passwd *)0x0) {
    if (*(uint *)((long)pcVar14 + 0x230) < 0x1fffffff) {
      uVar2 = *(uint *)((long)pcVar14 + 0x230) + 1;
      uVar18 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
      puVar9 = (undefined *)FUN_00402ebc(*(undefined **)((long)pcVar14 + 0x228),uVar18);
      *(undefined **)((long)pcVar14 + 0x228) = puVar9;
      _Var12 = ppVar7->pw_uid;
      puVar9 = puVar9 + uVar18;
      *(uint *)((long)pcVar14 + 0x230) = uVar2;
LAB_00401f2c:
      *(__uid_t *)(puVar9 + -4) = _Var12;
    }
    else {
LAB_00401d7c:
      pcVar15 = "integer overflow";
LAB_00401d84:
      iVar1 = 0;
LAB_00401e44:
      error(1,iVar1,pcVar15);
LAB_00401e4c:
      iStack_a4 = 1;
    }
  }
  goto LAB_00401db8;
LAB_00401c70:
  pretty_print_signals();
  goto LAB_00401c74;
}

