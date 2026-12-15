// 功能：功能未能确认；可见对 __assert_fail、_nettle_umac_poly128 的调用。
// rea decompile_all
// name: _nettle_umac_l2_final
// address: 0x120888
// body: available
// range: 0x120888-0x1209e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1208c8 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_umac_l2_final(long param_1,undefined8 *param_2,ulong param_3,ulong param_4)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("count > 0","umac-l2.c",0x6f,"_nettle_umac_l2_final");
  }
  if (param_4 == 1) {
    puVar6 = param_2;
    for (lVar4 = 0; (uint)lVar4 < (uint)param_3; lVar4 = lVar4 + 1) {
      *puVar6 = 0;
      puVar6[1] = param_2[(param_3 & 0x7fffffff) * 2 + lVar4];
      puVar6 = puVar6 + 2;
    }
  }
  else if (param_4 < 0x4001) {
    puVar7 = param_2 + 1;
    puVar1 = puVar7 + (param_3 & 0xffffffff) * 2;
    for (; puVar7 != puVar1; puVar7 = puVar7 + 2) {
      uVar5 = *puVar7;
      puVar7[-1] = 0;
      if (0xffffffffffffffc4 < uVar5) {
        uVar5 = uVar5 + 0x3b;
      }
      *puVar7 = uVar5;
    }
  }
  else {
    lVar4 = param_1 + 8;
    param_1 = param_1 + (param_3 & 0xffffffff) * 0x18 + 8;
    if ((param_4 & 1) == 0) {
      uVar5 = 0;
      for (; lVar4 != param_1; lVar4 = lVar4 + 0x18) {
        _nettle_umac_poly128(lVar4,param_2 + uVar5,0x8000000000000000,0);
        uVar5 = (ulong)((int)uVar5 + 2);
      }
    }
    else {
      uVar5 = 0;
      for (; lVar4 != param_1; lVar4 = lVar4 + 0x18) {
        lVar3 = (param_3 & 0x7fffffff) * 2 + uVar5;
        uVar2 = uVar5 & 0x7fffffff;
        uVar5 = uVar5 + 1;
        _nettle_umac_poly128(lVar4,param_2 + uVar2 * 2,param_2[lVar3],0x8000000000000000);
      }
    }
    puVar7 = param_2 + 1;
    puVar1 = puVar7 + (param_3 & 0xffffffff) * 2;
    for (; puVar7 != puVar1; puVar7 = puVar7 + 2) {
      if (0xffffffffffffff60 < *puVar7 && puVar7[-1] == 0xffffffffffffffff) {
        puVar7[-1] = 0;
        *puVar7 = *puVar7 + 0x9f;
      }
    }
  }
  return;
}

