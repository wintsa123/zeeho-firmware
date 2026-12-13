// 功能：功能未能确认；函数体调用了 FUN_003338f0、FUN_00334520。
// rea decompile_all
// name: FUN_0033464c
// address: 0x33464c
// body: available
// range: 0x33464c-0x33476b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_0033464c(long param_1,short *param_2,undefined1 *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  
  psVar4 = (short *)FUN_003338f0(param_2);
  sVar3 = param_2[(ushort)param_2[1]];
  sVar1 = *param_2;
  if ((ushort)(sVar1 - 0x7eU) < 4) {
    param_3 = (undefined1 *)0x0;
  }
  psVar5 = (short *)FUN_00334520(param_1 + 0x1c0,param_2);
  if ((sVar1 != 0x88 && sVar1 != 0x8d) && sVar3 == 0x78) {
    param_3 = (undefined1 *)
              (*(long *)(param_1 + 0x30) + ((long)psVar5 - *(long *)(param_1 + 0x10) >> 1));
  }
  while (psVar5 < psVar4) {
    sVar2 = *psVar5;
    if ((ushort)(sVar2 - 0x7eU) < 0x10) {
      psVar5 = (short *)FUN_0033464c(param_1,psVar5,param_3);
    }
    else {
      if ((sVar2 == 0x78) && ((sVar1 != 0x88 && sVar1 != 0x8d) && sVar3 == 0x78)) {
        param_3 = (undefined1 *)
                  (*(long *)(param_1 + 0x30) + ((long)psVar5 + (4 - *(long *)(param_1 + 0x10)) >> 1)
                  );
      }
      if (((ushort)(sVar2 - 0x9cU) < 2) && (param_3 != (undefined1 *)0x0)) {
        *param_3 = 1;
      }
      psVar5 = (short *)FUN_00334520(param_1 + 0x1c0,psVar5);
    }
  }
  return psVar4;
}

