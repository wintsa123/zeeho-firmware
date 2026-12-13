// 功能：功能未能确认；可见对 atoi、strchr 的调用。
// rea decompile_all
// name: FUN_004100c8
// address: 0x4100c8
// body: available
// range: 0x4100c8-0x410197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_004100c8(char *param_1)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  __ptr = (void *)FUN_0041b438(0x2c);
  if (__ptr != (void *)0x0) {
    uVar4 = 0;
    uVar3 = 10;
    while (param_1 != (char *)0x0) {
      for (; *param_1 == ' '; param_1 = param_1 + 1) {
      }
      pvVar2 = __ptr;
      uVar5 = uVar3;
      if (uVar4 == uVar3) {
        uVar5 = uVar4 * 2;
        pvVar2 = (void *)FUN_0040d304(__ptr,uVar5 + 1,4);
        if (pvVar2 == (void *)0x0) {
          free(__ptr);
          return (void *)0x0;
        }
        for (; uVar3 <= uVar5; uVar3 = uVar3 + 1) {
          *(undefined4 *)((long)pvVar2 + uVar3 * 4) = 0;
        }
      }
      iVar1 = atoi(param_1);
      *(int *)((long)pvVar2 + uVar4 * 4) = iVar1;
      if (iVar1 == 0) {
        return pvVar2;
      }
      uVar4 = uVar4 + 1;
      param_1 = strchr(param_1 + 1,0x20);
      __ptr = pvVar2;
      uVar3 = uVar5;
    }
  }
  return __ptr;
}

