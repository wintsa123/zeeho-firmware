// 功能：功能未能确认；可见对 u8 的调用。
// rea decompile_all
// name: Vp9InitMvProbs
// address: 0x10d118
// body: available
// range: 0x10d118-0x10d173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void Vp9InitMvProbs(Vp9HwDecode *pVp9HwDec)

{
  u8 (*pauVar1) [10];
  Vp9HwDecode *pVp9HwDec_local;
  
  (pVp9HwDec->entropy).a.nmvc.joints[0] = ' ';
  (pVp9HwDec->entropy).a.nmvc.joints[1] = '@';
  (pVp9HwDec->entropy).a.nmvc.joints[2] = '`';
  (pVp9HwDec->entropy).a.nmvc.sign[0] = 0x80;
  (pVp9HwDec->entropy).a.nmvc.sign[1] = 0x80;
  (pVp9HwDec->entropy).a.nmvc.class0[0] = 0xd8;
  (pVp9HwDec->entropy).a.nmvc.class0[1] = 0xd0;
  *(u8 *)((long)((pVp9HwDec->entropy).a.nmvc.fp + 0) + 0) = '@';
  *(undefined8 *)((pVp9HwDec->entropy).a.nmvc.fp[0] + 1) = 0x80a0a04060404060;
  *(undefined8 *)((pVp9HwDec->entropy).a.nmvc.hp + 1) = 0xc0b0c0a8c090e080;
  *(undefined8 *)((pVp9HwDec->entropy).a.nmvc.classes[0] + 7) = 0xb0a0b080d8f5c6c6;
  *(undefined8 *)((pVp9HwDec->entropy).a.nmvc.classes[1] + 5) = 0x408080d0c6c6c0b0;
  *(undefined8 *)((pVp9HwDec->entropy).a.nmvc.class0_fp[0] + 1) = 0x7060408080407060;
  *(undefined8 *)((pVp9HwDec->entropy).a.nmvc.class0_fp[1][1] + 2) = 0xe0c0b0a0948c8840;
  *(undefined8 *)((pVp9HwDec->entropy).a.nmvc.bits[0] + 7) = 0xb0a0948c88f0eaea;
  pauVar1 = (pVp9HwDec->entropy).a.nmvc.bits;
  *(u8 *)((long)(pauVar1 + 1) + 2) = 0x94;
  *(u8 *)((long)(pauVar1 + 1) + 3) = 0xa0;
  *(u8 *)((long)(pauVar1 + 1) + 4) = 0xb0;
  *(u8 *)((long)(pauVar1 + 1) + 5) = 0xc0;
  *(u8 *)((long)(pauVar1 + 1) + 6) = 0xe0;
  *(u8 *)((long)(pauVar1 + 1) + 7) = 0xea;
  *(u8 *)((long)(pauVar1 + 1) + 8) = 0xea;
  *(u8 *)((long)(pauVar1 + 1) + 9) = 0xf0;
  return;
}

