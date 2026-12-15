// 功能：功能未能确认；可见对 u32、memcpy 的调用。
// rea decompile_all
// name: vp9_update_counts
// address: 0x10c174
// body: available
// range: 0x10c174-0x10c70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp9_update_counts(Vp9HwDecode *pVp9HwDec)

{
  Vp9EntropyCounts *__dest;
  u32 auVar1 [2];
  undefined8 uVar2;
  u32 (*__s) [2];
  Vp9HwDecode *pVp9HwDec_local;
  VP9_COUNTS *vp9_counts;
  Vp9EntropyCounts *counts;
  u8 *pStrCounts;
  int size;
  int i;
  
  __dest = &pVp9HwDec->ctx_ctr;
  __s = (u32 (*) [2])pVp9HwDec->pVp9_counter_tmp;
  memset(__s,0,0x3398);
  memcpy(__s,(pVp9HwDec->prob_tbl).virtual_address + 0x4b00,0x3398);
  auVar1 = __s[1];
  (pVp9HwDec->ctx_ctr).tx8x8_count[0] = *__s;
  (pVp9HwDec->ctx_ctr).tx8x8_count[1] = auVar1;
  memcpy((pVp9HwDec->ctx_ctr).tx16x16_count,__s + 2,0x18);
  memcpy((pVp9HwDec->ctx_ctr).tx32x32_count,__s + 5,0x20);
  memcpy((pVp9HwDec->ctx_ctr).count_eobs,__s + 9,0x900);
  memcpy((pVp9HwDec->ctx_ctr).count_coeffs,__s + 0x129,0x900);
  memcpy((pVp9HwDec->ctx_ctr).count_coeffs8x8,__s + 0x249,0x900);
  memcpy((pVp9HwDec->ctx_ctr).count_coeffs16x16,__s + 0x369,0x900);
  memcpy((pVp9HwDec->ctx_ctr).count_coeffs32x32,__s + 0x489,0x900);
  memcpy((pVp9HwDec->ctx_ctr).mbskip_count,__s + 0x5a9,0x18);
  memcpy(__dest,__s + 0x5ac,0x70);
  memcpy((pVp9HwDec->ctx_ctr).switchable_interp_counts,__s + 0x5ba,0x30);
  memcpy((pVp9HwDec->ctx_ctr).intra_inter_count,__s + 0x5c0,0x20);
  memcpy((pVp9HwDec->ctx_ctr).comp_inter_count,__s + 0x5c4,0x28);
  memcpy((pVp9HwDec->ctx_ctr).comp_ref_count,__s + 0x5c9,0x28);
  memcpy((pVp9HwDec->ctx_ctr).single_ref_count,__s + 0x5ce,0x50);
  memcpy((pVp9HwDec->ctx_ctr).sb_ymode_counts,__s + 0x5d8,0xa0);
  memcpy((pVp9HwDec->ctx_ctr).uv_mode_counts,__s + 0x5ec,400);
  memcpy((pVp9HwDec->ctx_ctr).partition_counts,__s + 0x61e,0x100);
  auVar1 = __s[0x63f];
  *(u32 (*) [2])(pVp9HwDec->ctx_ctr).nmvcount.joints = __s[0x63e];
  *(u32 (*) [2])((pVp9HwDec->ctx_ctr).nmvcount.joints + 2) = auVar1;
  uVar2 = *(undefined8 *)(__s[0x658] + 1);
  *(undefined8 *)(pVp9HwDec->ctx_ctr).nmvcount.fp[1] = *(undefined8 *)(__s[0x657] + 1);
  *(undefined8 *)((pVp9HwDec->ctx_ctr).nmvcount.fp[1] + 2) = uVar2;
  auVar1 = __s[0x672];
  *(u32 (*) [2])(pVp9HwDec->ctx_ctr).nmvcount.fp[0] = __s[0x671];
  *(u32 (*) [2])((pVp9HwDec->ctx_ctr).nmvcount.fp[0] + 2) = auVar1;
  memcpy((pVp9HwDec->ctx_ctr).nmvcount.class0_fp + 1,__s[0x653] + 1,0x20);
  memcpy((pVp9HwDec->ctx_ctr).nmvcount.class0_fp,__s + 0x66d,0x20);
  for (i = 0; i < 2; i = i + 1) {
    (__dest->nmvcount).sign[1][i] = __s[0x640][i];
    (__dest->nmvcount).sign[0][i] = __s[0x659][(long)i + 1];
    (__dest->nmvcount).class0[1][i] = __s[0x641][i];
    (__dest->nmvcount).class0[0][i] = __s[0x65a][(long)i + 1];
    (__dest->nmvcount).class0_hp[1][i] = __s[0x642][i];
    (__dest->nmvcount).class0_hp[0][i] = __s[0x65b][(long)i + 1];
    (__dest->nmvcount).hp[1][i] = __s[0x643][i];
    (__dest->nmvcount).hp[0][i] = __s[0x65c][(long)i + 1];
  }
  memcpy((pVp9HwDec->ctx_ctr).nmvcount.classes + 1,__s + 0x644,0x2c);
  memcpy((pVp9HwDec->ctx_ctr).nmvcount.classes,__s[0x65d] + 1,0x2c);
  memcpy((pVp9HwDec->ctx_ctr).nmvcount.bits + 1,__s[0x649] + 1,0x50);
  memcpy((pVp9HwDec->ctx_ctr).nmvcount.bits,__s + 0x663,0x50);
  return;
}

