// 功能：功能未能确认；可见对 AudioG729L_add 的调用。
// rea decompile_all
// name: FUN_0010875c
// address: 0x10875c
// body: available
// range: 0x10875c-0x10875f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010875c(long param_1,short param_2,short param_3,short param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  short *psVar4;
  short *psVar5;
  long lVar6;
  short *psVar7;
  
  psVar5 = (short *)(param_1 + (long)-(int)param_2 * 2);
  if (param_3 < 1) {
    param_3 = -param_3;
  }
  else {
    psVar5 = psVar5 + -1;
    param_3 = 3 - param_3;
  }
  if (0 < param_4) {
    lVar6 = 0;
    do {
      psVar5 = psVar5 + 1;
      lVar3 = 0;
      uVar2 = 0;
      psVar4 = psVar5;
      psVar7 = psVar5;
      do {
        psVar7 = psVar7 + -1;
        uVar2 = AudioG729L_add(uVar2,(int)*psVar7 *
                                     (int)*(short *)(inter_3l + lVar3 + (long)(int)param_3 * 2) * 2)
        ;
        lVar1 = lVar3 + (long)(3 - param_3) * 2;
        lVar3 = lVar3 + 6;
        uVar2 = AudioG729L_add(uVar2,(int)*psVar4 * (int)*(short *)(inter_3l + lVar1) * 2);
        psVar4 = psVar4 + 1;
      } while (lVar3 != 0x3c);
      *(short *)(param_1 + lVar6 * 2) = (short)((ulong)((long)(int)uVar2 + 0x8000) >> 0x10);
      lVar6 = lVar6 + 1;
    } while (lVar6 != (ulong)(ushort)(param_4 - 1) + 1);
  }
  return;
}

