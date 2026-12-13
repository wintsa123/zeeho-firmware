// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_lshift 的调用。
// rea decompile_all
// name: FUN_001487ac
// address: 0x1487ac
// body: available
// range: 0x1487ac-0x1489b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001487ac(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_110 [128];
  long local_8;
  
  local_8 = 0;
  uVar8 = (uint)(*(ulong *)(*(long *)(param_1 + 8) + 0x30) >> 1);
  lVar10 = (long)((int)(uVar8 + 0x3f) / 0x40);
  uVar11 = lVar10 * 8;
  if (uVar11 < 0x7f01) {
    puVar4 = auStack_110 + (0x80 - (uVar11 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar11);
  }
  uVar1 = uVar8 & 0x3f;
  if (-1 < (int)-uVar8) {
    uVar1 = -(-uVar8 & 0x3f);
  }
  uVar7 = 0;
  while ((long)(int)uVar8 + uVar7 <= param_3) {
    uVar5 = uVar7 & 0x3f;
    lVar12 = (uVar7 >> 6) * 8;
    lVar9 = param_2 + lVar12;
    if (uVar5 == 0) {
      FUN_001485d8(lVar9,*(undefined8 *)(param_1 + 8));
    }
    else {
      FUN_001485d8(puVar4,*(undefined8 *)(param_1 + 8));
      uVar6 = *(ulong *)(param_2 + lVar12);
      uVar3 = __gmpn_lshift(lVar9,puVar4,lVar10,uVar5);
      *(ulong *)(param_2 + lVar12) = *(ulong *)(param_2 + lVar12) | uVar6;
      if (0x40 < uVar5 + (long)(int)uVar1) {
        *(undefined8 *)(lVar9 + uVar11) = uVar3;
      }
    }
    uVar7 = (long)(int)uVar8 + uVar7;
  }
  if (param_3 != uVar7) {
    iVar2 = (((int)param_3 - (int)uVar7) + 0x3f) / 0x40;
    lVar9 = (uVar7 >> 6) * 8;
    FUN_001485d8(puVar4,*(undefined8 *)(param_1 + 8));
    lVar10 = param_2 + lVar9;
    uVar11 = uVar7 & 0x3f;
    lVar12 = (long)iVar2;
    if (uVar11 == 0) {
      __gmpn_copyi(lVar10,puVar4,lVar12);
    }
    else {
      uVar5 = *(ulong *)(param_2 + lVar9);
      uVar3 = __gmpn_lshift(lVar10,puVar4,lVar12,uVar11);
      *(ulong *)(param_2 + lVar9) = *(ulong *)(param_2 + lVar9) | uVar5;
      if ((uVar7 - uVar11) + (long)iVar2 * 0x40 < param_3) {
        *(undefined8 *)(lVar10 + lVar12 * 8) = uVar3;
      }
    }
    if ((param_3 & 0x3f) != 0) {
      lVar10 = (param_3 >> 6) * 8;
      *(ulong *)(param_2 + lVar10) =
           *(ulong *)(param_2 + lVar10) & (-1L << (param_3 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

