// 功能：功能未能确认；可见对 vp8_read_bits、vp8_read_mvcontexts 的调用。
// rea decompile_all
// name: vp8_decode_mode_mvs
// address: 0x103aec
// body: available
// range: 0x103aec-0x103e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_decode_mode_mvs(vp8_dec_t *vp8Dec)

{
  u8 uVar1;
  u8 uVar2;
  u8 uVar3;
  u32 *puVar4;
  vp8_dec_t *vp8Dec_local;
  vp8_decInf_t *vp8DecInf;
  u8 *vp8decProbptr;
  u8 probGf;
  u8 probLast;
  u8 probintra;
  u8 probSkipFalse;
  s32 j;
  s32 i;
  
  probSkipFalse = '\0';
  puVar4 = (vp8Dec->vp8DecInf).vp8CoeffProbs;
  if ((vp8Dec->vp8DecInf).mbNoCoeffSkip != 0) {
    probSkipFalse = vp8_read_bits(vp8Dec,8,0x80);
  }
  uVar1 = vp8_read_bits(vp8Dec,8,0x80);
  uVar2 = vp8_read_bits(vp8Dec,8,0x80);
  uVar3 = vp8_read_bits(vp8Dec,8,0x80);
  *(u8 *)(puVar4 + 0x407) = probSkipFalse;
  *(u8 *)((long)puVar4 + 0x101d) = uVar1;
  *(u8 *)((long)puVar4 + 0x101e) = uVar2;
  *(u8 *)((long)puVar4 + 0x101f) = uVar3;
  uVar1 = vp8_read_bits(vp8Dec,1,0x80);
  if (uVar1 != '\0') {
    for (i = 0; i < 4; i = i + 1) {
      uVar1 = vp8_read_bits(vp8Dec,8,0x80);
      (vp8Dec->vp8DecInf).curFrmEntropy.yModeProb[i] = uVar1;
    }
  }
  uVar1 = vp8_read_bits(vp8Dec,1,0x80);
  if (uVar1 != '\0') {
    for (i = 0; i < 3; i = i + 1) {
      uVar1 = vp8_read_bits(vp8Dec,8,0x80);
      (vp8Dec->vp8DecInf).curFrmEntropy.uvModeProb[i] = uVar1;
    }
  }
  *(u8 *)(puVar4 + 0x402) = (vp8Dec->vp8DecInf).curFrmEntropy.yModeProb[0];
  *(u8 *)((long)puVar4 + 0x1009) = (vp8Dec->vp8DecInf).curFrmEntropy.yModeProb[1];
  *(u8 *)((long)puVar4 + 0x100a) = (vp8Dec->vp8DecInf).curFrmEntropy.yModeProb[2];
  *(u8 *)((long)puVar4 + 0x100b) = (vp8Dec->vp8DecInf).curFrmEntropy.yModeProb[3];
  *(u8 *)(puVar4 + 0x404) = (vp8Dec->vp8DecInf).curFrmEntropy.uvModeProb[0];
  *(u8 *)((long)puVar4 + 0x1011) = (vp8Dec->vp8DecInf).curFrmEntropy.uvModeProb[1];
  *(u8 *)((long)puVar4 + 0x1012) = (vp8Dec->vp8DecInf).curFrmEntropy.uvModeProb[2];
  vp8_read_mvcontexts(vp8Dec,(vp8Dec->vp8DecInf).curFrmEntropy.curMvc);
  for (i = 0; i < 2; i = i + 1) {
    for (j = 0; j < 0x14; j = j + 1) {
      *(u8 *)((long)(puVar4 + 0x400) + (long)((i + 1) * 0x20 + j)) =
           (vp8Dec->vp8DecInf).curFrmEntropy.curMvc[i].mvProb[j];
    }
  }
  CdcMemFlushCache(vp8Dec->memops,puVar4 + 0x400,100);
  vp8_configure_picInfo_register(vp8Dec);
  return;
}

