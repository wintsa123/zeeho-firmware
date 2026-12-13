// 功能：功能未能确认；可见对 SwGetBits、DecodeQuantizerDelta 的调用。
// rea decompile_all
// name: SetupQuantization
// address: 0x10f700
// body: available
// range: 0x10f700-0x10f857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SetupQuantization(StrmData *rb,Vp9HwDecode *pVp9HwDec)

{
  u32 uVar1;
  s32 sVar2;
  Vp9HwDecode *pVp9HwDec_local;
  StrmData *rb_local;
  
  uVar1 = SwGetBits(rb,8);
  pVp9HwDec->qp_yac = uVar1;
  sVar2 = DecodeQuantizerDelta(rb);
  pVp9HwDec->qp_ydc = sVar2;
  sVar2 = DecodeQuantizerDelta(rb);
  pVp9HwDec->qp_ch_dc = sVar2;
  sVar2 = DecodeQuantizerDelta(rb);
  pVp9HwDec->qp_ch_ac = sVar2;
  if ((((pVp9HwDec->qp_yac == 0) && (pVp9HwDec->qp_ydc == 0)) && (pVp9HwDec->qp_ch_dc == 0)) &&
     (pVp9HwDec->qp_ch_ac == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  pVp9HwDec->lossless = uVar1;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ***DEBUG***,pVp9HwDec->qp_yac=%d,pVp9HwDec->qp_ydc=%d,pVp9HwDec->qp_ch_dc=%d,                      pVp9HwDec->qp_ch_ac=%d,pVp9HwDec->lossless=%d\n\n"
           ,___gmon_start__,"cedarc","SetupQuantization",0x20c,pVp9HwDec->qp_yac,pVp9HwDec->qp_ydc,
           pVp9HwDec->qp_ch_dc,pVp9HwDec->qp_ch_ac,pVp9HwDec->lossless);
  }
  return;
}

