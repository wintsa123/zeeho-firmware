// 功能：功能未能确认；检查条件 *param_1 == 10。
// rea decompile_all
// name: FUN_0045d708
// address: 0x45d708
// body: available
// range: 0x45d708-0x45d793 inclusive
// range: 0x45d798-0x45d7eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0045d708(short *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  if (*param_1 == 10) {
    if ((char)param_1[4] == -1) {
      uVar4 = *(byte *)((long)param_1 + 9) & 0xf;
    }
    else {
      uVar2 = *(uint *)(param_1 + 4) & 0xc0ff;
      uVar4 = 2;
      if ((uVar2 != 0x80fe) &&
         ((((*(uint *)(param_1 + 4) != 0 || (*(int *)(param_1 + 6) != 0)) ||
           (*(int *)(param_1 + 8) != 0)) || (*(int *)(param_1 + 10) != 0x1000000)))) {
        uVar4 = 5;
        if (uVar2 != 0xc0fe) {
          uVar4 = 0xe;
        }
        return uVar4;
      }
    }
  }
  else {
    uVar4 = 0xf;
    if (*param_1 == 2) {
      puVar5 = DAT_00527e90;
      puVar3 = DAT_00527e90;
      if ((*(uint *)(param_1 + 2) & DAT_00527e90[1]) != *DAT_00527e90) {
        do {
          puVar5 = puVar3 + 3;
          puVar1 = puVar3 + 4;
          puVar3 = puVar5;
        } while ((*(uint *)(param_1 + 2) & *puVar1) != *puVar5);
      }
      return puVar5[2];
    }
  }
  return uVar4;
}

