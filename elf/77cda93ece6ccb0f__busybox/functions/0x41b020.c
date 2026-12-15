// 功能：功能未能确认；函数体调用了 FUN_004458b8、FUN_00437fd0。
// rea decompile_all
// name: FUN_0041b020
// address: 0x41b020
// body: available
// range: 0x41b020-0x41b123 inclusive
// range: 0x41b128-0x41b14f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041b020(undefined4 param_1,long *param_2,byte param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined **ppuVar4;
  uint uVar5;
  long *plVar6;
  
  uVar5 = (uint)param_3;
  ppuVar4 = &PTR_DAT_00525000;
  do {
    plVar6 = (long *)*param_2;
    if (plVar6 == (long *)0x0) goto LAB_0041b0a4;
LAB_0041b058:
    lVar1 = plVar6[1];
    plVar2 = plVar6 + lVar1 * 4 + -2;
    while (lVar1 != 0) {
      lVar1 = lVar1 + -1;
      plVar6[1] = lVar1;
      lVar3 = *plVar2;
      if (lVar3 == 3) goto LAB_0041b0f0;
      if (lVar3 == 4) {
        (*(code *)(plVar6[lVar1 * 4 + 3] ^ (ulong)ppuVar4[0xb]))(plVar6[lVar1 * 4 + 4],param_1);
        goto LAB_0041b058;
      }
      if (lVar3 == 2) {
        (*(code *)(plVar6[lVar1 * 4 + 3] ^ (ulong)ppuVar4[0xb]))(param_1,plVar6[lVar1 * 4 + 4]);
        goto LAB_0041b058;
      }
      plVar2 = plVar2 + -4;
    }
    lVar1 = *plVar6;
    *param_2 = lVar1;
    if (lVar1 == 0) {
LAB_0041b0a4:
      if (uVar5 != 0) {
        uVar5 = 0x50f208;
        lVar1 = 0;
        param_2 = (long *)0x1;
        do {
          ppuVar4 = &PTR_FUN_0050f208 + lVar1;
          lVar1 = lVar1 + 1;
          (*(code *)*ppuVar4)();
          ppuVar4 = (undefined **)0x1;
        } while (lVar1 != 1);
      }
      lVar1 = FUN_004458b8(param_1);
LAB_0041b0f0:
      (*(code *)(plVar6[lVar1 * 4 + 3] ^ (ulong)ppuVar4[0xb]))();
      goto LAB_0041b058;
    }
    FUN_00437fd0(plVar6);
  } while( true );
}

