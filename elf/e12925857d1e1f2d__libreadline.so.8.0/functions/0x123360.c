// 功能：功能未能确认；可见对 rl_bind_keyseq 的调用。
// rea decompile_all
// name: rl_bind_key
// address: 0x123360
// body: available
// range: 0x123360-0x123437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rl_bind_key(ulong param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 local_8 [8];
  
  puVar1 = _rl_keymap;
  uVar2 = (uint)param_1;
  if ((int)uVar2 < 0) {
    return param_1;
  }
  if ((uVar2 - 0x80 < 0x80) && (_rl_convert_meta_chars_to_ascii != 0)) {
    if (_rl_keymap[0x1b0] != '\x01') {
      return param_1;
    }
    lVar4 = *(long *)(_rl_keymap + 0x1b8);
    uVar3 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)(uVar2 & 0xffffff7f) << 4;
    *(undefined1 *)(lVar4 + uVar3) = 0;
    *(undefined8 *)(lVar4 + uVar3 + 8) = param_2;
  }
  else {
    uVar3 = -(param_1 >> 0x1f & 1) & 0xfffffff000000000 | (param_1 & 0xffffffff) << 4;
    if (_rl_keymap[uVar3] == '\x01') {
      if (uVar2 == 0x5c) {
        local_8[0] = (char)param_1;
      }
      uVar2 = (uint)(uVar2 == 0x5c);
      local_8[(int)uVar2] = (char)param_1;
      local_8[(int)(uVar2 + 1)] = 0;
      rl_bind_keyseq(local_8);
    }
    else {
      _rl_keymap[uVar3] = 0;
      *(undefined8 *)(puVar1 + uVar3 + 8) = param_2;
    }
    rl_binding_keymap = _rl_keymap;
  }
  return 0;
}

