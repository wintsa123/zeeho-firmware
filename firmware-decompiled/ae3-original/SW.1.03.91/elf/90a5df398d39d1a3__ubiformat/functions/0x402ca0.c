// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_00402ca0
// address: 0x402ca0
// body: available
// range: 0x402ca0-0x40318f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00402ca0(undefined8 param_1,long param_2,undefined8 param_3,long *param_4,int param_5,
            int param_6)

{
  longlong param2;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s;
  int *piVar5;
  char *pcVar6;
  long lVar7;
  void *__ptr;
  ulong param1;
  int param2_00;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong local_20;
  
  iVar4 = *(int *)(param_2 + 0xec);
  iVar8 = 0;
  if (iVar4 != 0) {
    iVar8 = (iVar4 + 0x3f) / iVar4;
  }
  iVar4 = iVar4 * iVar8;
  __s = malloc((long)iVar4);
  if (__s == (void *)0x0) {
    piVar5 = __errno_location();
    iVar8 = *piVar5;
    fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","ubiformat",iVar4);
    pFVar1 = stderr;
    pcVar6 = strerror(iVar8);
    fprintf(pFVar1,"%*serror %d (%s)\n",0xb,"",iVar8,pcVar6);
    return 0xffffffff;
  }
  memset(__s,0xff,(long)iVar4);
  uVar9 = 0xffffffffffffffff;
  iVar8 = -1;
  param2_00 = -1;
  lVar10 = 0;
  local_20 = 0xffffffffffffffff;
  while( true ) {
    iVar3 = param_5 + (int)lVar10;
    if (*(int *)(param_2 + 0xe0) <= iVar3) break;
    if ((DAT_0041d190 & 6) == 0) {
      lVar7 = (long)(*(int *)(param_2 + 0xe0) - param_5);
      param2 = 0;
      if (lVar7 != 0) {
        param2 = ((long)((int)lVar10 + 1) * 100) / lVar7;
      }
      printf("\rubiformat: formatting eraseblock %d -- %2lld %% complete  ",iVar3,param2);
      fflush(stdout);
    }
    iVar2 = *(int *)(*param_4 + (lVar10 + param_5) * 4);
    if (iVar2 != -4) {
      if ((DAT_0041d190 >> 3 & 1) == 0) {
        if (iVar2 < 0) {
          param1 = param_4[1];
        }
        else {
          param1 = (ulong)(iVar2 + 1);
        }
      }
      else {
        param1 = DAT_0041d1b0;
      }
      FUN_00405840(param_3,__s,param1);
      if ((DAT_0041d190 >> 2 & 1) != 0) {
        printf("%s: eraseblock %d: erase","ubiformat",iVar3);
        fflush(stdout);
      }
      iVar2 = FUN_0040792c(param_1,param_2,DAT_0041d1c8,iVar3);
      if (iVar2 == 0) {
        if ((param2_00 == -1 || iVar8 == -1) && (param_6 == 0)) {
          if (param2_00 == -1) {
            param2_00 = iVar3;
            local_20 = param1;
          }
          else {
            uVar9 = param1;
            iVar8 = iVar3;
          }
          if ((DAT_0041d190 >> 2 & 1) != 0) {
            puts(", do not write EC, leave for vtbl");
          }
        }
        else {
          if ((DAT_0041d190 >> 2 & 1) != 0) {
            printf(", write EC %lld\n",param1);
            fflush(stdout);
          }
          iVar2 = FUN_00407d6c(param_1,param_2,DAT_0041d1c8,iVar3,0,__s,iVar4,0,0,0);
          if (iVar2 != 0) {
            if ((DAT_0041d190 & 6) == 0) {
              putchar(10);
            }
            piVar5 = __errno_location();
            iVar2 = *piVar5;
            fprintf(stderr,"%s: error!: cannot write EC header (%d bytes buffer) to eraseblock %d\n"
                    ,"ubiformat",iVar4,iVar3);
            pFVar1 = stderr;
            pcVar6 = strerror(iVar2);
            fprintf(pFVar1,"%*serror %d (%s)\n",0xb,"",iVar2,pcVar6);
            if (*piVar5 != 5) {
              if (DAT_0041d198 != *(int *)(param_2 + 0xe8)) {
                printf("%s: may be sub-page size is incorrect?\n","ubiformat");
              }
              goto LAB_004030bc;
            }
            iVar2 = FUN_00408114(param_1,param_2,DAT_0041d1c8,iVar3);
            if (iVar2 != 0) goto LAB_00402f2c;
          }
        }
      }
      else {
        if ((DAT_0041d190 >> 1 & 1) == 0) {
          putchar(10);
        }
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        fprintf(stderr,"%s: error!: failed to erase eraseblock %d\n","ubiformat",iVar3);
        pFVar1 = stderr;
        pcVar6 = strerror(iVar2);
        fprintf(pFVar1,"%*serror %d (%s)\n",0xb,"",iVar2,pcVar6);
        if (*piVar5 != 5) goto LAB_004030bc;
LAB_00402f2c:
        iVar3 = FUN_00402b30(param_2,param_4,iVar3);
        if (iVar3 != 0) goto LAB_004030bc;
      }
    }
    lVar10 = lVar10 + 1;
  }
  if ((DAT_0041d190 & 6) == 0) {
    putchar(10);
  }
  if (param_6 != 0) {
LAB_00403164:
    free(__s);
    return 0;
  }
  if (param2_00 == -1 || iVar8 == -1) {
    pcVar6 = "%s: error!: no eraseblocks for volume table\n";
  }
  else {
    if ((DAT_0041d190 >> 2 & 1) != 0) {
      printf("%s: write volume table to eraseblocks %d and %d\n","ubiformat",param2_00,iVar8);
    }
    __ptr = (void *)FUN_00405628(param_3);
    if (__ptr == (void *)0x0) goto LAB_004030bc;
    iVar4 = FUN_00405c98(param_3,param2_00,iVar8,local_20,uVar9,__ptr,DAT_0041d1c8);
    free(__ptr);
    if (iVar4 == 0) goto LAB_00403164;
    pcVar6 = "%s: error!: cannot write layout volume\n";
  }
  fprintf(stderr,pcVar6,"ubiformat");
LAB_004030bc:
  free(__s);
  return 0xffffffff;
}

