// 功能：功能未能确认；可见对 dbgoprint、lseek64 的调用。
// rea decompile_all
// name: FUN_00132760
// address: 0x132760
// body: available
// range: 0x132760-0x132933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00132760(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  __off64_t _Var3;
  int *piVar4;
  undefined1 auStack_400 [1024];
  
  if (Debug != 0) {
    uVar2 = FUN_00130f54();
    dbgoprint(param_1,"file %d(%s) closing, bDeleteOnClose %d\n",*(undefined4 *)(param_1 + 0x74),
              uVar2,*(undefined1 *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x24) != 1) {
    FUN_00132590(param_1,0);
    if (*(int *)(param_1 + 0xb0) != 0) {
      FUN_0013227c(param_1);
    }
    if (*(char *)(param_1 + 0xc0) != '\0') {
      FUN_00131b80(param_1);
    }
  }
  if ((*(long *)(param_1 + 0x198) != 0) && (*(int *)(param_1 + 0x74) == -1)) {
    FUN_00131a34(param_1);
  }
  if (*(int *)(param_1 + 0x74) != -1) {
    _Var3 = lseek64(*(int *)(param_1 + 0x74),0,1);
    close(*(int *)(param_1 + 0x74));
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    if (*(long *)(param_1 + 0x198) != 0) {
      (**(code **)(*(long *)(param_1 + 0x198) + 0x38))(*(undefined8 *)(param_1 + 0x1a8),_Var3);
      *(undefined8 *)(param_1 + 0x1a8) = 0;
    }
  }
  if (*(int *)(param_1 + 0x78) != -1) {
    close(*(int *)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  }
  if (*(char *)(param_1 + 0x40) != '\0') {
    if (*(long *)(param_1 + 0x88) == 0) {
      iVar1 = genFileName(param_1 + 0x88,*(undefined8 *)(param_1 + 0x68),
                          (long)*(int *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x18),
                          (long)*(int *)(param_1 + 0x20),(long)*(int *)(param_1 + 0x14),
                          *(undefined4 *)(param_1 + 0x3c));
      if (iVar1 != 0) goto LAB_00132910;
    }
    if (Debug != 0) {
      dbgprintf("strmCloseFile: deleting \'%s\'\n",*(undefined8 *)(param_1 + 0x88));
    }
    iVar1 = unlink(*(char **)(param_1 + 0x88));
    if (iVar1 == -1) {
      piVar4 = __errno_location();
      rs_strerror_r(*piVar4,auStack_400,0x400);
      if (Debug != 0) {
        dbgprintf("error %d unlinking \'%s\' - ignored: %s\n",*piVar4,
                  *(undefined8 *)(param_1 + 0x88),auStack_400);
      }
    }
  }
  iVar1 = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
LAB_00132910:
  free(*(void **)(param_1 + 0x88));
  *(undefined8 *)(param_1 + 0x88) = 0;
  return iVar1;
}

