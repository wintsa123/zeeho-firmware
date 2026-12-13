// 功能：功能未能确认；可见对 memcpy、z_inflate 的调用。
// rea decompile_all
// name: FUN_00188114
// address: 0x188114
// body: available
// range: 0x188114-0x18821f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00188114(undefined8 *param_1)

{
  undefined8 *__dest;
  int iVar1;
  size_t __n;
  long lVar2;
  long *plVar3;
  
  param_1[0x413] = param_1 + 0x212;
  __dest = param_1 + 0x12;
  param_1[6] = param_1 + 0x212;
  *(undefined4 *)(param_1 + 7) = 0x1000;
  do {
    if (*(int *)(param_1 + 7) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) == 0) {
      plVar3 = (long *)*param_1;
      lVar2 = plVar3[2];
      if ((code *)plVar3[5] == (code *)0x0) {
        __n = plVar3[1] - lVar2;
        if (__n < 0x1001) {
          if (__n == 0) break;
        }
        else {
          __n = 0x1000;
        }
        memcpy(__dest,(void *)(*plVar3 + lVar2),__n);
      }
      else {
        __n = (*(code *)plVar3[5])(plVar3,lVar2,__dest,0x1000);
        if (__n == 0) break;
      }
      plVar3[2] = plVar3[2] + __n;
      param_1[3] = __dest;
      *(int *)(param_1 + 4) = (int)__n;
    }
    iVar1 = z_inflate(param_1 + 3,0);
    if (iVar1 == 1) {
      param_1[0x414] = param_1[6];
      if (param_1[6] == param_1[0x413]) {
        return 0x55;
      }
      return 0;
    }
  } while (iVar1 == 0);
  param_1[0x414] = param_1[0x413];
  return 0x55;
}

