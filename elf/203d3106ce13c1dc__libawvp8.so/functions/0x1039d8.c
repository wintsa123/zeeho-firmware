// 功能：功能未能确认；可见对 vp8_read_bits 的调用。
// rea decompile_all
// name: vp8_read_mvcontexts
// address: 0x1039d8
// body: available
// range: 0x1039d8-0x103aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_read_mvcontexts(vp8_dec_t *vp8Dec,vp8_mv_context_t *curMvc)

{
  u8 *puVar1;
  u8 uVar2;
  vp8_mv_context_t *curMvc_local;
  vp8_dec_t *vp8Dec_local;
  u8 *pstop;
  u8 x;
  u8 *up;
  u8 *p;
  s32 i;
  
  for (i = 0; i < 2; i = i + 1) {
    p = curMvc[i].mvProb;
    puVar1 = ((vp8_mv_context_t *)p)->mvProb;
    up = vp8_mv_update_probs[i].mvProb;
    do {
      uVar2 = vp8_read_bits(vp8Dec,1,(uint)*up);
      if (uVar2 != '\0') {
        uVar2 = vp8_read_bits(vp8Dec,7,0x80);
        *p = '\x01';
        if (uVar2 != '\0') {
          *p = uVar2 * '\x02';
        }
      }
      p = p + 1;
      up = up + 1;
    } while (p < puVar1 + 0x13);
  }
  return;
}

