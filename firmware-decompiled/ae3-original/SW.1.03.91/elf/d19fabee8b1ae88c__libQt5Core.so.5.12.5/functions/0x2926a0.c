// 功能：功能未能确认；可见对 qt_error_string、QAbstractFileEngine::setError 的调用。
// rea decompile_all
// name: FUN_002926a0
// address: 0x2926a0
// body: available
// range: 0x2926a0-0x292893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002926a0(long param_1,ulong param_2,long param_3,ulong param_4)

{
  char cVar1;
  int iVar2;
  int __fd;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  long lVar6;
  QAbstractFileEngine *pQVar7;
  long lVar8;
  uint __prot;
  int iVar9;
  long local_20 [3];
  char *local_8;
  
  pQVar7 = *(QAbstractFileEngine **)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x38) == 0) {
    qt_error_string(0xd);
                    /* try { // try from 002926e8 to 002926eb has its CatchHandler @ 00292894 */
    QAbstractFileEngine::setError(pQVar7,0xd,local_20);
  }
  else if (((long)param_2 < 0) || (param_3 < 0)) {
    qt_error_string(0x16);
                    /* try { // try from 00292714 to 00292717 has its CatchHandler @ 002928a8 */
    QAbstractFileEngine::setError(pQVar7,8,local_20);
  }
  else {
    cVar1 = FUN_00291e48(param_1,0x200000);
    if ((cVar1 != '\0') && ((long)(*(long *)(param_1 + 0x48) - param_2) < param_3)) {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)local_20,
                 "QFSFileEngine::map: Mapping a file beyond its size is not portable");
    }
    __prot = *(uint *)(param_1 + 0x38) & 1;
    if ((*(uint *)(param_1 + 0x38) >> 1 & 1) != 0) {
      __prot = __prot | 2;
    }
    if ((param_4 & 1) == 0) {
      iVar9 = 1;
    }
    else {
      __prot = __prot | 2;
      iVar9 = 2;
    }
    iVar2 = getpagesize();
    lVar6 = (long)iVar2;
    lVar8 = 0;
    if (lVar6 != 0) {
      lVar8 = (long)param_2 / lVar6;
    }
    lVar8 = param_2 - lVar8 * lVar6;
    __fd = FUN_0029184c(param_1);
    pvVar3 = mmap64((void *)0x0,param_3 + lVar8,__prot,iVar9,__fd,(long)-iVar2 & param_2);
    if (pvVar3 != (void *)0xffffffffffffffff) {
      local_20[0] = (long)pvVar3 + lVar8;
      puVar4 = (undefined4 *)FUN_00292be0(param_1 + 0x80,local_20);
      *puVar4 = (int)lVar8;
      *(long *)(puVar4 + 2) = param_3 + lVar8;
      return local_20[0];
    }
    piVar5 = __errno_location();
    iVar9 = *piVar5;
    if ((iVar9 == 0xc) || (iVar9 == 0x17)) {
      qt_error_string(iVar9);
                    /* try { // try from 00292868 to 0029286b has its CatchHandler @ 002928b0 */
      QAbstractFileEngine::setError(pQVar7,4,local_20);
    }
    else if (iVar9 == 9) {
      qt_error_string(0xd);
                    /* try { // try from 00292850 to 00292853 has its CatchHandler @ 002928ac */
      QAbstractFileEngine::setError(pQVar7,0xd,local_20);
    }
    else {
      qt_error_string(iVar9);
                    /* try { // try from 00292880 to 00292883 has its CatchHandler @ 002928b4 */
      QAbstractFileEngine::setError(pQVar7,8,local_20);
    }
  }
  FUN_00198570(local_20);
  return 0;
}

