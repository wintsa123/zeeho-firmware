// 功能：功能未能确认；可见对 time、getopt_long 的调用。
// rea decompile_all
// name: FUN_00400b34
// address: 0x400b34
// body: available
// range: 0x400b34-0x401053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0cf6b62d93cdd73b71a350bc76a7a4531e56d4bb909026b586ef8f9476a7b71
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400c70 to 0x4009a0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_00400b34(int param_1,long param_2)

{
  void *__buf;
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint param2;
  int iVar5;
  time_t tVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  void *pvVar10;
  size_t param2_00;
  long lVar11;
  uint param3;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int local_c;
  ulong local_8;
  
  local_c = 0;
  tVar6 = time((time_t *)0x0);
  param2 = 0xffffffff;
  DAT_004120ec = (uint)tVar6;
  uVar12 = 0;
  bVar2 = false;
  uVar14 = 4;
  uVar13 = 1;
LAB_00400b94:
  do {
    local_8 = local_8 & 0xffffffff00000000;
    iVar4 = getopt_long(param_1,param_2,"hkl:mo:p:r:s:V",&PTR_DAT_00401620,&local_8);
    if (iVar4 == -1) {
      if (param_1 - optind == 1) {
        if (local_c != 0) {
          fprintf(stderr,"%s: error!: Try --help for more information\n","nandtest");
          iVar4 = -1;
          goto LAB_00400c70;
        }
        DAT_004120e8 = open64(*(char **)(param_2 + (long)optind * 8),2);
        if (DAT_004120e8 < 0) {
          pcVar9 = "open";
LAB_00400d24:
          perror(pcVar9);
        }
        else {
          iVar4 = ioctl(DAT_004120e8,0x80204d01,&DAT_00412110);
          uVar3 = DAT_0041211c;
          if (iVar4 == 0) {
            if (param2 == 0xffffffff) {
              param2 = DAT_00412118;
            }
            uVar1 = 0;
            param3 = (uint)uVar12;
            if (DAT_0041211c != 0) {
              uVar1 = param3 / DAT_0041211c;
            }
            if (param3 == uVar1 * DAT_0041211c) {
              uVar1 = 0;
              if (DAT_0041211c != 0) {
                uVar1 = param2 / DAT_0041211c;
              }
              if (param2 == uVar1 * DAT_0041211c) {
                if (DAT_00412118 < param3 + param2) {
                  fprintf(stderr,"Length %x + offset %x exceeds device size %x\n",param2,param3,
                          DAT_00412118);
                }
                else {
                  iVar4 = DAT_0041211c * 2;
                  pvVar10 = malloc((ulong)(DAT_0041211c * 3));
                  if (pvVar10 != (void *)0x0) {
                    lVar8 = (long)pvVar10 + (ulong)uVar3;
                    __buf = (void *)((long)pvVar10 + (ulong)uVar3 * 2);
                    iVar4 = ioctl(DAT_004120e8,0x80104d12,&DAT_00412100);
                    if (iVar4 == 0) {
                      printf("ECC corrections: %d\n",DAT_00412100);
                      printf("ECC failures   : %d\n",DAT_00412104);
                      printf("Bad blocks     : %d\n",DAT_00412108);
                      printf("BBT blocks     : %d\n",DAT_0041210c);
                      srand(DAT_004120ec);
                      iVar4 = 0;
                      do {
                        if ((int)uVar13 <= iVar4) {
                          return 0;
                        }
                        for (local_8 = uVar12; (long)local_8 < (long)(ulong)(param3 + param2);
                            local_8 = local_8 + DAT_0041211c) {
                          DAT_004120ec = rand();
                          srand(DAT_004120ec);
                          iVar5 = ioctl(DAT_004120e8,0x40084d0b,&local_8);
                          if (iVar5 == 0) {
                            for (lVar11 = 0; (uint)lVar11 < DAT_0041211c; lVar11 = lVar11 + 1) {
                              iVar5 = rand();
                              *(char *)((long)pvVar10 + lVar11) = (char)iVar5;
                            }
                            if (bVar2) {
                              printf("\r%08x: reading... ",(uint)local_8);
                              fflush(stdout);
                              param2_00 = pread64(DAT_004120e8,__buf,(ulong)DAT_0041211c,local_8);
                              if ((long)param2_00 < (long)(ulong)DAT_0041211c) {
                                putchar(10);
                                if (param2_00 == 0) {
                                  pcVar9 = "read";
                                  goto LAB_00400d24;
                                }
                                fprintf(stderr,"Short read (%zd bytes)\n",param2_00);
                                goto LAB_00400da4;
                              }
                            }
                            iVar5 = FUN_00401154(local_8,pvVar10,lVar8,uVar14);
                            if ((iVar5 == 0) && (bVar2)) {
                              FUN_00401154(local_8,__buf,lVar8,1);
                            }
                          }
                          else {
                            printf("\rBad block at 0x%08x\n",(uint)local_8);
                          }
                        }
                        iVar4 = iVar4 + 1;
                        printf("\nFinished pass %d successfully\n",iVar4);
                      } while( true );
                    }
                    perror("ECCGETSTATS");
                    goto LAB_00400d60;
                  }
                  fprintf(stderr,"Could not allocate %d bytes for buffer\n",iVar4);
                }
                goto LAB_00400da4;
              }
              pcVar9 = "Length %x not multiple of erase size %x\n";
              uVar12 = (ulong)param2;
            }
            else {
              pcVar9 = "Offset %x not multiple of erase size %x\n";
            }
            fprintf(stderr,pcVar9,uVar12,(ulong)DAT_0041211c);
            goto LAB_00400da4;
          }
          perror("MEMGETINFO");
LAB_00400d60:
          close(DAT_004120e8);
        }
LAB_00400da4:
        iVar4 = 1;
        goto LAB_00400c70;
      }
      goto LAB_00400bdc;
    }
    if (iVar4 != 0x6c) {
      if (iVar4 < 0x6d) {
        if (iVar4 == 0x56) goto LAB_00400c50;
        if (iVar4 < 0x57) {
          if (iVar4 == 0x3f) {
LAB_00400bdc:
            uVar7 = 1;
LAB_00400c4c:
            FUN_00400af0(uVar7);
LAB_00400c50:
            printf("%s (mtd-utils) %s\n","nandtest","2.0.2");
            iVar4 = 0;
LAB_00400c70:
                    /* WARNING: Subroutine does not return */
            exit(iVar4);
          }
        }
        else {
          if (iVar4 == 0x68) {
            uVar7 = 0;
            goto LAB_00400c4c;
          }
          if (iVar4 == 0x6b) {
            bVar2 = true;
          }
        }
      }
      else if (iVar4 == 0x70) {
        uVar13 = atol(optarg);
        uVar13 = uVar13 & 0xffffffff;
      }
      else if (iVar4 < 0x71) {
        if (iVar4 == 0x6d) {
          DAT_004120e4 = 1;
        }
        else if (iVar4 == 0x6f) {
          uVar12 = FUN_004014ec(optarg,&local_c);
          uVar12 = uVar12 & 0xffffffff;
        }
      }
      else if (iVar4 == 0x72) {
        uVar14 = atol(optarg);
        uVar14 = uVar14 & 0xffffffff;
      }
      else if (iVar4 == 0x73) {
        lVar8 = atol(optarg);
        DAT_004120ec = (uint)lVar8;
      }
      goto LAB_00400b94;
    }
    param2 = FUN_004014ec(optarg,&local_c);
  } while( true );
}

