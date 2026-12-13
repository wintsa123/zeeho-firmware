// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// rea decompile_all
// name: FUN_00409310
// address: 0x409310
// body: available
// range: 0x409310-0x4098c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00409310(long param_1,undefined4 param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  longlong param2;
  FILE *pFVar2;
  int iVar3;
  uint param1;
  long *__ptr;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  int local_40 [2];
  ulong local_38;
  uint local_30;
  uint local_2c;
  uint local_4;
  
  __ptr = calloc(1,0x30);
  if (__ptr == (long *)0x0) {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    fprintf(stderr,"%s: error!: cannot allocate %zd bytes of memory\n","libscan",0x30);
    pFVar2 = stderr;
    pcVar5 = strerror(iVar3);
    fprintf(pFVar2,"%*serror %d (%s)\n",9,"",iVar3,pcVar5);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xe0);
    pvVar6 = calloc((long)iVar3,4);
    *__ptr = (long)pvVar6;
    if (pvVar6 != (void *)0x0) {
      __ptr[5] = -1;
      if (param_4 == 2) {
        printf("%s: start scanning eraseblocks 0-%d\n","libscan",iVar3);
      }
      uVar13 = 0;
      do {
        iVar3 = *(int *)(param_1 + 0xe0);
        iVar12 = (int)uVar13;
        if (iVar3 <= iVar12) {
          iVar12 = (int)__ptr[2];
          if (iVar12 != 0) {
            uVar13 = 0;
            for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
              uVar9 = *(uint *)(*__ptr + lVar7 * 4);
              if (-1 < (int)uVar9) {
                uVar13 = uVar13 + uVar9;
              }
            }
            uVar8 = 0;
            if ((long)iVar12 != 0) {
              uVar8 = uVar13 / (ulong)(long)iVar12;
            }
            __ptr[1] = uVar8;
          }
          *(int *)((long)__ptr + 0x24) = iVar3 - (int)__ptr[4];
          if (param_4 == 2) {
            printf("%s: finished, mean EC %lld, %d OK, %d corrupted, %d empty, %d alien, bad %d\n",
                   "libscan",__ptr[1],iVar12,(int)__ptr[3],*(int *)((long)__ptr + 0x14),
                   *(int *)((long)__ptr + 0x1c),(int)__ptr[4]);
          }
          *param_3 = __ptr;
          if (param_4 == 1) {
            putchar(10);
          }
          return 0;
        }
        if (param_4 == 2) {
          printf("%s: scanning eraseblock %d","libscan",iVar12);
LAB_0040950c:
          fflush(stdout);
        }
        else if (param_4 == 1) {
          param2 = 0;
          if ((long)iVar3 != 0) {
            param2 = ((long)(iVar12 + 1) * 100) / (long)iVar3;
          }
          printf("\rlibscan: scanning eraseblock %d -- %2lld %% complete  ",iVar12,param2);
          goto LAB_0040950c;
        }
        iVar3 = FUN_00407a7c(param_1,param_2,uVar13 & 0xffffffff);
        if (iVar3 == -1) {
LAB_004096bc:
          free((void *)*__ptr);
          goto LAB_00409438;
        }
        if (iVar3 == 0) {
          iVar3 = FUN_00407b9c(param_1,param_2,uVar13 & 0xffffffff,0,local_40,0x40);
          if (iVar3 < 0) goto LAB_004096bc;
          if (local_40[0] == 0x23494255) {
            param1 = FUN_004086dc(0xffffffff,local_40,0x3c);
            uVar9 = (local_4 & 0xff00ff00) >> 8 | (local_4 & 0xff00ff) << 8;
            if (param1 == (uVar9 >> 0x10 | uVar9 << 0x10)) {
              uVar8 = (local_38 & 0xff00ff00ff00ff00) >> 8 | (local_38 & 0xff00ff00ff00ff) << 8;
              uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
              uVar10 = uVar8 >> 0x20 | uVar8 << 0x20;
              if (0x7fffffff < uVar10) {
                if (param_4 == 1) {
                  putchar(10);
                }
                fprintf(stderr,
                        "%s: error!: erase counter in EB %d is %llu, while this program expects them to be less than %u\n"
                        ,"libscan",iVar12,uVar10,0x7fffffff);
                goto LAB_004096bc;
              }
              uVar9 = (local_30 & 0xff00ff00) >> 8 | (local_30 & 0xff00ff) << 8;
              uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
              if (*(uint *)(__ptr + 5) == 0xffffffff) {
                *(uint *)(__ptr + 5) = uVar9;
                iVar3 = *(int *)(param_1 + 0xe8);
                uVar9 = (local_2c & 0xff00ff00) >> 8 | (local_2c & 0xff00ff) << 8;
                uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
                *(uint *)((long)__ptr + 0x2c) = uVar9;
                iVar1 = 0;
                if (iVar3 != 0) {
                  iVar1 = (int)uVar9 / iVar3;
                }
                if (uVar9 == iVar1 * iVar3) {
LAB_00409834:
                  *(int *)(__ptr + 2) = (int)__ptr[2] + 1;
                  uVar9 = (uint)(uVar8 >> 0x20);
                  *(uint *)(*__ptr + uVar13 * 4) = uVar9;
                  if (param_4 == 2) {
                    printf(": OK, erase counter %u\n",uVar9);
                  }
                  goto LAB_00409560;
                }
                if (param_4 == 1) {
                  putchar(10);
                }
                else if (param_4 == 2) {
                  puts(": corrupted because of the below");
                }
                uVar8 = (ulong)*(uint *)((long)__ptr + 0x2c);
                pcVar5 = 
                "%s: warning!: bad data offset %d at eraseblock %d (nof multiple of min. I/O unit size %d)\n"
                ;
                uVar11 = (ulong)*(uint *)(param_1 + 0xe8);
                uVar10 = uVar13 & 0xffffffff;
              }
              else if (*(uint *)(__ptr + 5) == uVar9) {
                uVar9 = (local_2c & 0xff00ff00) >> 8 | (local_2c & 0xff00ff) << 8;
                if ((uVar9 >> 0x10 | uVar9 << 0x10) == *(uint *)((long)__ptr + 0x2c))
                goto LAB_00409834;
                if (param_4 == 1) {
                  putchar(10);
                }
                else if (param_4 == 2) {
                  puts(": corrupted because of the below");
                }
                pcVar5 = 
                "%s: warning!: inconsistent data offset: was %d, but is %d in eraseblock %d\n";
                uVar11 = uVar13 & 0xffffffff;
                uVar8 = (ulong)*(uint *)((long)__ptr + 0x2c);
                uVar9 = (local_2c & 0xff00ff00) >> 8 | (local_2c & 0xff00ff) << 8;
                uVar10 = (ulong)(uVar9 >> 0x10 | uVar9 << 0x10);
              }
              else {
                if (param_4 == 1) {
                  putchar(10);
                }
                else if (param_4 == 2) {
                  puts(": corrupted because of the below");
                }
                pcVar5 = 
                "%s: warning!: inconsistent VID header offset: was %d, but is %d in eraseblock %d\n"
                ;
                uVar11 = uVar13 & 0xffffffff;
                uVar8 = (ulong)*(uint *)(__ptr + 5);
                uVar9 = (local_30 & 0xff00ff00) >> 8 | (local_30 & 0xff00ff) << 8;
                uVar10 = (ulong)(uVar9 >> 0x10 | uVar9 << 0x10);
              }
              fprintf(stderr,pcVar5,"libscan",uVar8,uVar10,uVar11);
              fprintf(stderr,"%s: warning!: treat eraseblock %d as corrupted\n","libscan",iVar12);
              *(int *)(__ptr + 3) = (int)__ptr[3] + 1;
              *(undefined4 *)(*__ptr + uVar13 * 4) = 0xfffffffe;
            }
            else {
              *(int *)(__ptr + 3) = (int)__ptr[3] + 1;
              *(undefined4 *)(*__ptr + uVar13 * 4) = 0xfffffffe;
              if (param_4 == 2) {
                uVar9 = (local_4 & 0xff00ff00) >> 8 | (local_4 & 0xff00ff) << 8;
                printf(": bad CRC %#08x, should be %#08x\n",param1,uVar9 >> 0x10 | uVar9 << 0x10);
              }
            }
          }
          else {
            lVar7 = 0;
            do {
              if (*(char *)((long)local_40 + lVar7) != -1) {
                *(int *)((long)__ptr + 0x1c) = *(int *)((long)__ptr + 0x1c) + 1;
                *(undefined4 *)(*__ptr + uVar13 * 4) = 0xfffffffd;
                if (param_4 != 2) goto LAB_00409560;
                pcVar5 = ": alien";
                goto LAB_0040955c;
              }
              lVar7 = lVar7 + 1;
            } while (lVar7 != 0x40);
            *(int *)((long)__ptr + 0x14) = *(int *)((long)__ptr + 0x14) + 1;
            *(undefined4 *)(*__ptr + uVar13 * 4) = 0xffffffff;
            if (param_4 == 2) {
              pcVar5 = ": empty";
              goto LAB_0040955c;
            }
          }
        }
        else {
          *(int *)(__ptr + 4) = (int)__ptr[4] + 1;
          *(undefined4 *)(*__ptr + uVar13 * 4) = 0xfffffffc;
          if (param_4 == 2) {
            pcVar5 = ": bad";
LAB_0040955c:
            puts(pcVar5);
          }
        }
LAB_00409560:
        uVar13 = uVar13 + 1;
      } while( true );
    }
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    fprintf(stderr,"%s: error!: cannot allocate %zd bytes of memory\n","libscan",0x30);
    pFVar2 = stderr;
    pcVar5 = strerror(iVar3);
    fprintf(pFVar2,"%*serror %d (%s)\n",9,"",iVar3,pcVar5);
LAB_00409438:
    free(__ptr);
    *param_3 = 0;
  }
  return 0xffffffff;
}

