// 功能：功能未能确认；可见对 AudioG729norm_l 的调用。
// rea decompile_all
// name: FUN_0010483c
// address: 0x10483c
// body: available
// range: 0x10483c-0x10483f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010483c(long param_1,long param_2,long param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int aiStack_a0 [40];
  
  lVar4 = 0;
  iVar5 = 0;
  do {
    sVar1 = (short)lVar4;
    iVar3 = 0;
    do {
      iVar2 = (int)sVar1;
      sVar1 = (short)(iVar2 + 1U);
      iVar3 = iVar3 + (int)*(short *)(param_2 + (long)iVar2 * 2) *
                      (int)*(short *)(param_1 + (long)(iVar2 - (int)lVar4) * 2);
    } while ((iVar2 + 1U & 0xffff) < 0x28);
    iVar2 = iVar3 * 2;
    iVar3 = iVar3 * -2;
    if (-1 < iVar2) {
      iVar3 = iVar2;
    }
    aiStack_a0[lVar4] = iVar2;
    lVar4 = lVar4 + 1;
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
  } while (lVar4 != 0x28);
  sVar1 = AudioG729norm_l(iVar5);
  if (0x10 < sVar1) {
    sVar1 = 0x10;
  }
  lVar4 = 0;
  do {
    *(short *)(param_3 + lVar4 * 2) =
         (short)(aiStack_a0[lVar4] >> ((int)(short)(0x12 - sVar1) & 0x1fU));
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x28);
  return;
}

