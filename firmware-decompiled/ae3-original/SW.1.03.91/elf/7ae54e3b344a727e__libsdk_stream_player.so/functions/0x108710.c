// 功能：功能未能确认；可见对 reMallocDecodeBuf、getVideoQueDataWait 的调用。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::doDataVDecode
// address: 0x108710
// body: available
// range: 0x108710-0x108873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::doDataVDecode() */

int __thiscall awstreamplayer::AWStreamPlayerImpl::doDataVDecode(AWStreamPlayerImpl *this)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  reMallocDecodeBuf(this,2000000);
  while (*(int *)(this + 0x338) == 1) {
    uVar1 = getVideoQueDataWait(this);
    iVar2 = getDecodeBufLen(this);
    if (iVar2 < (int)uVar1) {
      if (2 < DAT_0011f580) {
        uVar3 = getDecodeBufLen(this);
        printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d buf len error,freamLen len:%d,mDecodeBufLen:%d\n"
               ,"AWStreamPlayer.cpp","doDataVDecode",0x2c8,(ulong)uVar1,uVar3 & 0xffffffff);
      }
    }
    else if ((int)uVar1 < 4) {
      if (2 < DAT_0011f580) {
        printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d freamLen < 4, there is no data.\n",
               "AWStreamPlayer.cpp","doDataVDecode",0x2ce);
      }
    }
    else if (*(int *)(this + 0x338) == 1) {
      decodeFrame(this,*(void **)(this + 0x240),uVar1);
    }
  }
  iVar2 = DAT_0011f580;
  if (3 < DAT_0011f580) {
    iVar2 = printf("\x1b[1;31m[I]\x1b[0m%s line:%d doDataVDecode thread exit!\n","doDataVDecode",
                   0x2d8);
  }
  return iVar2;
}

