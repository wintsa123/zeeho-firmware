// 功能：功能未能确认；可见对 strndup、strcmp 的调用。
// rea decompile_all
// name: FUN_001143c4
// address: 0x1143c4
// body: available
// range: 0x1143c4-0x1146bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001143c4(long param_1,char *param_2,char *param_3,int param_4)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  char *__s2;
  long lVar4;
  long *plVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  if (param_3 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    __s2 = strndup(param_3,(long)param_4);
    if (__s2 == (char *)0x0) {
      return 0xfffffff4;
    }
  }
  iVar2 = strcmp(param_2,"TYPE");
  if (iVar2 == 0) {
    puVar9 = (undefined8 *)(param_1 + 0x38);
  }
  else {
    iVar2 = strcmp(param_2,"LABEL");
    if (iVar2 == 0) {
      puVar9 = (undefined8 *)(param_1 + 0x68);
    }
    else {
      puVar9 = (undefined8 *)(param_1 + 0x70);
      iVar2 = strcmp(param_2,"UUID");
      if (iVar2 != 0) {
        puVar9 = (undefined8 *)0x0;
      }
    }
  }
  lVar4 = FUN_00114320(param_1,param_2);
  if (param_3 == (char *)0x0) {
    if (lVar4 != 0) {
      FUN_00114278();
    }
LAB_00114440:
    if (puVar9 == (undefined8 *)0x0) goto LAB_00114448;
  }
  else {
    if (lVar4 != 0) {
      iVar2 = strcmp(*(char **)(lVar4 + 0x28),__s2);
      pFVar1 = _stderr;
      if (iVar2 == 0) {
        free(__s2);
        return 0;
      }
      if ((DAT_00150b0c >> 0xc & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","TAG");
        FUN_00113fcc(lVar4,"update (%s) \'%s\' -> \'%s\'",*(undefined8 *)(lVar4 + 0x20),
                     *(undefined8 *)(lVar4 + 0x28),__s2);
      }
      free(*(void **)(lVar4 + 0x28));
      *(char **)(lVar4 + 0x28) = __s2;
      goto LAB_00114440;
    }
    plVar5 = (long *)FUN_001141e8();
    if (plVar5 == (long *)0x0) {
      free(__s2);
      return 0xfffffff4;
    }
    pcVar6 = strdup(param_2);
    plVar5[4] = (long)pcVar6;
    plVar5[5] = (long)__s2;
    plVar5[6] = param_1;
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 0xc & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","TAG");
      FUN_00113fcc(plVar5,"setting (%s) \'%s\'",plVar5[4],plVar5[5]);
    }
    puVar7 = *(undefined8 **)(param_1 + 0x18);
    *(long **)(param_1 + 0x18) = plVar5;
    *plVar5 = param_1 + 0x10;
    plVar5[1] = (long)puVar7;
    *puVar7 = plVar5;
    if (*(long *)(param_1 + 0x20) != 0) {
      plVar8 = (long *)FUN_00114130(*(long *)(param_1 + 0x20),plVar5[4]);
      if (plVar8 == (long *)0x0) {
        plVar8 = (long *)FUN_001141e8();
        pFVar1 = _stderr;
        if (plVar8 == (long *)0x0) {
LAB_00114690:
          FUN_00114278(plVar5);
          if (plVar8 != (long *)0x0) {
            FUN_00114278(plVar8);
          }
          return 0xfffffff4;
        }
        if ((DAT_00150b0c >> 0xc & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","TAG");
          FUN_00113fcc(plVar8,"creating new cache tag head %s",param_2);
        }
        pcVar6 = strdup(param_2);
        plVar8[4] = (long)pcVar6;
        if (pcVar6 == (char *)0x0) goto LAB_00114690;
        lVar4 = *(long *)(param_1 + 0x20);
        puVar7 = *(undefined8 **)(lVar4 + 0x18);
        *(long **)(lVar4 + 0x18) = plVar8;
        *plVar8 = lVar4 + 0x10;
        plVar8[1] = (long)puVar7;
        *puVar7 = plVar8;
      }
      puVar7 = (undefined8 *)plVar8[3];
      plVar8[3] = (long)(plVar5 + 2);
      plVar5[2] = (long)(plVar8 + 2);
      plVar5[3] = (long)puVar7;
      *puVar7 = plVar5 + 2;
      goto LAB_00114440;
    }
    if (puVar9 == (undefined8 *)0x0) {
      return 0;
    }
  }
  *puVar9 = __s2;
LAB_00114448:
  lVar4 = *(long *)(param_1 + 0x20);
  if (lVar4 != 0) {
    *(uint *)(lVar4 + 0x30) = *(uint *)(lVar4 + 0x30) | 4;
  }
  return 0;
}

