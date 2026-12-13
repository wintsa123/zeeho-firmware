// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf0 处的操作。
// rea decompile_all
// name: FUN_001586f4
// address: 0x1586f4
// body: available
// range: 0x1586f4-0x158897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x158818 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001586f4(long param_1,undefined1 *param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  
  uVar8 = param_3;
  if (*(long *)(param_1 + 0xf0) == 0x40) {
    FUN_00157d98(param_1,param_1,1);
    *(undefined8 *)(param_1 + 0xf0) = 0;
    if (param_2 == (undefined1 *)0x0) {
      return;
    }
  }
  else {
    if (param_2 == (undefined1 *)0x0) {
      return;
    }
    if (*(long *)(param_1 + 0xf0) != 0) {
      while ((uVar8 != 0 && (uVar4 = *(ulong *)(param_1 + 0xf0), uVar4 < 0x40))) {
        *(ulong *)(param_1 + 0xf0) = uVar4 + 1;
        uVar8 = uVar8 - 1;
        *(undefined1 *)(param_1 + uVar4) = *param_2;
        param_2 = param_2 + 1;
      }
      FUN_001586f4(param_1,0,0);
      if (uVar8 == 0) {
        return;
      }
    }
  }
  lVar10 = (uVar8 >> 6) * 0x40;
  for (puVar9 = param_2; puVar9 + 0x40 != param_2 + lVar10 + 0x40; puVar9 = puVar9 + 0x40) {
    FUN_00157d98(param_1,puVar9,1);
    *(undefined8 *)(param_1 + 0xf0) = 0;
  }
  lVar3 = 0;
  while ((uVar8 + (uVar8 >> 6) * -0x40 != lVar3 &&
         (uVar4 = *(ulong *)(param_1 + 0xf0), uVar4 < 0x40))) {
    *(ulong *)(param_1 + 0xf0) = uVar4 + 1;
    lVar1 = lVar3 + lVar10;
    lVar3 = lVar3 + 1;
    *(undefined1 *)(param_1 + uVar4) = param_2[lVar1];
  }
  param_3 = param_3 << 3;
  uVar2 = 0;
  pbVar6 = (byte *)(param_1 + 0x117);
  while( true ) {
    uVar5 = (uVar2 ^ 1) & 1;
    if (param_3 != 0) {
      uVar5 = 0;
    }
    if (uVar5 != 0) break;
    uVar5 = (uint)param_3;
    param_3 = param_3 >> 8;
    uVar2 = (uint)*pbVar6 + uVar2 + (uVar5 & 0xff);
    pbVar7 = pbVar6 + -1;
    *pbVar6 = (byte)uVar2;
    uVar2 = uVar2 >> 8;
    pbVar6 = pbVar7;
    if ((byte *)(param_1 + 0xf7) == pbVar7) {
LAB_001587e8:
      uVar2 = (uVar2 ^ 1) & 1;
      if (param_3 != 0) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0010dd34("! (buffer_size || carry)","whirlpool.c",0x577,"whirlpool_add_bugemu");
      }
      return;
    }
  }
  uVar2 = 0;
  param_3 = 0;
  goto LAB_001587e8;
}

