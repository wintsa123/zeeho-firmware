// 功能：功能未能确认；可见对 Vp9AsicSetOutput、Vp9AsicSetReferenceFrames 的调用。
// rea decompile_all
// name: Vp9AsicInitPicture
// address: 0x10b9dc
// body: available
// range: 0x10b9dc-0x10bf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010bbd0) */
/* WARNING: Removing unreachable block (ram,0x0010bbe0) */
/* WARNING: Removing unreachable block (ram,0x0010bc0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9AsicInitPicture(void *decCont)

{
  u32 *reg_base;
  u32 uVar1;
  void *decCont_local;
  int x;
  u8 big_endian;
  u32 ref_shift;
  Vp9DecContainer *dec_cont;
  DecAsicBuffers *pAnciBuffer;
  Vp9Decoder *dec;
  u32 *vp9_regs;
  u32 pp_shift;
  u32 rs_out_bit_depth;
  
  reg_base = (u32 *)((long)decCont + 0x20);
  Vp9AsicSetOutput(decCont);
  if ((*(int *)((long)decCont + 0x11cc) == 0) && (*(int *)((long)decCont + 0x121c) == 0)) {
    Vp9AsicSetReferenceFrames(decCont);
  }
  Vp9AsicSetTileInfo(decCont);
  Vp9AsicSetSegmentation(decCont);
  Vp9AsicSetLoopFilter(decCont);
  Vp9AsicSetPictureDimensions(decCont);
  SetDecRegister(reg_base,0x38,*(u32 *)((long)decCont + 0x11c8));
  SetDecRegister(reg_base,0x39,*(u32 *)((long)decCont + 0x11c8));
  rs_out_bit_depth = *(u32 *)((long)decCont + 0x11c8);
  if (*(int *)((long)decCont + 0x9d88) == 1) {
    rs_out_bit_depth = 8;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: dec_cont->bNeedConvert10bitTo8bit = %d, rs_out_bit_depth=%d\n\n",
           _getpagesize,"cedarc","Vp9AsicInitPicture",0x232,*(int *)((long)decCont + 0x9d88),
           rs_out_bit_depth);
  }
  SetDecRegister(reg_base,0x3d,rs_out_bit_depth);
  pp_shift = 0;
  *(bool *)((long)decCont + 0x9d64) = 8 < rs_out_bit_depth;
  if (*(char *)((long)decCont + 0x9d64) != '\0') {
    pp_shift = 0x10 - rs_out_bit_depth;
  }
  SetDecRegister(reg_base,0x23,0);
  SetDecRegister(reg_base,0x3e,pp_shift);
  SetDecRegister(reg_base,0x5e,*(u32 *)((long)decCont + 0x1264));
  SetDecRegister(reg_base,0x5f,*(u32 *)((long)decCont + 0x1274));
  SetDecRegister(reg_base,0x60,*(u32 *)((long)decCont + 0x1270));
  SetDecRegister(reg_base,0x62,*(u32 *)((long)decCont + 0x1278));
  if ((*(int *)((long)decCont + 0x11cc) == 0) && (*(int *)((long)decCont + 0x121c) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  SetDecRegister(reg_base,0x3a,uVar1);
  SetDecRegister(reg_base,0x48,*(u32 *)((long)decCont + 0x127c));
  SetDecRegister(reg_base,0x4b,*(u32 *)((long)decCont + 0x1288));
  if ((*(int *)((long)decCont + 0x11cc) == 0) && (*(int *)((long)decCont + 0x1280) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  SetDecRegister(reg_base,0x4c,uVar1);
  SetDecRegister(reg_base,0x4d,*(u32 *)((long)decCont + 0x1290));
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: ********error:dec->error_resilient=%d, dec->key_frame=%d,dec->prev_is_key_frame=%d,         dec->intra_only=%d, dec->resolution_change=%d, dec->prev_show_frame=%d\n\n"
           ,___gmon_start__,"cedarc","Vp9AsicInitPicture",0x265,*(int *)((long)decCont + 0x1208),
           *(int *)((long)decCont + 0x11cc),*(int *)((long)decCont + 0x11d0),
           *(int *)((long)decCont + 0x121c),*(int *)((long)decCont + 0x11d8),
           *(int *)((long)decCont + 0x1210));
  }
  if ((((*(int *)((long)decCont + 0x1208) == 0) && (*(int *)((long)decCont + 0x11cc) == 0)) &&
      (*(int *)((long)decCont + 0x11d0) == 0)) &&
     (((*(int *)((long)decCont + 0x121c) == 0 && (*(int *)((long)decCont + 0x11d8) == 0)) &&
      (*(int *)((long)decCont + 0x1210) != 0)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  SetDecRegister(reg_base,0x20,uVar1);
  SetDecRegister(reg_base,0x65,*(u32 *)((long)decCont + 0x1294));
  SetDecRegister(reg_base,100,*(u32 *)((long)decCont + 0x1298));
  SetDecRegister(reg_base,99,*(u32 *)((long)decCont + 0x129c));
  if (*(int *)((long)decCont + 0x9bfc) == 0) {
    if (*(int *)((long)decCont + 0x11cc) == 0) {
      SetDecRegister((u32 *)((long)decCont + 0x20),0x15,1);
    }
    else {
      SetDecRegister((u32 *)((long)decCont + 0x20),0x15,0);
    }
  }
  return;
}

