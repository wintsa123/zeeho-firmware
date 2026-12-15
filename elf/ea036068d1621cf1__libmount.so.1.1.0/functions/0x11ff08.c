// 功能：功能未能确认；可见对 mnt_new_table、mnt_table_set_parser_errcb 的调用。
// rea decompile_all
// name: mnt_context_get_fstab
// address: 0x11ff08
// body: available
// range: 0x11ff08-0x11ffd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mnt_context_get_fstab(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    lVar2 = mnt_new_table();
    *(long *)(param_1 + 0x20) = lVar2;
    if (lVar2 == 0) {
      return -0xc;
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      mnt_table_set_parser_errcb();
    }
    lVar2 = mnt_context_switch_target_ns(param_1);
    if (lVar2 != 0) {
      uVar4 = *(undefined8 *)(param_1 + 0x20);
      uVar3 = mnt_context_get_cache(param_1);
      mnt_table_set_cache(uVar4,uVar3);
      iVar1 = mnt_table_parse_fstab(*(undefined8 *)(param_1 + 0x20),0);
      lVar2 = mnt_context_switch_ns(param_1,lVar2);
      if (lVar2 != 0) {
        if (iVar1 != 0) {
          return iVar1;
        }
        goto LAB_0011ff2c;
      }
    }
    iVar1 = -0x1391;
  }
  else {
LAB_0011ff2c:
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = *(undefined8 *)(param_1 + 0x20);
    }
    iVar1 = 0;
  }
  return iVar1;
}

