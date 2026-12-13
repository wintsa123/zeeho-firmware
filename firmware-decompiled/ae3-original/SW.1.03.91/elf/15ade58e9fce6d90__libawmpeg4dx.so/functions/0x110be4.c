// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: Mp4Divx311SetRotatedInfo
// address: 0x110be4
// body: available
// range: 0x110be4-0x1110cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4Divx311SetRotatedInfo(Mp4DecCtx *ctx)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  Mp4DecCtx *ctx_local;
  vetop_reglist_t *vetop_reg_list;
  u32 *pdwTemp;
  Mp4Divx311DecState *s;
  
  pvVar2 = ctx->s;
  if (*(int *)((long)pvVar2 + 0x9c) == 0) {
    _mp4extra_func_ctrl_regd4 = _mp4extra_func_ctrl_regd4 & 0xfffff0ff;
  }
  else {
    bVar1 = DAT_001311f9 & 0xf0;
    _mp4extra_func_ctrl_regd4 =
         CONCAT11(bVar1 | ((byte)(*(int *)((long)pvVar2 + 0xa8) << 2) |
                          (byte)*(undefined4 *)((long)pvVar2 + 0xac)) & 0xf,mp4extra_func_ctrl_regd4
                 );
  }
  bVar1 = (byte)_mp4extra_func_ctrl_regd4;
  _mp4extra_func_ctrl_regd4 = _mp4extra_func_ctrl_regd4 & 0xfe08ffff | 0x40620000;
  if (*(int *)((long)pvVar2 + 0x90) != 0) {
    _mp4extra_func_ctrl_regd4 =
         CONCAT31(_DAT_001311f9,bVar1 & 0xf8 | (byte)*(undefined4 *)((long)pvVar2 + 0xb0) & 7);
  }
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0xd4) = _mp4extra_func_ctrl_regd4;
  _mp4rotf_yfrmaddr_regcc = 0;
  if (ctx->m_rot_cur != (VideoPicture *)0x0) {
    _mp4rotf_yfrmaddr_regcc = (undefined4)ctx->m_rot_cur->phyYBufAddr;
  }
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xcc) = _mp4rotf_yfrmaddr_regcc;
  if (ctx->m_rot_cur != (VideoPicture *)0x0) {
    _mp4rotf_cfrmaddr_regd0 = (undefined4)ctx->m_rot_cur->phyCBufAddr;
  }
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xd0) = _mp4rotf_cfrmaddr_regd0;
  if ((*(int *)(*(long *)((long)pvVar2 + 0x50) + 0x24) == 5) &&
     (*(int *)(*(long *)((long)pvVar2 + 0x48) + 0x1c) != 0)) {
    *(uint *)(_nMp4BaseVC1RegisterAddr + 0xc0) = _mp4extra_func_ctrl_regd4;
    *(undefined4 *)(_nMp4BaseVC1RegisterAddr + 0xc4) = _mp4rotf_yfrmaddr_regcc;
    *(undefined4 *)(_nMp4BaseVC1RegisterAddr + 200) = _mp4rotf_cfrmaddr_regd0;
  }
  else {
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0xd4) = _mp4extra_func_ctrl_regd4;
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xcc) = _mp4rotf_yfrmaddr_regcc;
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xd0) = _mp4rotf_cfrmaddr_regd0;
  }
  pvVar3 = CdcVeGetGroupRegAddr((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf,0);
  if (*(int *)((long)pvVar2 + 0xa0) == 1) {
    *(uint *)((long)pvVar3 + 0xe8) = *(uint *)((long)pvVar3 + 0xe8) | 0xc0000000;
    *(uint *)((long)pvVar3 + 0xe8) = *(uint *)((long)pvVar3 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar3 + 0xe8) =
         *(uint *)((long)pvVar3 + 0xe8) & 0xf0000000 | *(uint *)((long)pvVar2 + 0xc0) & 0xfffffff;
  }
  else if (*(int *)((long)pvVar2 + 0xa4) == 1) {
    *(uint *)((long)pvVar3 + 0xe8) = *(uint *)((long)pvVar3 + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)((long)pvVar3 + 0xec) = *(uint *)((long)pvVar3 + 0xec) & 0xffffff8f;
    *(uint *)((long)pvVar3 + 0xec) = *(uint *)((long)pvVar3 + 0xec) & 0xfffffff8 | 5;
  }
  else if (*(char *)((long)pvVar2 + 0xec) == '\x01') {
    if ((*(int *)((long)pvVar2 + 0xe8) == 2) || (*(int *)((long)pvVar2 + 0xe8) == 3)) {
      *(uint *)((long)pvVar3 + 0xe8) =
           *(uint *)((long)pvVar3 + 0xe8) & 0x3fffffff | *(int *)((long)pvVar2 + 0xe8) << 0x1e;
    }
    else {
      *(uint *)((long)pvVar3 + 0xe8) = *(uint *)((long)pvVar3 + 0xe8) & 0x3fffffff | 0x40000000;
    }
    *(uint *)((long)pvVar3 + 0xe8) = *(uint *)((long)pvVar3 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar3 + 0xe8) =
         *(uint *)((long)pvVar3 + 0xe8) & 0xf0000000 | *(uint *)((long)pvVar2 + 0xc0) & 0xfffffff;
    *(uint *)((long)pvVar3 + 0xcc) =
         *(uint *)((long)pvVar3 + 0xcc) & 0xffff0000 | *(uint *)((long)pvVar2 + 200) & 0xffff;
    *(uint *)((long)pvVar3 + 0xcc) =
         *(uint *)((long)pvVar3 + 0xcc) & 0xffff | *(int *)((long)pvVar2 + 0xd0) << 0x10;
    *(uint *)((long)pvVar3 + 0xec) =
         *(uint *)((long)pvVar3 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar3 + 0xec) & 0xf | (*(uint *)((long)pvVar2 + 0xe8) & 7) << 4;
    *(uint *)((long)pvVar3 + 0xec) =
         *(uint *)((long)pvVar3 + 0xec) & 0xfffffff8 | *(uint *)((long)pvVar2 + 0xe8) & 7;
  }
  return;
}

