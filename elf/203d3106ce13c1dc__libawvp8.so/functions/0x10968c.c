// 功能：功能未能确认；可见对 vp8_read_bits 的调用。
// rea decompile_all
// name: vp8_setup_token_decoder
// address: 0x10968c
// body: available
// range: 0x10968c-0x109803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vp8_setup_token_decoder(vp8_dec_t *vp8Dec,u8 *curPtr)

{
  uint uVar1;
  byte bVar2;
  u8 *curPtr_local;
  vp8_dec_t *vp8Dec_local;
  vp8_decInf_t *vp8DecInf;
  u8 *partitionPtr;
  u32 partitionSize;
  u8 partNums;
  u32 remainDataSize;
  u8 i;
  
  bVar2 = vp8_read_bits(vp8Dec,2,0x80);
  (vp8Dec->vp8DecInf).multiTokenPartition = (uint)bVar2;
  uVar1 = 1 << (ulong)((vp8Dec->vp8DecInf).multiTokenPartition & 0x1f);
  if ((1 < (byte)uVar1) && (_GLOBAL_LOG_LEVEL < 5)) {
    printf("%s: %s <%s:%u>: extra process must be done here.\n\n",
           (char *)CONCAT44(uRam000000000011d05c,_GLOBAL_LOG_LEVEL),"cedarc",
           "vp8_setup_token_decoder",0x214);
  }
  for (i = '\0'; (uint)i < (uVar1 & 0xff); i = i + '\x01') {
  }
  return;
}

