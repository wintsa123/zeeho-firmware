// 功能：功能未能确认；可见对 LZCOUNT、SUB168 的调用。
// rea decompile_all
// name: FUN_00129754
// address: 0x129754
// body: available
// range: 0x129754-0x12990f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00129754(long param_1,long param_2,long *param_3,long param_4,ulong param_5,ulong param_6,
            long param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 auStack_100 [128];
  ulong local_18 [2];
  long local_8;
  
  if ((param_4 == 1) && (*param_3 == 1)) {
    return 0;
  }
  uVar8 = 1;
  local_18[0] = param_5;
  do {
    if ((param_2 >> 1) + 1U <= uVar8) {
      param_6 = param_6 - 1;
      uVar5 = (param_4 * 0x40 + -1) - LZCOUNT(param_3[param_4 + -1]);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = local_18[0];
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar5;
      lVar6 = uVar5 * local_18[0];
      uVar5 = lVar6 - 1;
      if ((ulong)(lVar6 == 0) != SUB168(auVar1 * auVar2,8) || param_6 < uVar5) {
        return 0;
      }
      uVar5 = local_18[0] + uVar5;
      if (local_18[0] <= uVar5) {
        local_8 = 0;
        uVar8 = (uVar5 >> 6) + 2;
        if (uVar8 < 0xfe1) {
          puVar4 = auStack_100 + (0x80 - (uVar8 * 8 + 0x1e & 0x7ffffffffffffff0));
        }
        else {
          puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        lVar6 = __gmpn_pow_1(param_7,param_3,param_4,local_18[0],puVar4);
        bVar3 = param_2 == lVar6;
        break;
      }
      __gmp_assert_fail("perfpow.c",0x61,"size >= k");
    }
    __gmpn_powlo(param_7,param_3,local_18,1,uVar8,param_7 + uVar8 * 8);
    uVar5 = uVar8;
    while (uVar5 = uVar5 - 1, -1 < (long)uVar5) {
      if (*(long *)(param_7 + uVar5 * 8) != *(long *)(param_1 + uVar5 * 8)) {
        return 0;
      }
    }
    uVar8 = uVar8 << 1;
  } while( true );
LAB_001298cc:
  if (!bVar3) {
    uVar7 = 0;
LAB_001298dc:
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
    return uVar7;
  }
  param_2 = param_2 + -1;
  if (param_2 < 0) {
    uVar7 = 1;
    goto LAB_001298dc;
  }
  bVar3 = *(long *)(param_7 + param_2 * 8) == *(long *)(param_1 + param_2 * 8);
  goto LAB_001298cc;
}

