// 功能：功能未能确认；可见对 H264SplitFieldCopy 的调用。
// rea decompile_all
// name: H264BuildDefList
// address: 0x10b3ac
// body: available
// range: 0x10b3ac-0x10b63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264BuildDefList(H264PicInfo *def,H264PicInfo **in,s32 nLen,s32 bIsLong,s32 sel)

{
  s32 sVar1;
  s32 sVar2;
  s32 sel_local;
  s32 bIsLong_local;
  s32 nLen_local;
  H264PicInfo **in_local;
  H264PicInfo *def_local;
  s32 i [2];
  s32 index;
  
  i[0] = 0;
  i[1] = 0;
  index = 0;
  while ((i[0] < nLen || (i[1] < nLen))) {
    while ((i[0] < nLen && ((in[i[0]] == (H264PicInfo *)0x0 || ((in[i[0]]->nReference & sel) == 0)))
           )) {
      i[0] = i[0] + 1;
    }
    while( true ) {
      sVar1 = i[0];
      if ((nLen <= i[1]) ||
         ((in[i[1]] != (H264PicInfo *)0x0 && ((in[i[1]]->nReference & (sel ^ 3U)) != 0)))) break;
      i[1] = i[1] + 1;
    }
    if (i[0] < nLen) {
      if (bIsLong == 0) {
        sVar2 = in[i[0]]->nFrmNum;
      }
      else {
        sVar2 = i[0];
      }
      in[i[0]]->nPicId = sVar2;
      i[0] = i[0] + 1;
      H264SplitFieldCopy(def + index,in[sVar1],sel,1);
      index = index + 1;
    }
    sVar1 = i[1];
    if (i[1] < nLen) {
      if (bIsLong == 0) {
        sVar2 = in[i[1]]->nFrmNum;
      }
      else {
        sVar2 = i[1];
      }
      in[i[1]]->nPicId = sVar2;
      i[1] = i[1] + 1;
      H264SplitFieldCopy(def + index,in[sVar1],sel ^ 3,0);
      index = index + 1;
    }
  }
  return index;
}

