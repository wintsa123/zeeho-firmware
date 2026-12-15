// 功能：功能未能确认；可见对 _IO_do_write、_IO_wdo_write 的调用。
// rea decompile_all
// name: _IO_file_close_it
// address: 0x16c0d8
// body: available
// range: 0x16c0d8-0x16c24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _IO_file_close_it(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  uVar1 = param_1[0x1c];
  if (uVar1 != 0xffffffff) {
    uVar2 = 0;
    if ((*param_1 & 0x808) == 0x800) {
      if ((int)param_1[0x30] < 1) {
        uVar2 = _IO_do_write(param_1,*(long *)(param_1 + 8),
                             *(long *)(param_1 + 10) - *(long *)(param_1 + 8));
      }
      else {
        lVar4 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
        uVar2 = _IO_wdo_write(param_1,lVar4,*(long *)(*(long *)(param_1 + 0x28) + 0x20) - lVar4 >> 2
                             );
      }
    }
    _IO_unsave_markers(param_1);
    uVar1 = 0;
    if ((param_1[0x1d] >> 5 & 1) == 0) {
      lVar4 = *(long *)(param_1 + 0x36);
      if (0xbcf < lVar4 - 0x243db0U) {
        FUN_0016a2d8();
      }
      uVar1 = (**(code **)(lVar4 + 0x88))(param_1);
    }
    if (0 < (int)param_1[0x30]) {
      if (*(long *)(*(long *)(param_1 + 0x28) + 0x40) != 0) {
        _IO_free_wbackup_area(param_1);
      }
      _IO_wsetb(param_1,0,0,0);
      puVar3 = *(undefined8 **)(param_1 + 0x28);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    _IO_setb(param_1,0,0,0);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    _IO_un_link(param_1);
    if (uVar1 == 0) {
      uVar1 = uVar2;
    }
    *param_1 = 0xfbad240c;
    param_1[0x1c] = 0xffffffff;
    param_1[0x24] = 0xffffffff;
    param_1[0x25] = 0xffffffff;
  }
  return uVar1;
}

