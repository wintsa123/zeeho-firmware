// 功能：功能未能确认；可见对 rl_make_bare_keymap、rl_vi_start_inserting 的调用。
// rea decompile_all
// name: rl_vi_replace
// address: 0x11bc70
// body: available
// range: 0x11bc70-0x11bd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_vi_replace(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  
  DAT_0015319c = 0;
  if (DAT_001531e0 == (undefined *)0x0) {
    puVar2 = (undefined *)rl_make_bare_keymap();
    lVar3 = 8;
    DAT_001531e0 = puVar2;
    do {
      if (*(char *)((long)&_rl_vi_last_command + lVar3) == '\0') {
        *(undefined8 *)(puVar2 + lVar3) = *(undefined8 *)(&vi_insertion_keymap + lVar3);
      }
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != 0x208);
    lVar3 = 0;
    do {
      lVar1 = lVar3 + 0x10;
      *(code **)(puVar2 + lVar3 + 0x208) = rl_vi_overstrike;
      lVar3 = lVar1;
    } while (lVar1 != 0xe10);
    *(code **)(puVar2 + 0x1b8) = rl_vi_movement_mode;
    *(code **)(puVar2 + 0x7f8) = rl_vi_overstrike_delete;
    *(code **)(puVar2 + 0xa8) = rl_newline;
    *(code **)(puVar2 + 0xd8) = rl_newline;
    if ((DAT_0014dd50 == '\0') && ((code *)PTR_rl_rubout_0014dd58 == rl_rubout)) {
      *(code **)(puVar2 + 0x88) = rl_vi_overstrike_delete;
    }
    puVar2[0x1000] = 0;
    *(undefined8 *)(puVar2 + 0x1008) = 0;
  }
  rl_vi_start_inserting(param_2,1,rl_arg_sign);
  _rl_keymap = DAT_001531e0;
  DAT_001531c0 = param_2;
  return 0;
}

