// 功能：功能未能确认；可见对 png_free、png_malloc_warn 的调用。
// rea decompile_all
// name: FUN_00114ef0
// address: 0x114ef0
// body: available
// range: 0x114ef0-0x114fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00114ef0(long param_1,uint param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if (*(long *)(param_1 + 0x4b0) != 0) {
    png_free();
    *(undefined8 *)(param_1 + 0x4b0) = 0;
  }
  uVar2 = *(ulong *)(param_1 + 0x4a0);
  if (uVar2 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  if (param_2 <= uVar2) {
    uVar1 = *(undefined4 *)(param_1 + 0x288);
    *(char *)(param_1 + 0x4ab) = (char)uVar1;
    *(undefined1 *)(param_1 + 0x4ac) = 0;
    *(char *)(param_1 + 0x4a8) = (char)((uint)uVar1 >> 0x18);
    *(char *)(param_1 + 0x4a9) = (char)((uint)uVar1 >> 0x10);
    *(char *)(param_1 + 0x4aa) = (char)((uint)uVar1 >> 8);
    *(ulong *)(param_1 + 0x4b8) = (ulong)param_2;
    *(char *)(param_1 + 0x4c0) = (char)*(undefined4 *)(param_1 + 0x19c);
    if (param_2 == 0) {
      *(undefined8 *)(param_1 + 0x4b0) = 0;
    }
    else {
      uVar3 = png_malloc_warn(param_1);
      *(undefined8 *)(param_1 + 0x4b0) = uVar3;
    }
  }
  if (*(long *)(param_1 + 0x4b0) == 0) {
    if (param_2 != 0) {
      FUN_00114e50(param_1,param_2);
      png_chunk_benign_error(param_1,"unknown chunk exceeds memory limits");
      return 0;
    }
  }
  else if (param_2 != 0) {
    FUN_00114d7c(param_1,*(long *)(param_1 + 0x4b0),param_2);
  }
  FUN_00114e50(param_1,0);
  return 1;
}

