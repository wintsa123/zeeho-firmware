// 功能：功能未能确认；可见对 calloc、ioctl 的调用。
// rea decompile_all
// name: FUN_0011a5c0
// address: 0x11a5c0
// body: available
// range: 0x11a5c0-0x11a74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011a5c0(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 *__ptr;
  
  puVar2 = (undefined8 *)FUN_001240f8(param_1);
  piVar3 = (int *)FUN_00123f64(*(long *)(param_1 + 0x80));
  if ((long)*(int *)(param_1 + 0x94) - 8U < 0x1001) {
    __ptr = calloc(1,0x38);
    if (__ptr == (undefined1 *)0x0) {
      uVar4 = 0xfffffff5;
    }
    else {
      *puVar2 = __ptr;
      *(undefined4 *)((long)puVar2 + 0xc) = 1;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(long *)(__ptr + 0x30) = param_1;
      *__ptr = 2;
      __ptr[1] = *(undefined1 *)(param_1 + 0x89);
      *(undefined8 *)(__ptr + 0x10) = *(undefined8 *)(param_1 + 0xb0);
      *(undefined4 *)(__ptr + 0x18) = *(undefined4 *)(param_1 + 0x94);
      iVar1 = ioctl(*piVar3,0x8038550a,__ptr);
      if (iVar1 < 0) {
        free(__ptr);
        *puVar2 = 0;
        piVar3 = __errno_location();
        if (*piVar3 == 0x13) {
          uVar4 = 0xfffffffc;
        }
        else {
          uVar4 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x48) + 0x38);
          piVar3 = __errno_location();
          FUN_00124b84(uVar4,1,"submit_control_transfer","submiturb failed, errno=%d",*piVar3);
          uVar4 = 0xffffffff;
        }
      }
      else {
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}

