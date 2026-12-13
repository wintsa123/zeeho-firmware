// 功能：功能未能确认；可见对 mixer_ctl_is_access_tlv_rw、ioctl 的调用。
// rea decompile_all
// name: mixer_ctl_get_array
// address: 0x402840
// body: available
// range: 0x402840-0x402adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mixer_ctl_get_array(mixer_ctl *ctl,void *array,size_t count)

{
  int iVar1;
  uint *__ptr;
  size_t count_local;
  void *array_local;
  mixer_ctl *ctl_local;
  snd_ctl_elem_value ev;
  int ret_1;
  snd_ctl_tlv *tlv;
  int ret;
  size_t total_count;
  void *source;
  size_t size;
  
  if (((ctl == (mixer_ctl *)0x0) || (count == 0)) || (array == (void *)0x0)) {
    iVar1 = -0x16;
  }
  else {
    total_count = (size_t)ctl->info->count;
    if ((ctl->info->type == 4) && (iVar1 = mixer_ctl_is_access_tlv_rw(ctl), iVar1 != 0)) {
      total_count = total_count + 8;
    }
    if (total_count < count) {
      iVar1 = -0x16;
    }
    else {
      memset(&ev,0,0x4c8);
      ev.id.numid = (ctl->info->id).numid;
      switch(ctl->info->type) {
      case 1:
      case 2:
        iVar1 = ioctl(ctl->mixer->fd,0xc4c85512,&ev);
        if (iVar1 < 0) {
          return iVar1;
        }
        size = 8;
        break;
      default:
        return -0x16;
      case 4:
        iVar1 = mixer_ctl_is_access_tlv_rw(ctl);
        if (iVar1 != 0) {
          if (0xfffffffffffffff7 < count) {
            return -0x16;
          }
          __ptr = calloc(1,count + 8);
          if (__ptr == (uint *)0x0) {
            return -0xc;
          }
          *__ptr = (ctl->info->id).numid;
          __ptr[1] = (uint)count;
          iVar1 = ioctl(ctl->mixer->fd,0xc008551a,__ptr);
          memcpy(array,__ptr + 2,count);
          free(__ptr);
          return iVar1;
        }
        iVar1 = ioctl(ctl->mixer->fd,0xc4c85512,&ev);
        if (iVar1 < 0) {
          return iVar1;
        }
        size = 1;
        break;
      case 5:
        size = 0xb0;
      }
      source = &ev.value;
      memcpy(array,source,size * count);
      iVar1 = 0;
    }
  }
  return iVar1;
}

