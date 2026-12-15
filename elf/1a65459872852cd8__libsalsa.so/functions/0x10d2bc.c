// 功能：功能未能确认；可见对 convert_from_user、snd_ctl_elem_value_sizeof 的调用。
// rea decompile_all
// name: _snd_selem_update_volume
// address: 0x10d2bc
// body: available
// range: 0x10d2bc-0x10d493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_selem_update_volume(snd_selem_vol_item_t *str,int channel,long value)

{
  snd_ctl_elem_value_t *obj;
  int iVar1;
  snd_hctl_elem_t *val;
  size_t sVar2;
  snd_ctl_elem_value_t asStack_26450 [128];
  long value_local;
  int channel_local;
  snd_selem_vol_item_t *str_local;
  snd_ctl_elem_value_t *ctl;
  int err;
  
  if (str == (snd_selem_vol_item_t *)0x0) {
    iVar1 = -0x16;
  }
  else if ((value < str->min) || (str->max < value)) {
    iVar1 = 0;
  }
  else if ((snd_hctl_elem_t *)value == (&str[1].head.helem)[channel * 2]) {
    iVar1 = 0;
  }
  else {
    (&str[1].head.helem)[channel * 2] = (snd_hctl_elem_t *)value;
    val = (snd_hctl_elem_t *)convert_from_user(str,value);
    if (val == (&str[1].head.helem)[channel * 2 + 1]) {
      iVar1 = 0;
    }
    else {
      (&str[1].head.helem)[channel * 2 + 1] = val;
      sVar2 = snd_ctl_elem_value_sizeof();
      obj = (snd_ctl_elem_value_t *)
            ((long)asStack_26450 + (0x26400 - (sVar2 + 0x1e & 0xfffffffffffffff0)));
      sVar2 = snd_ctl_elem_value_sizeof();
      memset(obj,0,sVar2);
      snd_ctl_elem_value_set_numid(obj,(str->head).numid);
      iVar1 = snd_hctl_elem_read((str->head).helem,obj);
      if (-1 < iVar1) {
        snd_ctl_elem_value_set_integer(obj,channel,(long)val);
        iVar1 = snd_hctl_elem_write((str->head).helem,obj);
      }
    }
  }
  return iVar1;
}

