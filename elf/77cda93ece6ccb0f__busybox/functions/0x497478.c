// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_00497478
// address: 0x497478
// body: available
// range: 0x497478-0x49762b inclusive
// range: 0x497630-0x4976a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4976a4 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00497478(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  
  uVar7 = *(uint *)(param_1 + 0x2c0);
  if (uVar7 == 0) {
    uVar5 = 0;
  }
  else {
    lVar2 = 0;
    uVar5 = 0;
    do {
      lVar6 = lVar2 * 8;
      lVar2 = lVar2 + 1;
      uVar4 = (uint)uVar5;
      if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x2b8) + lVar6) + 0x314) & 0x10) == 0) {
        uVar4 = uVar4 + 1;
      }
      uVar5 = (ulong)uVar4;
    } while ((uint)lVar2 < uVar7);
  }
  lVar2 = *(long *)(param_1 + 0x30);
  uVar10 = (&DAT_005267e8)[lVar2 * 0x13];
  if (uVar10 == 0) {
    puVar9 = (undefined8 *)(&PTR_PTR_005267e0)[lVar2 * 0x13];
    uVar5 = (ulong)(uint)(*(int *)(puVar9 + 1) + 8 + (int)uVar5);
    (&DAT_005267e8)[lVar2 * 0x13] = uVar5;
    lVar6 = FUN_00437870(uVar5 << 3);
    if (lVar6 == 0) {
      (&DAT_005267e8)[lVar2 * 0x13] = 0;
LAB_0049768c:
                    /* WARNING: Subroutine does not return */
      FUN_00495308(0xc,**(undefined8 **)(param_1 + 0x38),0,"cannot extend global scope");
    }
    uVar3 = FUN_00401d00(lVar6,*puVar9,(ulong)*(uint *)(puVar9 + 1) << 3);
    *puVar9 = uVar3;
    uVar4 = *(uint *)((&PTR_PTR_005267e0)[lVar2 * 0x13] + 8);
  }
  else {
    plVar11 = (long *)(&PTR_PTR_005267e0)[lVar2 * 0x13];
    uVar4 = *(uint *)(plVar11 + 1);
    if (uVar10 < uVar4 + (int)uVar5) {
      lVar8 = *plVar11;
      lVar6 = FUN_00437870((uVar10 + uVar5) * 0x10);
      if (lVar6 == 0) goto LAB_0049768c;
      FUN_00401d00(lVar6,lVar8,uVar10 << 3);
      (&DAT_005267e8)[lVar2 * 0x13] = (uVar10 + uVar5) * 2;
      lVar1 = tpidr_el0;
      *plVar11 = lVar6;
      if (*(int *)(lVar1 + -0x6f0) != 0) {
        (*DAT_00529dc0)();
      }
      FUN_00437fd0(lVar8);
      uVar7 = *(uint *)(param_1 + 0x2c0);
      uVar4 = *(uint *)((&PTR_PTR_005267e0)[lVar2 * 0x13] + 8);
    }
  }
  if (uVar7 != 0) {
    uVar5 = 0;
    do {
      lVar6 = *(long *)(*(long *)(param_1 + 0x2b8) + uVar5 * 8);
      if ((*(byte *)(lVar6 + 0x314) >> 4 & 1) == 0) {
        *(byte *)(lVar6 + 0x314) = *(byte *)(lVar6 + 0x314) | 0x10;
        uVar7 = DAT_00529e38;
        *(long *)(*(long *)(&PTR_PTR_005267e0)[lVar2 * 0x13] + (ulong)uVar4 * 8) = lVar6;
        uVar4 = uVar4 + 1;
        if ((uVar7 >> 9 & 1) != 0) {
          FUN_00495cd0("\nadd %s [%lu] to global scope\n",*(undefined8 *)(lVar6 + 8),
                       *(undefined8 *)(lVar6 + 0x30));
        }
      }
      uVar7 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar7;
    } while (uVar7 < *(uint *)(param_1 + 0x2c0));
  }
  DataMemoryBarrier(2,3);
  *(uint *)((&PTR_PTR_005267e0)[lVar2 * 0x13] + 8) = uVar4;
  return 0;
}

