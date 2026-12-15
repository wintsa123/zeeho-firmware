// 功能：更新 selem_item。
// rea decompile_all
// name: update_selem_item
// address: 0x10cf9c
// body: available
// range: 0x10cf9c-0x10d0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int update_selem_item(snd_mixer_elem_t *elem,int type)

{
  snd_ctl_elem_value_t *value;
  int iVar1;
  size_t sVar2;
  undefined8 *puVar3;
  snd_ctl_elem_value_t asStack_26440 [128];
  int type_local;
  snd_mixer_elem_t *elem_local;
  snd_ctl_elem_value_t *val;
  snd_selem_item_head_t *head;
  
  sVar2 = snd_ctl_elem_value_sizeof();
  value = (snd_ctl_elem_value_t *)
          ((long)asStack_26440 + (0x26400 - (sVar2 + 0x1e & 0xfffffffffffffff0)));
  sVar2 = snd_ctl_elem_value_sizeof();
  memset(value,0,sVar2);
  puVar3 = elem->items[type];
  (value->id).numid = *(uint *)(puVar3 + 1);
  iVar1 = snd_hctl_elem_read((snd_hctl_elem_t *)*puVar3,value);
  if (iVar1 < 0) {
    return 0;
  }
  if (-1 < type) {
    if (type < 2) {
      iVar1 = update_selem_vol_item(elem,elem->items[type],value);
      return iVar1;
    }
    if (type < 4) {
      iVar1 = update_selem_sw_item(elem,elem->items[type],value);
      return iVar1;
    }
  }
  iVar1 = update_selem_enum_item(elem,elem->items[type],value);
  return iVar1;
}

