// 功能：功能未能确认；函数体调用了 FUN_00431788、FUN_00401640。
// rea decompile_all
// name: FUN_004206b8
// address: 0x4206b8
// body: available
// range: 0x4206b8-0x420773 inclusive
// range: 0x420778-0x42077f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x420770 to 0x431788 FUN_00431788 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004206b8(long param_1,byte param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 0x28);
  iVar3 = (int)pbVar4 - (int)*(undefined8 *)(param_1 + 0x20);
  if (iVar3 == 0) {
    if (*(byte **)(param_1 + 0x30) <= pbVar4) {
LAB_0042075c:
      uVar2 = FUN_00431788(param_1,param_2);
      return uVar2;
    }
  }
  else {
    lVar1 = (**(code **)(*(long *)(*(long *)(param_1 + 0xe0) + 0xd8) + 0x38))
                      (*(long *)(param_1 + 0xe0),*(undefined8 *)(param_1 + 0x20),(long)iVar3);
    if (0xfffffffffffffffc < lVar1 - 1U && lVar1 != -2) {
      return 0xffffffff;
    }
    FUN_00401640(*(long *)(param_1 + 0x20),*(long *)(param_1 + 0x20) + lVar1,iVar3 - lVar1);
    pbVar4 = (byte *)(*(long *)(param_1 + 0x28) - lVar1);
    *(byte **)(param_1 + 0x28) = pbVar4;
    if (*(byte **)(param_1 + 0x30) <= pbVar4) goto LAB_0042075c;
  }
  *(byte **)(param_1 + 0x28) = pbVar4 + 1;
  *pbVar4 = param_2;
  return (ulong)param_2;
}

