// 功能：功能未能确认；函数体调用了 FUN_00437fd0、FUN_004a8358。
// rea decompile_all
// name: FUN_004a895c
// address: 0x4a895c
// body: available
// range: 0x4a895c-0x4a8a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a895c(int param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  if (DAT_00526eb8 != (long *)0x0) {
    if (param_1 < DAT_00526e2c) {
      while (plVar2 = (long *)&DAT_00526e20, DAT_00526e20 != (long *)0x0) {
        *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
        lVar4 = *DAT_00526e20;
        FUN_00437fd0();
        DAT_00526e20 = (long *)lVar4;
        FUN_004a8358();
      }
      if (param_1 < DAT_00526e28) {
        DAT_00526eb8 = (long *)0x0;
        return;
      }
      DAT_00526eb8 = (long *)&DAT_00526e20;
    }
    else {
      DAT_00526eb8 = (long *)&DAT_00526e20;
      bVar1 = false;
      plVar2 = (long *)&DAT_00526e20;
LAB_004a89e8:
      plVar3 = (long *)*plVar2;
      if (plVar3 == (long *)0x0) {
        if (bVar1) {
          DAT_00526eb8 = plVar2;
        }
      }
      else {
        if ((int)plVar3[1] < param_1) goto code_r0x004a8a08;
        if (bVar1) {
          DAT_00526eb8 = plVar2;
        }
        while (plVar2 = DAT_00526eb8, *DAT_00526eb8 != 0) {
          *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
          plVar2 = DAT_00526eb8;
          lVar4 = *(long *)*DAT_00526eb8;
          FUN_00437fd0();
          *plVar2 = lVar4;
          FUN_004a8358();
        }
      }
      if (*(int *)((long)plVar2 + 0xc) <= param_1) {
        return;
      }
    }
    *(int *)((long)plVar2 + 0xc) = param_1;
  }
  return;
code_r0x004a8a08:
  bVar1 = true;
  plVar2 = plVar3;
  goto LAB_004a89e8;
}

