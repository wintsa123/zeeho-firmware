// 功能：功能未能确认；可见将 1 写入 DAT_001aaa08 的操作。
// rea decompile_all
// name: FUN_0015e950
// address: 0x15e950
// body: available
// range: 0x15e950-0x15eb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15e99c to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015e950(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 auStack_c0 [192];
  
  puVar1 = param_1 + 0x4b;
  if (DAT_001aa9dc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dd34("pool_is_locked","random-csprng.c",0x260,"mix_pool");
  }
  FUN_0015d5f4(auStack_c0);
  *puVar1 = *(undefined8 *)((long)param_1 + 0x244);
  param_1[0x4c] = *(undefined8 *)((long)param_1 + 0x24c);
  *(undefined4 *)(param_1 + 0x4d) = *(undefined4 *)((long)param_1 + 0x254);
  *(undefined8 *)((long)param_1 + 0x26c) = *param_1;
  *(undefined8 *)((long)param_1 + 0x274) = param_1[1];
  *(undefined8 *)((long)param_1 + 0x27c) = param_1[2];
  *(undefined8 *)((long)param_1 + 0x284) = param_1[3];
  *(undefined8 *)((long)param_1 + 0x28c) = param_1[4];
  *(undefined4 *)((long)param_1 + 0x294) = *(undefined4 *)(param_1 + 5);
  uVar5 = FUN_0015d5fc(auStack_c0,puVar1);
  *param_1 = *puVar1;
  param_1[1] = param_1[0x4c];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 0x4d);
  if ((DAT_001aaa08 != 0) && (DAT_001aa9e8 == param_1)) {
    lVar6 = 0;
    do {
      *(byte *)((long)param_1 + lVar6) = *(byte *)((long)param_1 + lVar6) ^ (&DAT_001aaa0c)[lVar6];
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x14);
  }
  puVar8 = param_1;
  do {
    if (puVar8 + 8 < puVar1) {
      uVar4 = puVar8[1];
      *puVar1 = *puVar8;
      param_1[0x4c] = uVar4;
      uVar4 = puVar8[3];
      param_1[0x4d] = puVar8[2];
      param_1[0x4e] = uVar4;
      uVar4 = puVar8[5];
      param_1[0x4f] = puVar8[4];
      param_1[0x50] = uVar4;
      uVar4 = puVar8[7];
      param_1[0x51] = puVar8[6];
      param_1[0x52] = uVar4;
    }
    else {
      lVar6 = 0;
      puVar7 = puVar8;
      do {
        puVar3 = puVar7;
        if (puVar1 <= puVar7) {
          puVar3 = param_1;
        }
        puVar7 = (undefined8 *)((long)puVar3 + 1);
        lVar2 = lVar6 + 1;
        *(undefined1 *)((long)param_1 + lVar6 + 600) = *(undefined1 *)puVar3;
        lVar6 = lVar2;
      } while (lVar2 != 0x40);
    }
    puVar7 = (undefined8 *)((long)puVar8 + 0x14);
    FUN_0015d5fc(auStack_c0,puVar1);
    uVar4 = param_1[0x4c];
    *puVar7 = *puVar1;
    *(undefined8 *)((long)puVar8 + 0x1c) = uVar4;
    *(undefined4 *)((long)puVar8 + 0x24) = *(undefined4 *)(param_1 + 0x4d);
    puVar8 = puVar7;
  } while (puVar7 != (undefined8 *)((long)param_1 + 0x244));
  if (DAT_001aa9e8 == param_1) {
    FUN_0015d64c(&DAT_001aaa0c,param_1,600);
    DAT_001aaa08 = 1;
  }
  FUN_0010e718(uVar5);
  return;
}

