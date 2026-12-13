// 功能：功能未能确认；可见对 __assert_fail、nettle_sha256_update 的调用。
// rea decompile_all
// name: nettle_yarrow256_update
// address: 0x1227d4
// body: available
// range: 0x1227d4-0x12292f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12281c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1228c4 to 0x1090a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
nettle_yarrow256_update(long param_1,uint param_2,uint param_3,ulong param_4,undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  if (*(uint *)(param_1 + 0x1e4) <= param_2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("source_index < ctx->nsources","yarrow256.c",0xf4,"nettle_yarrow256_update");
  }
  if (param_4 == 0) {
LAB_00122918:
    uVar4 = 0;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x1e8);
    lVar1 = lVar7 + (ulong)param_2 * 0xc;
    if (*(int *)(param_1 + 0xe0) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = *(uint *)(lVar1 + 8);
      *(uint *)(lVar1 + 8) = (uint)(uVar5 == 0);
    }
    lVar6 = (ulong)uVar5 * 4;
    nettle_sha256_update(param_1 + (ulong)uVar5 * 0x70,param_4,param_5);
    uVar2 = *(uint *)(lVar1 + lVar6);
    if (uVar2 < 0x100000) {
      if (param_3 < 0x100001) {
        if ((param_4 < 0x40000) && (param_4 << 2 < (ulong)param_3)) {
LAB_001228a0:
          param_3 = (int)param_4 << 2;
        }
      }
      else {
        if (param_4 < 0x40000) goto LAB_001228a0;
        param_3 = 0x100000;
      }
      uVar2 = uVar2 + param_3;
      if (0x100000 < uVar2) {
        uVar2 = 0x100000;
      }
      *(uint *)(lVar1 + lVar6) = uVar2;
    }
    if (uVar5 == 0) {
      if (*(uint *)(lVar7 + (ulong)param_2 * 0xc) < 100) goto LAB_00122918;
      nettle_yarrow256_fast_reseed(param_1);
    }
    else {
      if (uVar5 != 1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar3 = nettle_yarrow256_needed_sources(param_1);
      if (iVar3 != 0) goto LAB_00122918;
      nettle_yarrow256_slow_reseed(param_1);
    }
    uVar4 = 1;
  }
  return uVar4;
}

