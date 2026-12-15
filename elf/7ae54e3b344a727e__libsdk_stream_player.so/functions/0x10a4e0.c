// 功能：AWStreamPlayerImpl：显示 Picture_TV。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::showPicture_TV
// address: 0x10a4e0
// body: available
// range: 0x10a4e0-0x10a9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::showPicture_TV(awstreamplayer::AWStreamPlayerImpl::PicInfo_*)
    */

int __thiscall
awstreamplayer::AWStreamPlayerImpl::showPicture_TV(AWStreamPlayerImpl *this,PicInfo_ *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  undefined8 local_18;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_28 = *(int *)param_1;
  local_24 = *(int *)(param_1 + 4);
  local_18 = *(undefined8 *)(param_1 + 0x18);
  local_20 = 0x4d;
  local_10 = 0;
  local_c = local_24;
  local_8 = local_28;
  if ((*(int *)(this + 0x114) == -1) || (this[0x238] != (AWStreamPlayerImpl)0x0)) {
    local_4 = 0xe;
    if (*(int *)(*(long *)(this + 0x230) + 0x40) == 2) {
      local_4 = 0xb;
    }
    local_38 = *(int *)(*(long *)(this + 0x230) + 0x44);
    local_34 = *(int *)(*(long *)(this + 0x230) + 0x48);
    local_30 = *(int *)(*(long *)(this + 0x230) + 0x4c);
    local_2c = *(int *)(*(long *)(this + 0x230) + 0x50);
    uVar1 = android::HwDisplay::aut_hwd_layer_request
                      (*(view_info **)(this + 0x108),(int)&local_38,1,
                       *(uint *)(*(long *)(this + 0x230) + 0x20));
    *(undefined4 *)(this + 0x114) = uVar1;
    if (*(int *)(this + 0x114) < 0) {
      iVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","showPicture_TV",
                     "aut_hwd_layer_request",0x4ff);
      return iVar2;
    }
    local_10 = android::HwDisplay::aut_hwd_layer_set_src
                         ((uint)*(undefined8 *)(this + 0x108),
                          (src_info *)(ulong)*(uint *)(this + 0x114),(ulong)&local_28,(int)&local_18
                         );
    if (local_10 < 0) {
      iVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","showPicture_TV",
                     "aut_hwd_layer_set_src #########################",0x505);
      return iVar2;
    }
    if ((*(int *)(*(long *)(this + 0x230) + 0x18) == 0) ||
       (*(int *)(*(long *)(this + 0x230) + 0x1c) == 0)) {
      local_40 = *(int *)(param_1 + 8);
      local_3c = *(int *)(param_1 + 0xc);
      local_48 = 0;
      local_44 = 0;
    }
    else {
      local_48 = *(int *)(*(long *)(this + 0x230) + 0x10);
      local_44 = *(int *)(*(long *)(this + 0x230) + 0x14);
      local_40 = *(int *)(*(long *)(this + 0x230) + 0x18);
      local_3c = *(int *)(*(long *)(this + 0x230) + 0x1c);
    }
    local_10 = android::HwDisplay::aut_hwd_layer_set_rect
                         ((uint)*(undefined8 *)(this + 0x108),
                          (view_info *)(ulong)*(uint *)(this + 0x114));
    if (local_10 < 0) {
      iVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","showPicture_TV",
                     "aut_hwd_layer_set_rect",0x510);
      return iVar2;
    }
    if (4 < DAT_0011f580) {
      printf("[D]src: [%d:%d]fmt:%x\n",local_28,local_24,local_20);
    }
    if (4 < DAT_0011f580) {
      printf("[D]crop:(%d,%d)[%d:%d]\n",local_48,local_44,local_40,local_3c);
    }
    if (4 < DAT_0011f580) {
      printf("[D]screen:(%d,%d)[%d:%d]\n",local_38,local_34,local_30,local_2c);
    }
    local_10 = android::HwDisplay::aut_hwd_layer_sufaceview
                         ((uint)*(undefined8 *)(this + 0x108),
                          (view_info *)(ulong)*(uint *)(this + 0x114));
    if (local_10 < 0) {
      iVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","showPicture_TV",
                     "aut_hwd_layer_sufaceview",0x518);
      return iVar2;
    }
    local_10 = android::HwDisplay::aut_hwd_layer_set_zorder
                         ((uint)*(undefined8 *)(this + 0x108),*(int *)(this + 0x114));
    if (local_10 < 0) {
      iVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","showPicture_TV",
                     "aut_hwd_layer_set_zorder",0x51b);
      return iVar2;
    }
    local_10 = android::HwDisplay::hwd_other_screen((int)*(undefined8 *)(this + 0x108),1,2);
    if (local_10 < 0) {
      iVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","showPicture_TV","hwd_other_screen"
                     ,0x51e);
      return iVar2;
    }
    local_10 = android::HwDisplay::aut_hwd_layer_open((uint)*(undefined8 *)(this + 0x108));
    if (local_10 < 0) {
      iVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","showPicture_TV",
                     "aut_hwd_layer_open",0x520);
      return iVar2;
    }
  }
  local_10 = android::HwDisplay::aut_hwd_layer_set_src
                       ((uint)*(undefined8 *)(this + 0x108),
                        (src_info *)(ulong)*(uint *)(this + 0x114),(ulong)&local_28,(int)&local_18);
  if (local_10 < 0) {
    local_10 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","showPicture_TV",
                      "aut_hwd_layer_set_src",0x524);
  }
  return local_10;
}

