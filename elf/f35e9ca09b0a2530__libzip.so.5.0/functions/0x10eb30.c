// 功能：功能未能确认；可见对 zip_error_set、memcpy 的调用。
// rea decompile_all
// name: FUN_0010eb30
// address: 0x10eb30
// body: available
// range: 0x10eb30-0x10ec3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0010eb30(void *param_1,ushort param_2,uint param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *__ptr;
  void *__dest;
  
  uVar1 = (uint)param_2;
  if (param_2 == 0) {
    return (undefined8 *)0x0;
  }
  param_3 = param_3 & 0x1800;
  if (param_3 == 0x800) {
    iVar2 = 2;
  }
  else if (param_3 == 0x1000) {
    iVar2 = 4;
  }
  else {
    if (param_3 != 0) goto LAB_0010ec2c;
    iVar2 = 0;
  }
  __ptr = malloc(0x20);
  if (__ptr == (undefined8 *)0x0) {
    zip_error_set(param_4,0xe,0);
    return (undefined8 *)0x0;
  }
  __dest = malloc((long)(int)(uVar1 + 1));
  *__ptr = __dest;
  if (__dest == (void *)0x0) {
    free(__ptr);
    return (undefined8 *)0x0;
  }
  memcpy(__dest,param_1,(ulong)uVar1);
  *(ushort *)(__ptr + 1) = param_2;
  *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
  *(undefined4 *)((long)__ptr + 0xc) = 0;
  __ptr[2] = 0;
  *(undefined4 *)(__ptr + 3) = 0;
  if (iVar2 == 0) {
    return __ptr;
  }
  iVar2 = FUN_0010eedc(__ptr,iVar2);
  if (iVar2 != 5) {
    return __ptr;
  }
  FUN_0010ea1c(__ptr);
LAB_0010ec2c:
  zip_error_set(param_4,0x12,0);
  return (undefined8 *)0x0;
}

