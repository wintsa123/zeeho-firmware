// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: _nc_add_to_try
// address: 0x124b48
// body: available
// range: 0x124b48-0x124cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_add_to_try(undefined8 *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *__ptr;
  
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  if ((*param_2 == '\0') || (param_3 == 0)) {
    return 0xffffffff;
  }
  __ptr = (undefined8 *)*param_1;
  if (__ptr == (undefined8 *)0x0) {
    puVar4 = calloc(1,0x18);
    *param_1 = puVar4;
    if (puVar4 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
    cVar1 = *param_2;
    *(undefined2 *)((long)puVar4 + 0x12) = 0;
    param_2 = param_2 + 1;
    if (cVar1 == -0x80) {
      cVar1 = '\0';
    }
    *(char *)(puVar4 + 2) = cVar1;
    __ptr = puVar4;
  }
  else {
    puVar5 = __ptr;
    do {
      cVar1 = *param_2;
      while( true ) {
        cVar2 = *(char *)(puVar5 + 2);
        if (cVar2 == '\0') {
          if (cVar1 == -0x80) goto LAB_00124bdc;
        }
        else if (cVar2 == cVar1) goto LAB_00124ba4;
        if ((undefined8 *)puVar5[1] == (undefined8 *)0x0) break;
        puVar5 = (undefined8 *)puVar5[1];
      }
      if (cVar2 == '\0') {
LAB_00124bdc:
        bVar3 = cVar1 == -0x80;
      }
      else {
LAB_00124ba4:
        bVar3 = cVar2 == cVar1;
      }
      if (!bVar3) {
        puVar4 = calloc(1,0x18);
        puVar5[1] = puVar4;
        if (puVar4 == (undefined8 *)0x0) {
          return 0xffffffff;
        }
        cVar1 = *param_2;
        *(undefined2 *)((long)puVar4 + 0x12) = 0;
        param_2 = param_2 + 1;
        if (cVar1 == -0x80) {
          cVar1 = '\0';
        }
        *(char *)(puVar4 + 2) = cVar1;
        __ptr = puVar4;
        break;
      }
      param_2 = param_2 + 1;
      puVar4 = puVar5;
      if (*param_2 == '\0') goto LAB_00124bb8;
      puVar5 = (undefined8 *)*puVar5;
    } while (puVar5 != (undefined8 *)0x0);
  }
  while (*param_2 != '\0') {
    puVar5 = calloc(1,0x18);
    *puVar4 = puVar5;
    if (puVar5 == (undefined8 *)0x0) {
      do {
        puVar5 = (undefined8 *)*__ptr;
        free(__ptr);
        __ptr = puVar5;
      } while (puVar5 != (undefined8 *)0x0);
      return 0xffffffff;
    }
    cVar1 = *param_2;
    *(undefined2 *)((long)puVar5 + 0x12) = 0;
    if (cVar1 == -0x80) {
      cVar1 = '\0';
    }
    *(char *)(puVar5 + 2) = cVar1;
    puVar4 = puVar5;
    param_2 = param_2 + 1;
  }
LAB_00124bb8:
  *(short *)((long)puVar4 + 0x12) = (short)param_3;
  return 0;
}

