// 功能：功能未能确认；可见对 ioctl、calloc 的调用。
// rea decompile_all
// name: mixer_ctl_get_elem_info
// address: 0x402018
// body: available
// range: 0x402018-0x4021cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Bool mixer_ctl_get_elem_info(mixer_ctl *ctl)

{
  _Bool _Var1;
  int iVar2;
  char **__ptr;
  char *pcVar3;
  mixer_ctl *ctl_local;
  snd_ctl_elem_info tmp;
  char **enames;
  uint i;
  
  if (ctl->info_retrieved != true) {
    iVar2 = ioctl(ctl->mixer->fd,0xc1105511,ctl->info);
    if (iVar2 < 0) {
      return false;
    }
    ctl->info_retrieved = true;
  }
  if ((ctl->info->type == 3) && (ctl->ename == (char **)0x0)) {
    __ptr = calloc((ulong)(ctl->info->value).enumerated.items,8);
    if (__ptr == (char **)0x0) {
      _Var1 = false;
    }
    else {
      for (i = 0; i < (ctl->info->value).enumerated.items; i = i + 1) {
        memset(&tmp,0,0x110);
        tmp.id.numid = (ctl->info->id).numid;
        tmp.value.enumerated.item = i;
        iVar2 = ioctl(ctl->mixer->fd,0xc1105511,&tmp);
        if (iVar2 < 0) {
LAB_004021b8:
          free(__ptr);
          return false;
        }
        pcVar3 = strdup(tmp.value.enumerated.name);
        __ptr[i] = pcVar3;
        if (__ptr[i] == (char *)0x0) goto LAB_004021b8;
      }
      ctl->ename = __ptr;
      _Var1 = true;
    }
  }
  else {
    _Var1 = true;
  }
  return _Var1;
}

