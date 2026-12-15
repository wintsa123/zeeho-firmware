// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: Mp4Divx311SetPicSize
// address: 0x110798
// body: available
// range: 0x110798-0x110a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4Divx311SetPicSize(Mp4Divx311DecState *s)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  Mp4Divx311DecState *s_local;
  u32 *pdwTemp;
  
  uVar1 = (int)(s->pMp4HdrInf->width + 0xf) >> 4;
  cVar2 = (char)uVar1;
  uVar3 = CONCAT11(cVar2,(char)((int)(s->pMp4HdrInf->height + 0xf) >> 4));
  if ((uVar1 & 1) != 0) {
    cVar2 = cVar2 + '\x01';
  }
  _mp4fsize_reg08 = CONCAT13(mp4fsize_reg08_3,CONCAT12(cVar2,uVar3));
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 8) = _mp4fsize_reg08;
  if ((((s->pMp4HdrInf->userDataCodecVersion < 500) && (s->pMp4HdrInf->userDataCodecVersion != 0))
      && (s->pMp4HdrInf->userDataCodecVersion != 0x137)) &&
     (s->pMp4HdrInf->userDataCodecVersion != 0x107)) {
    _mp4picsize_reg0c =
         CONCAT22(_DAT_00131202 & 0xf000 | s->pMp4HdrInf->width & 0xfff,
                  _mp4picsize_reg0c & 0xf000 | s->pMp4HdrInf->height & 0xfff);
  }
  else {
    _mp4picsize_reg0c =
         CONCAT22(_DAT_00131202 & 0xf000 |
                  ((ushort)((int)(s->pMp4HdrInf->width + 0xf) >> 4) & 0xff) << 4,
                  _mp4picsize_reg0c & 0xf000 |
                  ((ushort)((int)(s->pMp4HdrInf->height + 0xf) >> 4) & 0xff) << 4);
  }
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xc) = _mp4picsize_reg0c;
  return;
}

