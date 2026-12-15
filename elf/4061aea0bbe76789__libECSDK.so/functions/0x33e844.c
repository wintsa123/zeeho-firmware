// 功能：功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0033e844
// address: 0x33e844
// body: available
// range: 0x33e844-0x33e847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0033e844(char *param_1,size_t param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  void *__dest;
  char *__n;
  size_t sVar4;
  void *pvVar5;
  char *pcVar6;
  void *pvStack_10;
  
  sVar4 = param_2;
  if (param_4 == (undefined8 *)0x0) {
    if (param_5 == (undefined8 *)0x0) {
      if (param_3 == (undefined8 *)0x0 || param_2 == 0) {
        return 0;
      }
      pcVar3 = (char *)0x0;
      pcVar6 = (char *)0x0;
      pcVar2 = (char *)0x0;
      __n = (char *)0x0;
LAB_0033ea28:
      pvVar5 = (void *)(*(code *)PTR_malloc_004f1830)(param_2 + 1);
      if (pvVar5 == (void *)0x0) {
        return 0x1b;
      }
      if (param_4 != (undefined8 *)0x0) goto LAB_0033ea4c;
      if ((param_5 == (undefined8 *)0x0) || (__n == (char *)0x0)) {
        __dest = (void *)0x0;
        pvStack_10 = (void *)0x0;
        goto LAB_0033e918;
      }
      pvStack_10 = (void *)0x0;
      __dest = (void *)(*(code *)PTR_malloc_004f1830)(__n + 1);
    }
    else {
LAB_0033e898:
      pcVar3 = strchr(param_1,0x3b);
      if (pcVar3 < param_1 + param_2) {
LAB_0033e8b0:
        if (pcVar3 == (char *)0x0) {
          pcVar2 = (char *)0x0;
          pcVar6 = (char *)0x0;
          __n = (char *)0x0;
        }
        else {
          sVar4 = (long)pcVar3 - (long)param_1;
          pcVar2 = (char *)0x0;
          pcVar6 = (char *)0x0;
LAB_0033e8c0:
          __n = param_1 + (-1 - (long)pcVar3) + param_2;
        }
      }
      else {
        pcVar2 = (char *)0x0;
        pcVar3 = (char *)0x0;
        pcVar6 = (char *)0x0;
        __n = (char *)0x0;
      }
      param_2 = sVar4;
      if (param_3 != (undefined8 *)0x0 && sVar4 != 0) goto LAB_0033ea28;
      if (param_4 != (undefined8 *)0x0) goto LAB_0033eb94;
      if (param_5 == (undefined8 *)0x0) {
        return 0;
      }
      pvStack_10 = (void *)0x0;
      pvVar5 = (void *)0x0;
      if (__n == (char *)0x0) {
        return 0;
      }
LAB_0033e8f0:
      __dest = (void *)(*(code *)PTR_malloc_004f1830)(__n + 1);
    }
    if (__dest == (void *)0x0) {
      (*(code *)PTR_free_004f1838)(pvStack_10);
      (*(code *)PTR_free_004f1838)(pvVar5);
      return 0x1b;
    }
    if (pvVar5 == (void *)0x0) {
      if (pvStack_10 == (void *)0x0) goto LAB_0033e998;
      goto LAB_0033e958;
    }
LAB_0033e918:
    memcpy(pvVar5,param_1,param_2);
    *(undefined1 *)((long)pvVar5 + param_2) = 0;
    (*(code *)PTR_free_004f1838)(*param_3);
    *param_3 = pvVar5;
    if (pvStack_10 != (void *)0x0) goto LAB_0033e958;
  }
  else {
    pcVar6 = param_1 + param_2;
    pcVar2 = strchr(param_1,0x3a);
    if (pcVar2 < pcVar6) {
      if ((param_5 == (undefined8 *)0x0) || (pcVar3 = strchr(param_1,0x3b), pcVar6 <= pcVar3)) {
        if (pcVar2 == (char *)0x0) {
          pcVar3 = (char *)0x0;
          pcVar6 = (char *)0x0;
          __n = (char *)0x0;
        }
        else {
          pcVar6 = pcVar6 + (-1 - (long)pcVar2);
          pcVar3 = (char *)0x0;
          __n = (char *)0x0;
          sVar4 = (long)pcVar2 - (long)param_1;
        }
      }
      else {
        if (pcVar2 == (char *)0x0) goto LAB_0033e8b0;
        sVar4 = (long)pcVar2 - (long)param_1;
        if (pcVar3 != (char *)0x0 && pcVar3 < pcVar2) {
          sVar4 = (long)pcVar3 - (long)param_1;
        }
        lVar1 = (long)pcVar3 - (long)pcVar2;
        if (pcVar3 == (char *)0x0 || pcVar3 <= pcVar2) {
          lVar1 = (long)pcVar6 - (long)pcVar2;
        }
        pcVar6 = (char *)(lVar1 + -1);
        if (pcVar3 == (char *)0x0) {
          __n = (char *)0x0;
        }
        else {
          if (pcVar2 <= pcVar3) goto LAB_0033e8c0;
          __n = pcVar2 + (-1 - (long)pcVar3);
        }
      }
    }
    else {
      if (param_5 != (undefined8 *)0x0) goto LAB_0033e898;
      pcVar2 = (char *)0x0;
      pcVar3 = (char *)0x0;
      pcVar6 = (char *)0x0;
      __n = (char *)0x0;
    }
    param_2 = sVar4;
    if (param_3 != (undefined8 *)0x0 && sVar4 != 0) goto LAB_0033ea28;
LAB_0033eb94:
    pvVar5 = (void *)0x0;
    param_2 = sVar4;
LAB_0033ea4c:
    if (pcVar6 == (char *)0x0) {
      pvStack_10 = (void *)0x0;
      if (param_5 != (undefined8 *)0x0) goto LAB_0033eb50;
      if (pvVar5 == (void *)0x0) {
        return 0;
      }
      __dest = (void *)0x0;
      pvStack_10 = (void *)0x0;
      goto LAB_0033e918;
    }
    pvStack_10 = (void *)(*(code *)PTR_malloc_004f1830)(pcVar6 + 1);
    if (pvStack_10 == (void *)0x0) {
      (*(code *)PTR_free_004f1838)(pvVar5);
      return 0x1b;
    }
    if (param_5 == (undefined8 *)0x0) {
      __dest = (void *)0x0;
      if (pvVar5 != (void *)0x0) goto LAB_0033e918;
      __dest = (void *)0x0;
    }
    else {
LAB_0033eb50:
      if (__n != (char *)0x0) goto LAB_0033e8f0;
      __dest = (void *)0x0;
      if (pvVar5 != (void *)0x0) goto LAB_0033e918;
      if (pvStack_10 == (void *)0x0) {
        return 0;
      }
    }
LAB_0033e958:
    pvVar5 = memcpy(pvStack_10,pcVar2 + 1,(size_t)pcVar6);
    *(char *)((long)pvVar5 + (long)pcVar6) = '\0';
    (*(code *)PTR_free_004f1838)(*param_4);
    *param_4 = pvVar5;
  }
  if (__dest == (void *)0x0) {
    return 0;
  }
LAB_0033e998:
  memcpy(__dest,pcVar3 + 1,(size_t)__n);
  *(char *)((long)__dest + (long)__n) = '\0';
  (*(code *)PTR_free_004f1838)(*param_5);
  *param_5 = __dest;
  return 0;
}

