// 功能：功能未能确认；可见对 memcpy、_nc_set_tty_mode_sp 的调用。
// rea decompile_all
// name: raw_sp
// address: 0x127c60
// body: available
// range: 0x127c60-0x127d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int raw_sp(long param_1)

{
  int iVar1;
  long lVar2;
  uint local_40 [3];
  uint local_34;
  undefined2 local_2a;
  
  if (((param_1 == 0) || (lVar2 = *(long *)(param_1 + 0x30), *(long *)(param_1 + 0x30) == 0)) &&
     (lVar2 = cur_term, cur_term == 0)) {
    iVar1 = -1;
  }
  else {
    memcpy(local_40,(void *)(lVar2 + 0x88),0x3c);
    local_34 = local_34 & 0xffff7ffc;
    local_40[0] = local_40[0] & 0xfffffbf5;
    local_2a = 0x100;
    iVar1 = _nc_set_tty_mode_sp(param_1,local_40);
    if (iVar1 == 0) {
      if (param_1 != 0) {
        *(undefined8 *)(param_1 + 0x304) = 0x100000001;
      }
      memcpy((void *)(lVar2 + 0x88),local_40,0x3c);
    }
  }
  return iVar1;
}

