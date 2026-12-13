// 功能：功能未能确认；函数体调用了 FUN_00432090。
// rea decompile_all
// name: FUN_0042f0e0
// address: 0x42f0e0
// body: available
// range: 0x42f0e0-0x42f1a3 inclusive
// range: 0x42f1a8-0x42f1bb inclusive
// range: 0x42f1c0-0x42f1db inclusive
// range: 0x42f1e0-0x42f1e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042f0e0(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  short sVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((*param_1 >> 0xc & 1) == 0) {
    if (*(long *)(param_1 + 4) != *(long *)(param_1 + 8)) {
      lVar3 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))
                        (param_1,*(long *)(param_1 + 8) - *(long *)(param_1 + 4),1);
      if (lVar3 == -1) {
        return 0;
      }
      *(long *)(param_1 + 0x24) = lVar3;
    }
  }
  else {
    param_1[0x24] = 0xffffffff;
    param_1[0x25] = 0xffffffff;
  }
  uVar2 = (**(code **)(*(long *)(param_1 + 0x36) + 0x78))(param_1,param_2,param_3);
  if (uVar2 != 0 && (ushort)param_1[0x20] != 0) {
    sVar1 = FUN_00432090((ushort)param_1[0x20] - 1,param_2,uVar2 & 0xffffffff);
    *(short *)(param_1 + 0x20) = sVar1 + 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 2) = uVar4;
  *(undefined8 *)(param_1 + 4) = uVar4;
  *(undefined8 *)(param_1 + 6) = uVar4;
  *(undefined8 *)(param_1 + 8) = uVar4;
  *(undefined8 *)(param_1 + 10) = uVar4;
  if ((0 < (int)param_1[0x30]) || ((*param_1 & 0x202) == 0)) {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0xc) = uVar4;
  return uVar2;
}

