// 功能：功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00119594
// address: 0x119594
// body: available
// range: 0x119594-0x11986b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00119594(char *param_1,size_t param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  void *__dest_00;
  void *__dest_01;
  char *pcVar3;
  char *pcVar4;
  char *__n_00;
  
  if ((param_4 == (undefined8 *)0x0) || (pcVar2 = strchr(param_1,0x3a), param_1 + param_2 <= pcVar2)
     ) {
    if (param_5 != (undefined8 *)0x0) {
      pcVar2 = (char *)0x0;
      goto LAB_001195f4;
    }
    pcVar2 = (char *)0x0;
    __n_00 = (char *)0x0;
    pcVar3 = (char *)0x0;
LAB_00119650:
    pcVar4 = (char *)0x0;
    __n = param_2;
  }
  else {
    if (param_5 == (undefined8 *)0x0) {
LAB_001195e0:
      pcVar3 = (char *)0x0;
      if (pcVar2 == (char *)0x0) {
LAB_001195e8:
        pcVar3 = (char *)0x0;
        pcVar2 = (char *)0x0;
        __n_00 = (char *)0x0;
        goto LAB_00119650;
      }
LAB_00119658:
      __n = (long)pcVar2 - (long)param_1;
LAB_00119624:
      if (pcVar3 == (char *)0x0 || pcVar3 <= pcVar2) {
        __n_00 = param_1 + (param_2 - (long)pcVar2) + -1;
        if (pcVar3 == (char *)0x0) {
          param_2 = __n;
          goto LAB_00119650;
        }
      }
      else {
        __n_00 = pcVar3 + (-1 - (long)pcVar2);
      }
      if (pcVar2 == (char *)0x0 || pcVar2 <= pcVar3) goto LAB_00119674;
      pcVar4 = pcVar2 + -(long)pcVar3;
    }
    else {
LAB_001195f4:
      pcVar3 = strchr(param_1,0x3b);
      if (param_1 + param_2 <= pcVar3) goto LAB_001195e0;
      if (pcVar2 != (char *)0x0) {
        if (pcVar3 == (char *)0x0 || pcVar2 <= pcVar3) goto LAB_00119658;
        __n = (long)pcVar3 - (long)param_1;
        goto LAB_00119624;
      }
      if (pcVar3 == (char *)0x0) goto LAB_001195e8;
      __n = (long)pcVar3 - (long)param_1;
      __n_00 = (char *)0x0;
      pcVar2 = (char *)0x0;
LAB_00119674:
      pcVar4 = param_1 + (param_2 - (long)pcVar3);
    }
    pcVar4 = pcVar4 + -1;
  }
  if (param_3 == (undefined8 *)0x0 || __n == 0) {
    __dest = (void *)0x0;
    iVar1 = 0;
  }
  else {
    __dest = (void *)(*(code *)PTR_malloc_00161b18)(__n + 1);
    iVar1 = 0x1b;
    if (__dest != (void *)0x0) {
      iVar1 = 0;
    }
  }
  if (iVar1 == 0 && param_4 != (undefined8 *)0x0) {
    if (__n_00 == (char *)0x0) {
      __dest_00 = (void *)0x0;
    }
    else {
      __dest_00 = (void *)(*(code *)PTR_malloc_00161b18)(__n_00 + 1);
      if (__dest_00 == (void *)0x0) {
        (*(code *)PTR_free_00161b20)(__dest);
        iVar1 = 0x1b;
        goto LAB_0011971c;
      }
    }
    iVar1 = 0;
  }
  else {
    __dest_00 = (void *)0x0;
  }
LAB_0011971c:
  if (iVar1 == 0 && param_5 != (undefined8 *)0x0) {
    if (pcVar4 != (char *)0x0) {
      __dest_01 = (void *)(*(code *)PTR_malloc_00161b18)(pcVar4 + 1);
      if (__dest_01 == (void *)0x0) {
        (*(code *)PTR_free_00161b20)(__dest_00);
        (*(code *)PTR_free_00161b20)(__dest);
        return 0x1b;
      }
      goto LAB_001197b0;
    }
  }
  else if (iVar1 != 0) {
    return iVar1;
  }
  __dest_01 = (void *)0x0;
LAB_001197b0:
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,__n);
    *(undefined1 *)((long)__dest + __n) = 0;
    (*(code *)PTR_free_00161b20)(*param_3);
    *param_3 = __dest;
  }
  if (__dest_00 != (void *)0x0) {
    memcpy(__dest_00,pcVar2 + 1,(size_t)__n_00);
    *(char *)((long)__dest_00 + (long)__n_00) = '\0';
    (*(code *)PTR_free_00161b20)(*param_4);
    *param_4 = __dest_00;
  }
  if (__dest_01 != (void *)0x0) {
    memcpy(__dest_01,pcVar3 + 1,(size_t)pcVar4);
    *(char *)((long)__dest_01 + (long)pcVar4) = '\0';
    (*(code *)PTR_free_00161b20)(*param_5);
    *param_5 = __dest_01;
  }
  return 0;
}

