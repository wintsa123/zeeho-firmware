// 功能：功能未能确认；可见对 dbgprintf、strdup 的调用。
// rea decompile_all
// name: FUN_00429b10
// address: 0x429b10
// body: available
// range: 0x429b10-0x429d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00429b10(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  char *__ptr;
  byte *__ptr_00;
  byte *pbVar4;
  byte *pbVar5;
  long local_18;
  long local_10;
  long local_8;
  
  local_18 = param_3;
  if (Debug != 0) {
    dbgprintf("strmPhysWrite, stream %p, len %u\n",param_1);
  }
  if ((*(int *)(param_1 + 0x74) == -1) && (iVar1 = FUN_0042952c(param_1), iVar1 != 0)) {
    return iVar1;
  }
  if (*(long *)(param_1 + 0x198) != 0) {
    (**(code **)(*(long *)(param_1 + 0x198) + 0x28))
              (*(undefined8 *)(param_1 + 0x1a8),param_2,&local_18);
  }
  local_10 = local_18;
  iVar1 = FUN_00428f94(param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + local_10;
  plVar3 = *(long **)(param_1 + 0x50);
  if (plVar3 != (long *)0x0) {
    *plVar3 = *plVar3 + local_10;
  }
  if ((*(char *)(param_1 + 0x5a) != '\0') && (iVar1 = FUN_004290c4(param_1), iVar1 != 0)) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    if (*(int *)(param_1 + 0x74) == -1) {
      return 0;
    }
    iVar1 = FUN_00429a88(param_1);
    return iVar1;
  }
  if (*(long *)(param_1 + 0x250) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x48) < *(long *)(param_1 + 0x250)) {
    iVar1 = 0;
    __ptr = (char *)0x0;
    goto LAB_00429ccc;
  }
  __ptr = strdup(*(char **)(param_1 + 0x88));
  if (__ptr == (char *)0x0) {
    iVar1 = -6;
    goto LAB_00429ccc;
  }
  iVar1 = FUN_0042a258(param_1);
  if (iVar1 != 0) goto LAB_00429ccc;
  if (*(char **)(param_1 + 600) == (char *)0x0) {
    iVar1 = -0x84d;
LAB_00429cec:
    if (Debug != 0) {
      dbgprintf("file size limit cmd for file \'%s\' failed with code %d.\n",__ptr,iVar1);
    }
  }
  else {
    __ptr_00 = (byte *)strdup(*(char **)(param_1 + 600));
    if (__ptr_00 == (byte *)0x0) {
      iVar1 = -6;
      goto LAB_00429cec;
    }
    for (pbVar4 = __ptr_00; (*pbVar4 & 0xdf) != 0; pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0x20) {
      pbVar5 = pbVar4 + 1;
      *pbVar4 = 0;
    }
    else {
      pbVar5 = (byte *)0x0;
    }
    execProg(__ptr_00,1,pbVar5);
    free(__ptr_00);
    iVar2 = getFileSize(__ptr,&local_8);
    if (iVar2 == 0) {
      if (local_8 < *(long *)(param_1 + 0x250)) {
        iVar1 = 0;
        goto LAB_00429ccc;
      }
    }
    else {
      if (iVar2 == -0x7f8) goto LAB_00429ccc;
      iVar1 = iVar2;
      if (iVar2 != -0x84e) goto LAB_00429cec;
    }
    if (Debug != 0) {
      dbgprintf("file size limit cmd for file \'%s\' did no resolve situation\n",__ptr);
    }
    iVar1 = -0x84e;
  }
  *(undefined1 *)(param_1 + 0x59) = 1;
LAB_00429ccc:
  free(__ptr);
  return iVar1;
}

