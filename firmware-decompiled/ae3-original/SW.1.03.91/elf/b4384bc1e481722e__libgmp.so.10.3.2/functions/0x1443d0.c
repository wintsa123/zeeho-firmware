// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_cnd_add_n 的调用。
// rea decompile_all
// name: __gmpn_sec_pi1_div_qr
// address: 0x1443d0
// body: available
// range: 0x1443d0-0x1445f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_sec_pi1_div_qr
               (undefined8 param_1,long param_2,long param_3,undefined8 param_4,long param_5,
               ulong param_6,long param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  if (param_3 == param_5) {
    lVar6 = __gmpn_sub_n(param_2,param_2,param_4,param_3);
    __gmpn_cnd_add_n(lVar6,param_2,param_2,param_4,param_3);
    lVar6 = 1 - lVar6;
  }
  else {
    lVar12 = param_3 - param_5;
    lVar13 = param_5 * 8;
    uVar7 = __gmpn_lshift(param_7,param_4,param_5,0x20);
    param_2 = param_2 + lVar12 * 8;
    lVar9 = lVar13 + 8;
    lVar1 = param_7 + (param_3 + 1) * 8;
    *(undefined8 *)(param_7 + lVar13) = uVar7;
    lVar10 = 0;
    lVar8 = param_2;
    lVar6 = lVar12;
    while (lVar6 = lVar6 + -1, -1 < lVar6) {
      lVar8 = lVar8 + -8;
      uVar11 = (*(ulong *)(lVar8 + lVar13) >> 0x20) + (lVar10 << 0x20);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar11;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = param_6;
      *(ulong *)(lVar1 + lVar6 * 8) = uVar11 + SUB168(auVar2 * auVar4,8);
      __gmpn_submul_1(lVar8,param_7,param_5 + 1);
      uVar11 = *(ulong *)(lVar8 + lVar13);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar11;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = param_6;
      *(ulong *)(param_7 + lVar9 + lVar6 * 8) = uVar11 + SUB168(auVar3 * auVar5,8);
      lVar10 = __gmpn_submul_1(lVar8,param_4,param_5);
      lVar10 = uVar11 - lVar10;
    }
    lVar6 = lVar12;
    if (lVar12 < 0) {
      lVar6 = 0;
    }
    param_2 = param_2 + lVar6 * -8;
    *(ulong *)(param_7 + lVar9) = *(long *)(param_7 + lVar9) + (ulong)(lVar10 != 0);
    lVar6 = __gmpn_cnd_sub_n((ulong)(lVar10 != 0),param_2,param_2,param_4,param_5);
    lVar8 = __gmpn_sub_n(param_2,param_2,param_4,param_5);
    lVar8 = lVar8 - (lVar10 - lVar6);
    *(long *)(param_7 + lVar9) = (*(long *)(param_7 + lVar9) + 1) - lVar8;
    __gmpn_cnd_add_n(lVar8,param_2,param_2,param_4,param_5);
    lVar6 = __gmpn_sub_n(param_2,param_2,param_4,param_5);
    *(long *)(param_7 + lVar9) = (*(long *)(param_7 + lVar9) + 1) - lVar6;
    __gmpn_cnd_add_n(lVar6,param_2,param_2,param_4,param_5);
    lVar6 = __gmpn_lshift(lVar1,lVar1,lVar12,0x20);
    lVar9 = __gmpn_add_n(param_1,lVar1,param_7 + lVar9,lVar12);
    lVar6 = lVar6 + lVar9;
  }
  return lVar6;
}

