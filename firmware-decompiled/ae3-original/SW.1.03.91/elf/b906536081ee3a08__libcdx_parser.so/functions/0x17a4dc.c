// 功能：销毁 Playlist。
// rea decompile_all
// name: destroyPlaylist
// address: 0x17a4dc
// body: available
// range: 0x17a4dc-0x17a5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void destroyPlaylist(Playlist *playList)

{
  Playlist *pPVar1;
  Playlist *playList_local;
  Playlist *nextPlayList;
  uint32_t i;
  Playlist *curPlayList;
  
  curPlayList = playList;
  while (curPlayList != (Playlist *)0x0) {
    pPVar1 = curPlayList->next;
    if ((curPlayList->mBaseURI).mData != (char *)0x0) {
      free((curPlayList->mBaseURI).mData);
      (curPlayList->mBaseURI).mData = (char *)0x0;
    }
    for (i = 0; i < (curPlayList->mMeta).mNumAtom; i = i + 1) {
      if ((curPlayList->mMeta).mAtom[i].mType == kTypeString) {
        destroyAString((curPlayList->mMeta).mAtom[i].u.stringValue);
      }
    }
    if (curPlayList->mIsVariantPlaylist != false) {
      destroyMediaGroups((curPlayList->u).masterPlaylistPrivate.mMediaGroups);
      (curPlayList->u).mediaPlaylistPrivate.mDurationUs = 0;
    }
    destroyPlaylistItems(curPlayList->mItems);
    free(curPlayList);
    curPlayList = pPVar1;
  }
  return;
}

