// 功能：功能未能确认；可见对 strcmp、ioctl 的调用。
// rea decompile_all
// name: mixer_ctl_set_enum_by_string
// address: 0x402f98
// body: available
// range: 0x402f98-0x4030ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mixer_ctl_set_enum_by_string(mixer_ctl *ctl,char *string)

{
  uint uVar1;
  int iVar2;
  char *string_local;
  mixer_ctl *ctl_local;
  snd_ctl_elem_value ev;
  int ret;
  uint num_enums;
  uint i;
  
  if ((ctl != (mixer_ctl *)0x0) && (ctl->info->type == 3)) {
    uVar1 = (ctl->info->value).enumerated.items;
    for (i = 0; i < uVar1; i = i + 1) {
      iVar2 = strcmp(string,ctl->ename[i]);
      if (iVar2 == 0) {
        memset(&ev,0,0x4c8);
        ev.value.iec958.status[0] = (undefined1)i;
        ev.value.iec958.status[1] = i._1_1_;
        ev.value.iec958.status[2] = i._2_1_;
        ev.value.iec958.status[3] = i._3_1_;
        ev.id.numid = (ctl->info->id).numid;
        iVar2 = ioctl(ctl->mixer->fd,0xc4c85513,&ev);
        if (iVar2 < 0) {
          return iVar2;
        }
        return 0;
      }
    }
  }
  return -0x16;
}

