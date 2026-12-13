// 功能：功能未能确认；可见分配清零的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00101b84
// address: 0x101b84
// body: available
// range: 0x101b84-0x101cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 666823c1cd45f396583f0e74d28771c6fc68551ae700d0a4eac6010b229eba2d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101b84(long param_1,char *param_2,ulong param_3)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  long *__ptr;
  void *pvVar4;
  ulong uVar5;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  
  __ptr = calloc(1,0x20);
  if (__ptr == (long *)0x0) {
    uVar9 = 0xfffffffa;
  }
  else {
    if (param_3 == 0) {
      *(undefined4 *)(__ptr + 2) = 4;
    }
    else {
      pvVar4 = malloc(param_3 + 1);
      *__ptr = (long)pvVar4;
      if (pvVar4 == (void *)0x0) {
        uVar9 = 0xfffffffa;
LAB_00101c98:
        if ((void *)*__ptr != (void *)0x0) {
          free((void *)*__ptr);
        }
        free(__ptr);
        return uVar9;
      }
      cVar2 = *param_2;
      if (cVar2 == '*') {
        *(undefined4 *)(__ptr + 2) = 1;
      }
      uVar7 = (ulong)(cVar2 == '*');
      uVar5 = uVar7;
      while( true ) {
        lVar8 = uVar5 - uVar7;
        if (param_3 <= uVar5) break;
        pcVar1 = param_2 + uVar5;
        uVar5 = uVar5 + 1;
        if (*pcVar1 == '*') {
          if ((uVar5 == param_3) && ((int)__ptr[2] != 1)) {
            uVar3 = 2;
            goto LAB_00101c3c;
          }
          uVar9 = 0xfffff7ce;
          goto LAB_00101c98;
        }
        *(char *)(*__ptr + lVar8) = *pcVar1;
      }
      if ((param_3 == 1) && ((int)__ptr[2] == 1)) {
        uVar3 = 3;
LAB_00101c3c:
        *(undefined4 *)(__ptr + 2) = uVar3;
      }
      *(undefined1 *)(*__ptr + lVar8) = 0;
      sVar6 = strlen((char *)*__ptr);
      __ptr[1] = sVar6;
    }
    if (*(long *)(param_1 + 0x18) == 0) {
      *(long **)(param_1 + 0x18) = __ptr;
    }
    else {
      *(long **)(*(long *)(param_1 + 0x20) + 0x18) = __ptr;
    }
    uVar9 = 0;
    *(long **)(param_1 + 0x20) = __ptr;
  }
  return uVar9;
}

