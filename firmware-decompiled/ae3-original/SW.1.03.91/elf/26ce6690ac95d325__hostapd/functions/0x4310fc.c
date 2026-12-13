// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_004310fc
// address: 0x4310fc
// body: available
// range: 0x4310fc-0x431333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_004310fc(undefined4 *param_1,undefined8 *param_2)

{
  undefined4 *__ptr;
  long lVar1;
  char *pcVar2;
  
  __ptr = (undefined4 *)FUN_00429770(0x130);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined8 *)(__ptr + 0x2e) = *(undefined8 *)(param_1 + 0x2e);
  *__ptr = *param_1;
  __ptr[1] = param_1[1];
  __ptr[2] = param_1[2];
  __ptr[3] = param_1[3];
  *(undefined8 *)(__ptr + 4) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(__ptr + 6) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(__ptr + 8) = *(undefined8 *)(param_1 + 8);
  free(*(void **)(__ptr + 10));
  *(undefined2 *)(__ptr + 0x27) = *(undefined2 *)(param_1 + 0x27);
  __ptr[0x28] = param_1[0x28];
  *(undefined8 *)(__ptr + 0x2a) = *(undefined8 *)(param_1 + 0x2a);
  *(undefined8 *)(__ptr + 0x2c) = *(undefined8 *)(param_1 + 0x2c);
  if (*(long *)(param_1 + 10) == 0) {
    *(undefined8 *)(__ptr + 10) = 0;
    *(undefined8 *)(__ptr + 0xc) = 0;
  }
  else {
    lVar1 = FUN_00429804(*(long *)(param_1 + 10),*(undefined8 *)(param_1 + 0xc));
    *(long *)(__ptr + 10) = lVar1;
    if (lVar1 == 0) goto LAB_004311cc;
    *(undefined8 *)(__ptr + 0xc) = *(undefined8 *)(param_1 + 0xc);
  }
  if (*(long *)(param_1 + 0x16) == 0) {
    *(undefined8 *)(__ptr + 0x16) = 0;
LAB_004311f8:
    if (*(long *)(param_1 + 0x18) == 0) {
      *(undefined8 *)(__ptr + 0x18) = 0;
    }
    else {
      lVar1 = FUN_00429804(*(long *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x1a));
      *(long *)(__ptr + 0x18) = lVar1;
      if (lVar1 == 0) goto LAB_004311c4;
      *(undefined8 *)(__ptr + 0x1a) = *(undefined8 *)(param_1 + 0x1a);
    }
    if (*(char **)(param_1 + 0x1c) == (char *)0x0) {
      *(undefined8 *)(__ptr + 0x1c) = 0;
    }
    else {
      pcVar2 = strdup(*(char **)(param_1 + 0x1c));
      *(char **)(__ptr + 0x1c) = pcVar2;
      if (pcVar2 == (char *)0x0) goto LAB_004311c4;
    }
    __ptr[0x1e] = param_1[0x1e];
    __ptr[0x1f] = param_1[0x1f];
    __ptr[0x20] = param_1[0x20];
    __ptr[0x21] = param_1[0x21];
    __ptr[0x22] = param_1[0x22];
    *(undefined8 *)(__ptr + 0x24) = *(undefined8 *)(param_1 + 0x24);
    __ptr[0x26] = param_1[0x26];
    free(*(void **)(__ptr + 0x10));
    if (*(char **)(param_1 + 0x10) == (char *)0x0) {
      *(undefined8 *)(__ptr + 0x10) = 0;
LAB_00431280:
      __ptr[0xe] = param_1[0xe];
      __ptr[0x12] = param_1[0x12];
      __ptr[0x13] = param_1[0x13];
      __ptr[0x14] = param_1[0x14];
      if (0 < (int)param_1[2]) {
        *(undefined1 *)(__ptr + 0x4a) = 1;
      }
      *(undefined8 *)(__ptr + 0x30) = *param_2;
      *(undefined8 *)(__ptr + 0x32) = param_2[1];
      *(undefined8 *)(__ptr + 0x34) = param_2[2];
      *(undefined8 *)(__ptr + 0x36) = param_2[3];
      *(undefined8 *)(__ptr + 0x38) = param_2[4];
      *(undefined8 *)(__ptr + 0x3a) = param_2[5];
      *(undefined8 *)(__ptr + 0x3c) = param_2[6];
      *(undefined8 *)(__ptr + 0x3e) = param_2[7];
      *(undefined8 *)(__ptr + 0x40) = param_2[8];
      *(undefined8 *)(__ptr + 0x42) = param_2[9];
      *(undefined8 *)(__ptr + 0x44) = param_2[10];
      *(undefined8 *)(__ptr + 0x46) = param_2[0xb];
      return __ptr;
    }
    pcVar2 = strdup(*(char **)(param_1 + 0x10));
    *(char **)(__ptr + 0x10) = pcVar2;
    if (pcVar2 != (char *)0x0) goto LAB_00431280;
  }
  else {
    lVar1 = FUN_00429804(*(long *)(param_1 + 0x16),0x10);
    *(long *)(__ptr + 0x16) = lVar1;
    if (lVar1 != 0) goto LAB_004311f8;
  }
LAB_004311c4:
  FUN_0042f55c(__ptr);
LAB_004311cc:
  free(__ptr);
  return (undefined4 *)0x0;
}

