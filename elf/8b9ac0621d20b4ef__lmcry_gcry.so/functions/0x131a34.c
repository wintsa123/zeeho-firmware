// 功能：功能未能确认；可见对 getFileSize、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00131a34
// address: 0x131a34
// body: available
// range: 0x131a34-0x131b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00131a34(long param_1)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long local_8;
  
  if (*(int *)(param_1 + 0x74) == -1) {
    *(undefined8 *)(param_1 + 0x88) = 0;
    if (*(long *)(param_1 + 0x18) == 0) {
      iVar2 = -0x7f4;
    }
    else {
      iVar2 = FUN_001319c4();
      if (iVar2 == 0) {
        iVar2 = FUN_00131288(param_1);
        if (iVar2 == 0) {
          *(undefined8 *)(param_1 + 0x48) = 0;
          iVar2 = getFileSize(*(undefined8 *)(param_1 + 0x88),&local_8);
          if (iVar2 == 0) {
            if (*(int *)(param_1 + 0x24) == 4) {
              *(long *)(param_1 + 0x48) = local_8;
            }
            else if (((*(int *)(param_1 + 0x24) == 2) && (local_8 != 0)) && (Debug != 0)) {
              uVar3 = (*DAT_0016be90)(param_1);
              dbgprintf("queue \'%s\', file \'%s\' opened for non-append write, but already contains %lld bytes\n"
                        ,uVar3,*(undefined8 *)(param_1 + 0x88),local_8);
            }
            if (Debug == 0) {
              return 0;
            }
            pcVar1 = "WRITE";
            if (*(int *)(param_1 + 0x24) == 1) {
              pcVar1 = "READ";
            }
            dbgoprint(param_1,"opened file \'%s\' for %s as %d\n",*(undefined8 *)(param_1 + 0x88),
                      pcVar1,*(undefined4 *)(param_1 + 0x74));
            return 0;
          }
        }
      }
    }
    if (*(void **)(param_1 + 0x88) != (void *)0x0) {
      free(*(void **)(param_1 + 0x88));
      *(undefined8 *)(param_1 + 0x88) = 0;
    }
    if (*(int *)(param_1 + 0x74) != -1) {
      close(*(int *)(param_1 + 0x74));
      *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

