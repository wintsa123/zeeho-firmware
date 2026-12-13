// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: mixer_ctl_set_value
// address: 0x402ae0
// body: available
// range: 0x402ae0-0x402c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mixer_ctl_set_value(mixer_ctl *ctl,uint id,int value)

{
  int iVar1;
  int value_local;
  uint id_local;
  mixer_ctl *ctl_local;
  snd_ctl_elem_value ev;
  int ret;
  
  if ((ctl == (mixer_ctl *)0x0) || (ctl->info->count <= id)) {
    iVar1 = -0x16;
  }
  else {
    memset(&ev,0,0x4c8);
    ev.id.numid = (ctl->info->id).numid;
    iVar1 = ioctl(ctl->mixer->fd,0xc4c85512,&ev);
    if (-1 < iVar1) {
      switch(ctl->info->type) {
      case 1:
        *(ulong *)((long)&ev.value.integer + (ulong)id * 8) = (ulong)(value != 0);
        break;
      case 2:
        *(long *)((long)&ev.value.integer + (ulong)id * 8) = (long)value;
        break;
      case 3:
        *(int *)((long)&ev.value.integer + (ulong)id * 4) = value;
        break;
      case 4:
        *(char *)((long)&ev.value.integer + (ulong)id) = (char)value;
        break;
      default:
        return -0x16;
      }
      iVar1 = ioctl(ctl->mixer->fd,0xc4c85513,&ev);
    }
  }
  return iVar1;
}

