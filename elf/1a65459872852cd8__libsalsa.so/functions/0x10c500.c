// 功能：功能未能确认；可见对 snd_ctl_elem_value_get_enumerated 的调用。
// rea decompile_all
// name: new_selem_enum_item
// address: 0x10c500
// body: available
// range: 0x10c500-0x10c5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


snd_selem_item_head_t * new_selem_enum_item(snd_ctl_elem_info_t *info,snd_ctl_elem_value_t *val)

{
  uint uVar1;
  snd_selem_item_head_t *psVar2;
  snd_ctl_elem_value_t *val_local;
  snd_ctl_elem_info_t *info_local;
  snd_selem_enum_item_t *eitem;
  int i;
  
  psVar2 = malloc(((ulong)info->count + 6) * 4);
  if (psVar2 == (snd_selem_item_head_t *)0x0) {
    psVar2 = (snd_selem_item_head_t *)0x0;
  }
  else {
    *(uint *)&psVar2[1].helem = (info->value).enumerated.items;
    for (i = 0; (uint)i < info->count; i = i + 1) {
      uVar1 = snd_ctl_elem_value_get_enumerated(val,i);
      *(uint *)((long)&psVar2[1].helem + (long)i * 4 + 4) = uVar1;
    }
  }
  return psVar2;
}

