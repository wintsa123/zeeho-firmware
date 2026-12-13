// 功能：功能未能确认；可见对 vp8_vbv_update_read_pointer、vp8_request_frame_memory 的调用。
// rea decompile_all
// name: vp8_parse_keyFrame_info
// address: 0x108f30
// body: available
// range: 0x108f30-0x10922f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 vp8_parse_keyFrame_info(Vp8DecodeContext *vp8Ctx,vp8_dec_t *vp8Dec,u8 *curPtr)

{
  uint uVar1;
  uint uVar2;
  s8 sVar3;
  u8 *curPtr_local;
  vp8_dec_t *vp8Dec_local;
  Vp8DecodeContext *vp8Ctx_local;
  u32 picHeight;
  u32 picWidth;
  vp8_decInf_t *vp8DecInf;
  
  if ((((*curPtr != 0x9d) || (curPtr[1] != '\x01')) || (curPtr[2] != '*')) &&
     (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31minvalid frame sync code.\n\x1b[0m\n",_FbmDestroy,"cedarc",
           "vp8_parse_keyFrame_info",0x174);
  }
  uVar1 = (vp8Dec->vp8DecInf).picWidth;
  uVar2 = (vp8Dec->vp8DecInf).picHeight;
  (vp8Dec->vp8DecInf).picWidth = *(ushort *)(curPtr + 3) & 0x3fff;
  (vp8Dec->vp8DecInf).picHeight = *(ushort *)(curPtr + 5) & 0x3fff;
  if ((vp8Dec->vp8DecInf).picWidth < 0x10) {
    (vp8Dec->vp8DecInf).picWidth = uVar1;
  }
  if ((vp8Dec->vp8DecInf).picHeight < 0x10) {
    (vp8Dec->vp8DecInf).picHeight = uVar2;
  }
  vp8_vbv_update_read_pointer(vp8Dec,7);
  if (vp8Dec->mallocFrmMemory == '\0') {
    if (((vp8Dec->vp8DecInf).picWidth == 0) || ((vp8Dec->vp8DecInf).picHeight == 0)) {
      return 2;
    }
    sVar3 = vp8_request_frame_memory(vp8Ctx,vp8Dec);
    if (sVar3 == -1) {
      return -1;
    }
    (vp8Dec->vp8DecInf).mbXNum = (vp8Dec->vp8DecInf).picWidth + 0xf >> 4;
    (vp8Dec->vp8DecInf).mbYNum = (vp8Dec->vp8DecInf).picHeight + 0xf >> 4;
    (vp8Dec->vp8DecInf).mbWidth = (vp8Dec->vp8DecInf).mbXNum << 4;
    (vp8Dec->vp8DecInf).mbHeight = (vp8Dec->vp8DecInf).mbYNum << 4;
  }
  else if ((uVar1 != (vp8Dec->vp8DecInf).picWidth) || (uVar2 != (vp8Dec->vp8DecInf).picHeight)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpicWidth=%d, picHeight=%d, vp8DecInf->picWidth=%d, vp8DecInf->picHeight=%d,the width or height of the new frame is changed.\n\x1b[0m\n"
             ,_FbmDestroy,"cedarc","vp8_parse_keyFrame_info",0x19a,(ulong)uVar1,(ulong)uVar2,
             (ulong)(vp8Dec->vp8DecInf).picWidth,(vp8Dec->vp8DecInf).picHeight);
    }
    SbmReturnStream((vp8Dec->sbmInfo).pSbm,(vp8Dec->sbmInfo).curStreamData);
    vp8_flush_pictures(vp8Dec,vp8Ctx->pFbm,vp8Ctx->pFbm_scaledown);
    return 6;
  }
  return 0;
}

