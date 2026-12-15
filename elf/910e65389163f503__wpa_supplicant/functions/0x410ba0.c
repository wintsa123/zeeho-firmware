// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00410ba0
// address: 0x410ba0
// body: available
// range: 0x410ba0-0x410ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00410ba0(long param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined8 *__ptr;
  char *__ptr_00;
  char *pcVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  int iVar6;
  
  if (param_2 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(param_1 + 0x3dc) != 0;
  }
  __ptr = (undefined8 *)FUN_0041b438(0x678);
  if (__ptr != (undefined8 *)0x0) {
    ppuVar4 = &PTR_s_ssid_00504ae0_9_004c5800;
    iVar6 = 0;
    do {
      if (((*(int *)(ppuVar4 + 7) == 0) || (bVar2)) &&
         (__ptr_00 = (char *)(*(code *)ppuVar4[2])(ppuVar4,param_1), __ptr_00 != (char *)0x0)) {
        if (*__ptr_00 == '\0') {
          free(__ptr_00);
        }
        else {
          pcVar3 = strdup(*ppuVar4);
          if (pcVar3 == (char *)0x0) {
            free(__ptr_00);
            puVar5 = __ptr;
            while( true ) {
              if ((void *)*puVar5 == (void *)0x0) break;
              free((void *)*puVar5);
              puVar5 = puVar5 + 1;
            }
            free(__ptr);
            return (undefined8 *)0x0;
          }
          iVar1 = iVar6 << 1;
          iVar6 = iVar6 + 1;
          __ptr[iVar1] = pcVar3;
          __ptr[(long)iVar1 + 1] = __ptr_00;
        }
      }
      ppuVar4 = ppuVar4 + 8;
    } while (ppuVar4 != (undefined **)"NOTE: Obsolete peerkey parameter ignored");
  }
  return __ptr;
}

