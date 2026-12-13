// 功能：功能未能确认；可见对 snd_ctl_elem_value_sizeof、snd_hctl_elem_read 的调用。
// rea decompile_all
// name: new_selem_item
// address: 0x10c5b0
// body: available
// range: 0x10c5b0-0x10c717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_ctl_elem_type": Some values do not have unique names */

snd_selem_item_head_t * new_selem_item(snd_hctl_elem_t *hp,snd_ctl_elem_info_t *info)

{
  snd_ctl_elem_value_t *value;
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  snd_ctl_elem_type_t sVar4;
  size_t sVar5;
  snd_ctl_elem_value_t asStack_26440 [128];
  undefined8 uStack_28;
  snd_ctl_elem_info_t *info_local;
  snd_hctl_elem_t *hp_local;
  snd_ctl_elem_value_t *val;
  snd_selem_item_head_t *item;
  
  sVar5 = snd_ctl_elem_value_sizeof();
  lVar2 = -(sVar5 + 0x1e & 0xfffffffffffffff0);
  value = (snd_ctl_elem_value_t *)((long)asStack_26440 + lVar2 + 0x26400);
  sVar5 = snd_ctl_elem_value_sizeof();
  memset(value,0,sVar5);
  iVar3 = (info->id).iface;
  uVar1 = *(undefined8 *)&(info->id).device;
  (value->id).numid = (info->id).numid;
  (value->id).iface = iVar3;
  *(undefined8 *)((long)asStack_26440 + lVar2 + 0x26408) = uVar1;
  uVar1 = *(undefined8 *)((info->id).name + 8);
  *(undefined8 *)((long)asStack_26440 + lVar2 + 0x26410) = *(undefined8 *)(info->id).name;
  *(undefined8 *)((long)&uStack_28 + lVar2) = uVar1;
  uVar1 = *(undefined8 *)((info->id).name + 0x18);
  *(undefined8 *)((long)&info_local + lVar2) = *(undefined8 *)((info->id).name + 0x10);
  *(undefined8 *)((long)&hp_local + lVar2) = uVar1;
  uVar1 = *(undefined8 *)((info->id).name + 0x28);
  *(undefined8 *)((long)&val + lVar2) = *(undefined8 *)((info->id).name + 0x20);
  *(undefined8 *)((long)&item + lVar2) = uVar1;
  iVar3 = snd_hctl_elem_read(hp,value);
  if (iVar3 < 0) {
    item = (snd_selem_item_head_t *)0x0;
  }
  else {
    sVar4 = snd_ctl_elem_info_get_type(info);
    if (sVar4 == SND_CTL_ELEM_TYPE_INTEGER) {
      item = new_selem_vol_item(info,value);
    }
    else if (sVar4 == SND_CTL_ELEM_TYPE_ENUMERATED) {
      item = new_selem_enum_item(info,value);
    }
    else {
      if (sVar4 != SND_CTL_ELEM_TYPE_BOOLEAN) {
        return (snd_selem_item_head_t *)0x0;
      }
      item = new_selem_sw_item(info,value);
    }
    if (item == (snd_selem_item_head_t *)0x0) {
      item = (snd_selem_item_head_t *)0x0;
    }
    else {
      item->helem = hp;
      item->numid = (info->id).numid;
      item->channels = info->count;
    }
  }
  return item;
}

