// 功能：功能未能确认；可见对 __gmpn_sec_div_r_itch、__gmpn_sec_powm_itch 的调用。
// rea decompile_all
// name: _nettle_rsa_sec_compute_root_itch
// address: 0x10bf18
// body: available
// range: 0x10bf18-0x10c097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long _nettle_rsa_sec_compute_root_itch(long *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  
  iVar3 = *(int *)((long)param_1 + 0x1c);
  iVar4 = *(int *)((long)param_1 + 0x2c);
  iVar5 = *(int *)((long)param_1 + 0x5c);
  iVar1 = -iVar3;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  iVar3 = -iVar4;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  lVar11 = (long)iVar1;
  uVar13 = *param_1 * 8 + 0x3fU >> 6;
  iVar1 = -iVar5;
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
  lVar7 = __gmpn_sec_div_r_itch(uVar13,lVar11);
  uVar6 = *(uint *)((long)param_1 + 0x3c);
  lVar12 = (long)iVar3;
  uVar2 = -uVar6;
  if (-1 < (int)uVar6) {
    uVar2 = uVar6;
  }
  lVar14 = (long)iVar1;
  lVar8 = __gmpn_sec_powm_itch
                    (lVar11,-(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6,lVar11)
  ;
  lVar10 = lVar11 + lVar8;
  if (lVar11 + lVar8 < (long)(uVar13 + lVar7)) {
    lVar10 = uVar13 + lVar7;
  }
  lVar7 = __gmpn_sec_div_r_itch(uVar13,lVar12);
  uVar6 = *(uint *)((long)param_1 + 0x4c);
  uVar2 = -uVar6;
  if (-1 < (int)uVar6) {
    uVar2 = uVar6;
  }
  lVar9 = __gmpn_sec_powm_itch
                    (lVar12,-(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6,lVar12)
  ;
  lVar8 = lVar12 + lVar9;
  if (lVar12 + lVar9 < (long)(uVar13 + lVar7)) {
    lVar8 = uVar13 + lVar7;
  }
  if (lVar8 < lVar10) {
    lVar8 = lVar10;
  }
  lVar7 = lVar11;
  if (lVar11 < lVar12) {
    lVar7 = lVar12;
  }
  lVar10 = lVar7 + lVar14;
  if (lVar7 < lVar14) {
    lVar9 = lVar14;
  }
  else {
    lVar9 = lVar7;
    lVar7 = lVar14;
  }
  lVar14 = __gmpn_sec_mul_itch(lVar9,lVar7);
  lVar7 = __gmpn_sec_div_r_itch(lVar10,lVar11);
  if (lVar7 < lVar14) {
    lVar7 = lVar14;
  }
  lVar7 = lVar7 + lVar10;
  if (lVar12 < lVar11) {
    lVar10 = lVar11;
    lVar14 = lVar12;
  }
  else {
    lVar10 = lVar12;
    lVar14 = lVar11;
  }
  lVar14 = __gmpn_sec_mul_itch(lVar10,lVar14);
  lVar10 = __gmpn_sec_add_1_itch(uVar13 - lVar12);
  if (lVar10 < lVar14) {
    lVar10 = lVar14;
  }
  lVar10 = lVar10 + lVar11 + lVar12;
  if (lVar10 < lVar7) {
    lVar10 = lVar7;
  }
  if (lVar10 < lVar8) {
    lVar10 = lVar8;
  }
  return lVar10 + lVar11 + lVar12;
}

