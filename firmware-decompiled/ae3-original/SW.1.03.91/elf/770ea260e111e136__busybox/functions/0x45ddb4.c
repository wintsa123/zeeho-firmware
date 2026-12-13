// 功能：功能未能确认；可见对 putchar_unlocked、readdir64 的调用。
// rea decompile_all
// name: FUN_0045ddb4
// address: 0x45ddb4
// body: available
// range: 0x45ddb4-0x45e027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045ddb4(long *param_1,int param_2)

{
  int iVar1;
  DIR *__dirp;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  dirent64 *pdVar5;
  long *__ptr;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    if (((int)DAT_004be070 != 0) || ((DAT_004be484 >> 0xe & 1) != 0)) {
      if (param_2 == 0) {
        putchar_unlocked(10);
      }
      param_2 = 0;
      printf("%s:\n",*(char **)(*param_1 + 8));
    }
    uVar9 = *(undefined8 *)(*param_1 + 8);
    __dirp = (DIR *)FUN_004091b0(uVar9);
    if (__dirp == (DIR *)0x0) {
      iVar1 = 0;
      DAT_004be068._4_4_ = 1;
      __ptr = (long *)0x0;
    }
    else {
      iVar1 = 0;
      lVar8 = 0;
      while (pdVar5 = readdir64(__dirp), pdVar5 != (dirent64 *)0x0) {
        if ((pdVar5->d_name[0] != '.') ||
           (((DAT_004be484 & 0x402) != 0 &&
            (((DAT_004be484 >> 1 & 1) != 0 ||
             ((pdVar5->d_name[1] != '\0' && (*(short *)(pdVar5->d_name + 1) != 0x2e)))))))) {
          pvVar2 = (void *)FUN_00407ec4(uVar9,pdVar5->d_name);
          uVar3 = FUN_00407f38();
          lVar4 = FUN_0045d4f0(pvVar2,uVar3,0);
          if (lVar4 == 0) {
            free(pvVar2);
          }
          else {
            *(long *)(lVar4 + 0x10) = lVar8;
            iVar1 = iVar1 + 1;
            *(undefined4 *)(lVar4 + 0x18) = 1;
            lVar8 = lVar4;
          }
        }
      }
      closedir(__dirp);
      if (lVar8 == 0) {
        iVar1 = 0;
        __ptr = (long *)0x0;
      }
      else {
        __ptr = (long *)FUN_0045d440(iVar1);
        uVar7 = 0;
        while( true ) {
          __ptr[uVar7] = lVar8;
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 == 0) break;
          uVar7 = (ulong)((int)uVar7 + 1);
        }
      }
    }
    if ((DAT_004be484 & 0x120) != 0) {
      if (__ptr == (long *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
        for (plVar6 = __ptr; *plVar6 != 0; plVar6 = plVar6 + 1) {
          uVar7 = uVar7 + *(long *)(*plVar6 + 0x40);
        }
      }
      printf("total %lu\n",uVar7 >> 1);
    }
    if (iVar1 != 0) {
      FUN_0045d6a4(__ptr,iVar1);
      FUN_0045dbf0(__ptr,iVar1);
      if ((DAT_004be484 >> 0xe & 1) != 0) {
        pvVar2 = (void *)FUN_0045d458(__ptr,2);
        iVar1 = FUN_0045d3c8(__ptr,2);
        if (iVar1 != 0) {
          FUN_0045d6a4(pvVar2,iVar1);
          FUN_0045ddb4(pvVar2,0);
          free(pvVar2);
        }
      }
      if (__ptr != (long *)0x0) {
        for (uVar7 = 0; pvVar2 = (void *)__ptr[uVar7], pvVar2 != (void *)0x0;
            uVar7 = (ulong)((int)uVar7 + 1)) {
          if (*(int *)((long)pvVar2 + 0x18) != 0) {
            free(*(void **)((long)pvVar2 + 8));
          }
          free(pvVar2);
        }
        free(__ptr);
      }
    }
  }
  return;
}

