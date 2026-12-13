// 功能：功能未能确认；可见对 snd_ctl_elem_value_sizeof、snd_ctl_elem_value_set_numid 的调用。
// rea decompile_all
// name: snd_mixer_selem_set_enum_item
// address: 0x10daf4
// body: available
// range: 0x10daf4-0x10dc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_mixer_selem_channel_id": Some values do not have unique names */

int snd_mixer_selem_set_enum_item
              (snd_mixer_elem_t *elem,snd_mixer_selem_channel_id_t channel,uint item)

{
  snd_ctl_elem_value_t *obj;
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  snd_ctl_elem_value_t asStack_26450 [128];
  uint item_local;
  snd_mixer_selem_channel_id_t channel_local;
  snd_mixer_elem_t *elem_local;
  snd_ctl_elem_value_t *ctl;
  int err;
  snd_selem_enum_item_t *eitem;
  
  puVar2 = elem->items[4];
  if (puVar2 == (undefined8 *)0x0) {
    iVar1 = -0x16;
  }
  else if (item == *(uint *)((long)puVar2 + ((long)channel + 4) * 4 + 4)) {
    iVar1 = 0;
  }
  else {
    *(uint *)((long)puVar2 + ((long)channel + 4) * 4 + 4) = item;
    sVar3 = snd_ctl_elem_value_sizeof();
    obj = (snd_ctl_elem_value_t *)
          ((long)asStack_26450 + (0x26400 - (sVar3 + 0x1e & 0xfffffffffffffff0)));
    sVar3 = snd_ctl_elem_value_sizeof();
    memset(obj,0,sVar3);
    snd_ctl_elem_value_set_numid(obj,*(uint *)(puVar2 + 1));
    iVar1 = snd_hctl_elem_read((snd_hctl_elem_t *)*puVar2,obj);
    if (-1 < iVar1) {
      snd_ctl_elem_value_set_enumerated(obj,channel,item);
      iVar1 = snd_hctl_elem_write((snd_hctl_elem_t *)*puVar2,obj);
    }
  }
  return iVar1;
}

