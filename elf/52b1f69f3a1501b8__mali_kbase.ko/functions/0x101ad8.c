// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_region_tracker_init_jit
// address: 0x101ad8
// body: available
// range: 0x101ad8-0x101bdb inclusive
// range: 0x101be0-0x101be3 inclusive
// range: 0x101bf0-0x101bf3 inclusive
// range: 0x101c00-0x101c17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
kbase_region_tracker_init_jit
          (long param_1,ulong param_2,undefined1 param_3,byte param_4,int param_5)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  
  _mcount();
  if (100 < param_4) {
    return 0xffffffea;
  }
  if (0xf < param_5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x101be4);
    (*pcVar1)();
  }
  if (param_5 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x101bf4);
    (*pcVar1)();
  }
  mutex_lock(param_1 + 0x100);
  if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
    if (*(char *)(param_1 + 0x1fcf8) != '\0') {
      uVar3 = 0xffffffea;
      goto LAB_00101b54;
    }
    lVar2 = kbase_region_tracker_find_region_base_address(param_1,0x1000);
    if (((lVar2 != 0) && (param_2 <= *(ulong *)(lVar2 + 0x38))) &&
       (param_2 <= *(ulong *)(param_1 + 0x1fce0))) {
      *(ulong *)(lVar2 + 0x38) = *(ulong *)(lVar2 + 0x38) - param_2;
      lVar2 = *(long *)(param_1 + 0x1fce0) - param_2;
      *(long *)(param_1 + 0x1fce0) = lVar2;
      lVar2 = kbase_alloc_free_region(param_1 + 0x130,lVar2,param_2,0x800);
      if (lVar2 != 0) {
        FUN_00100780();
        goto LAB_00101b38;
      }
    }
    uVar3 = 0xfffffff4;
  }
  else {
LAB_00101b38:
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x20718) = param_3;
    *(byte *)(param_1 + 0x208d0) = param_4;
    *(undefined1 *)(param_1 + 0x1fcf8) = 1;
    *(char *)(param_1 + 0x2081b) = (char)param_5;
  }
LAB_00101b54:
  mutex_unlock(param_1 + 0x100);
  return uVar3;
}

