// 功能：功能未能确认；可见对 __gmpn_bc_set_str、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_set_str
// address: 0x129068
// body: available
// range: 0x129068-0x1291db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_set_str(long param_1,byte *param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long local_a08;
  undefined1 auStack_a00 [2560];
  
  if ((param_4 - 1 & param_4) == 0) {
    uVar6 = 0;
    lVar8 = 0;
    iVar2 = *(int *)(__gmpn_bases + (long)(int)param_4 * 0x28 + 0x18);
    uVar1 = 0;
    for (pbVar5 = param_2 + (param_3 - 1); uVar7 = (ulong)uVar1, param_2 <= pbVar5;
        pbVar5 = pbVar5 + -1) {
      bVar3 = *pbVar5;
      uVar1 = uVar1 + iVar2;
      uVar6 = uVar6 | (ulong)bVar3 << (uVar7 & 0x3f);
      if (0x3f < (int)uVar1) {
        uVar1 = uVar1 - 0x40;
        *(ulong *)(param_1 + lVar8 * 8) = uVar6;
        lVar8 = lVar8 + 1;
        uVar6 = (ulong)((int)(uint)bVar3 >> (iVar2 - uVar1 & 0x1f));
      }
    }
    if (uVar6 != 0) {
      *(ulong *)(param_1 + lVar8 * 8) = uVar6;
      lVar8 = lVar8 + 1;
    }
  }
  else if (param_3 < 0xc25) {
    lVar8 = __gmpn_bc_set_str();
  }
  else {
    local_a08 = 0;
    uVar6 = 0;
    if ((long)*(int *)(__gmpn_bases + (long)(int)param_4 * 0x28) != 0) {
      uVar6 = param_3 / (ulong)(long)*(int *)(__gmpn_bases + (long)(int)param_4 * 0x28);
    }
    lVar8 = (uVar6 + 0x41) * 8;
    uVar4 = __gmp_tmp_reentrant_alloc(&local_a08,lVar8);
    __gmpn_set_str_compute_powtab(auStack_a00,uVar4,uVar6 + 1,param_4);
    uVar4 = __gmp_tmp_reentrant_alloc(&local_a08,lVar8);
    lVar8 = __gmpn_dc_set_str(param_1,param_2,param_3,auStack_a00,uVar4);
    if (local_a08 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return lVar8;
}

