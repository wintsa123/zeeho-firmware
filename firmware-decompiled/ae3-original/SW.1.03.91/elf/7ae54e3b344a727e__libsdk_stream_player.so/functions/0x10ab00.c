// 功能：AWStreamPlayerImpl：隐藏 Picture_TV。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::hidePicture_TV
// address: 0x10ab00
// body: available
// range: 0x10ab00-0x10ac2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::hidePicture_TV() */

int __thiscall awstreamplayer::AWStreamPlayerImpl::hidePicture_TV(AWStreamPlayerImpl *this)

{
  int iVar1;
  
  if (*(long *)(this + 0x108) == 0) {
    iVar1 = DAT_0011f580;
    if (1 < DAT_0011f580) {
      iVar1 = printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d gVdecDisp is NULL\n",
                     "AWStreamPlayer.cpp","hidePicture_TV",0x542);
    }
  }
  else {
    iVar1 = *(int *)(this + 0x114);
    if (iVar1 != -1) {
      iVar1 = android::HwDisplay::aut_hwd_layer_close((uint)*(undefined8 *)(this + 0x108));
      if (iVar1 < 0) {
        iVar1 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hidePicture_TV",
                       "aut_hwd_layer_close",0x549);
      }
      else {
        iVar1 = android::HwDisplay::aut_hwd_layer_release((uint)*(undefined8 *)(this + 0x108));
        if (iVar1 < 0) {
          iVar1 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hidePicture_TV",
                         "aut_hwd_layer_release",0x54c);
        }
        else {
          *(undefined4 *)(this + 0x114) = 0xffffffff;
          iVar1 = usleep(50000);
        }
      }
    }
  }
  return iVar1;
}

