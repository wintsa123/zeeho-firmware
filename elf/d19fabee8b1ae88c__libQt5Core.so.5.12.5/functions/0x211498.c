// 功能：功能未能确认；可见对 z_inflateInit2_、memcpy 的调用。
// rea decompile_all
// name: FUN_00211498
// address: 0x211498
// body: available
// range: 0x211498-0x21160b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00211498(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  void *__ptr_00;
  undefined8 uVar3;
  
  if (param_1[10] == 0) {
    uVar1 = param_1[0xb];
    __ptr = malloc((ulong)uVar1);
    *(void **)(param_1 + 0xc) = __ptr;
    __ptr_00 = malloc((ulong)(uVar1 << 1));
    *(void **)(param_1 + 0xe) = __ptr_00;
    if ((__ptr == (void *)0x0) || (__ptr_00 == (void *)0x0)) {
      free(__ptr_00);
      free(__ptr);
    }
    else {
      param_1[10] = uVar1;
      *(undefined8 *)(param_1 + 0x1e) = 0;
      param_1[0x20] = 0;
      *(undefined8 *)(param_1 + 0x2e) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x32) = 0;
      iVar2 = z_inflateInit2_(param_1 + 0x1e,0x1f,"1.2.11 (Qt)",0x70);
      if (iVar2 == 0) goto LAB_0021155c;
      free(*(void **)(param_1 + 0xe));
      free(*(void **)(param_1 + 0xc));
      param_1[10] = 0;
    }
    FUN_00210ca4(param_1,0xfffffffc,"out of memory");
    return 0xffffffff;
  }
LAB_0021155c:
  if ((uint)param_1[0x20] < 2) {
    uVar3 = FUN_002113dc(param_1);
    if ((int)uVar3 == -1) {
      return uVar3;
    }
    if (param_1[0x20] == 0) {
      return 0;
    }
  }
  uVar1 = param_1[0x20];
  if (((uVar1 < 2) || (**(char **)(param_1 + 0x1e) != '\x1f')) ||
     ((*(char **)(param_1 + 0x1e))[1] != -0x75)) {
    if (param_1[0x10] == 0) {
      param_1[0x20] = 0;
      *param_1 = 0;
      param_1[0x14] = 1;
      return 0;
    }
    *(void **)(param_1 + 2) = *(void **)(param_1 + 0xe);
    if (uVar1 != 0) {
      memcpy(*(void **)(param_1 + 0xe),*(void **)(param_1 + 0x1e),(ulong)uVar1);
      *param_1 = param_1[0x20];
      param_1[0x20] = 0;
    }
    uVar3 = 0x100000001;
  }
  else {
    z_inflateReset(param_1 + 0x1e);
    uVar3 = 0x200000000;
  }
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  return 0;
}

