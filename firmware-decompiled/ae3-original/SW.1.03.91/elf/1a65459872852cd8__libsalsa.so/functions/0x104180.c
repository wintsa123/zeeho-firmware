// 功能：功能未能确认；可见对 snd_ctl_elem_add、snd_ctl_elem_write 的调用。
// rea decompile_all
// name: snd_ctl_elem_add_integer64
// address: 0x104180
// body: available
// range: 0x104180-0x1042bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_ctl_elem_add_integer64
              (snd_ctl_t *ctl,snd_ctl_elem_id_t *id,uint count,longlong min,longlong max,
              longlong step)

{
  int iVar1;
  longlong step_local;
  longlong max_local;
  longlong min_local;
  uint count_local;
  snd_ctl_elem_id_t *id_local;
  snd_ctl_t *ctl_local;
  snd_ctl_elem_value_t val;
  snd_ctl_elem_info_t info;
  int err;
  uint i;
  
  memset(&info,0,0x110);
  info.id.numid = id->numid;
  info.id.iface = id->iface;
  info.id.device = id->device;
  info.id.subdevice = id->subdevice;
  info.id.name._0_8_ = *(undefined8 *)id->name;
  info.id.name._8_8_ = *(undefined8 *)(id->name + 8);
  info.id.name._16_8_ = *(undefined8 *)(id->name + 0x10);
  info.id.name._24_8_ = *(undefined8 *)(id->name + 0x18);
  info.id.name._32_8_ = *(undefined8 *)(id->name + 0x20);
  info.id._56_8_ = *(undefined8 *)(id->name + 0x28);
  info.type = 6;
  info.count = count;
  info.value.integer64.min = min;
  info.value.integer64.max = max;
  info.value.integer64.step = step;
  iVar1 = snd_ctl_elem_add(ctl,&info);
  if (-1 < iVar1) {
    memset(&val,0,0x4c8);
    val.id.numid = id->numid;
    val.id.iface = id->iface;
    val.id.device = id->device;
    val.id.subdevice = id->subdevice;
    val.id.name._0_8_ = *(undefined8 *)id->name;
    val.id.name._8_8_ = *(undefined8 *)(id->name + 8);
    val.id.name._16_8_ = *(undefined8 *)(id->name + 0x10);
    val.id.name._24_8_ = *(undefined8 *)(id->name + 0x18);
    val.id.name._32_8_ = *(undefined8 *)(id->name + 0x20);
    val.id._56_8_ = *(undefined8 *)(id->name + 0x28);
    for (i = 0; i < count; i = i + 1) {
      *(longlong *)((long)&val.value.integer + (ulong)i * 8) = min;
    }
    iVar1 = snd_ctl_elem_write(ctl,&val);
  }
  return iVar1;
}

