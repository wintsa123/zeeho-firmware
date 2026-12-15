// 功能：功能未能确认；检查条件 param_1[0x30] == 0。
// rea decompile_all
// name: FUN_0042c578
// address: 0x42c578
// body: available
// range: 0x42c578-0x42c5e3 inclusive
// range: 0x42c5e8-0x42c663 inclusive
// range: 0x42c668-0x42c69f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042c578(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  
  if ((int)param_1[0x30] < 0) {
    return 0xffffffff;
  }
  if (param_1[0x30] == 0) {
    iVar3 = FUN_0042e458(param_1,1);
    if (iVar3 != 1) {
      return 0xffffffff;
    }
    if (param_1[0x30] == 0) {
      FUN_0042e458(param_1,1);
      uVar2 = *param_1;
      goto joined_r0x0042c618;
    }
  }
  uVar2 = *param_1;
joined_r0x0042c618:
  if (((uVar2 >> 0xb & 1) != 0) && (iVar3 = FUN_0042c320(param_1), iVar3 == -1)) {
    return 0xffffffff;
  }
  puVar4 = *(ulong **)(param_1 + 0x28);
  puVar1 = (uint *)puVar4[1];
  if ((uint *)*puVar4 < puVar1) {
    return (ulong)*(uint *)*puVar4;
  }
  if ((*param_1 >> 8 & 1) != 0) {
    puVar6 = (uint *)puVar4[8];
    puVar7 = (uint *)puVar4[10];
    uVar5 = puVar4[2];
    *param_1 = *param_1 & 0xfffffeff;
    *puVar4 = (ulong)puVar6;
    puVar4[1] = (ulong)puVar7;
    puVar4[2] = (ulong)puVar6;
    puVar4[8] = uVar5;
    puVar4[10] = (ulong)puVar1;
    if (puVar6 < puVar7) {
      return (ulong)*puVar6;
    }
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    if (*(long *)(param_1 + 0x12) != 0) {
      FUN_0042c3c0(param_1);
    }
  }
  else {
    iVar3 = FUN_0042bb88(param_1 + 0x18,param_1 + 0x28,puVar4[1]);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0042c68c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**(code **)(*(long *)(param_1 + 0x36) + 0x20))(param_1);
  return uVar5;
}

