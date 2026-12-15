// 功能：功能未能确认；可见对 sdk_log_tag_print、ioctl 的调用。
// rea decompile_all
// name: DiProcess::diProcess3ByAddr
// address: 0x130e84
// body: available
// range: 0x130e84-0x1311eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int diProcess3ByAddr(DiProcess.conflict * this, uchar * input_phyaddr,
   uchar * output_phyaddr, int in_format, int in_width, int in_height) */

int __thiscall
DiProcess::diProcess3ByAddr
          (DiProcess *this,uchar *input_phyaddr,uchar *output_phyaddr,int in_format,int in_width,
          int in_height)

{
  int iVar1;
  int in_height_local;
  int in_width_local;
  int in_format_local;
  uchar *output_phyaddr_local;
  uchar *input_phyaddr_local;
  DiProcess_conflict *this_local;
  DiParaT3 di_para;
  di_dit_mode dit_mode;
  di_rect rect;
  di_size size_in;
  
  if (this->mDiFd < 0) {
    sdk_log_tag_print(1,"DiProcess","(E) : ","device no open!");
    iVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&this->mDIMutex);
    iVar1 = ioctl(this->mDiFd,0x4401,0);
    if (iVar1 < 1) {
      size_in.width = in_width;
      size_in.height = in_height;
      iVar1 = ioctl(this->mDiFd,0x40084404,&size_in);
      if (iVar1 < 1) {
        rect.left = 0;
        rect.top = 0;
        rect.right = size_in.width;
        rect.bottom = size_in.height;
        iVar1 = ioctl(this->mDiFd,0x40104409,&rect);
        if (iVar1 < 1) {
          dit_mode.intp_mode = 2;
          dit_mode.out_frame_mode = 1;
          iVar1 = ioctl(this->mDiFd,0x40084405,&dit_mode);
          if (iVar1 < 1) {
            iVar1 = ioctl(this->mDiFd,0x4402,0);
            if (iVar1 < 1) {
              memset(&di_para,0,0x128);
              setBufAddr(&di_para.in_fb0,input_phyaddr,in_format,in_width,in_height);
              setBufAddr(&di_para.out_dit_fb0,output_phyaddr,in_format,in_width,in_height);
              di_para.is_interlace = '\x01';
              di_para.is_pulldown = '\0';
              di_para.top_field_first = '\x01';
              di_para.base_field = '\x01';
              iVar1 = ioctl(this->mDiFd,0x41284408,&di_para);
              if (iVar1 < 0) {
                sdk_log_tag_print(1,"DiProcess","(E) : ","di process failed");
                iVar1 = -1;
              }
              else {
                pthread_mutex_unlock((pthread_mutex_t *)&this->mDIMutex);
                iVar1 = 0;
              }
            }
            else {
              sdk_log_tag_print(1,"DiProcess","(E) : ","DI_IOC_CHECK_PARA\n");
              iVar1 = -1;
            }
          }
          else {
            sdk_log_tag_print(1,"DiProcess","(E) : ","DI_IOC_SET_DIT_MODE failed,error\n");
            iVar1 = -1;
          }
        }
        else {
          sdk_log_tag_print(1,"DiProcess","(E) : ","DI_IOC_SET_VIDEO_CROP failed\n");
          iVar1 = -1;
        }
      }
      else {
        sdk_log_tag_print(1,"DiProcess","(E) : ","DI_IOC_SET_VIDEO_SIZE failed\n");
        iVar1 = -1;
      }
    }
    else {
      sdk_log_tag_print(1,"DiProcess","(E) : ","DI_IOC_RESET failed\n");
      iVar1 = -1;
    }
  }
  return iVar1;
}

