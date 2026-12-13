// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x438 处的操作。
// rea decompile_all
// name: FUN_0011e7d4
// address: 0x11e7d4
// body: available
// range: 0x11e7d4-0x11e8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011e7d4(long param_1,long param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  int local_c;
  ulong local_8;
  
  uVar3 = *(undefined8 *)(param_2 + 0x38);
  local_c = (**(code **)(param_1 + 0x340))(param_1,0x63767420,param_2,&local_8);
  if (local_c == 0) {
    *(ulong *)(param_1 + 0x438) = local_8 >> 1;
    uVar3 = FUN_00113dec(uVar3,2,0,local_8 >> 1,0,&local_c);
    *(undefined8 *)(param_1 + 0x440) = uVar3;
    if (local_c == 0) {
      local_c = FUN_001139e8(param_2,*(long *)(param_1 + 0x438) << 1);
      if (local_c == 0) {
        puVar4 = *(undefined2 **)(param_1 + 0x440);
        puVar1 = puVar4 + *(long *)(param_1 + 0x438);
        for (; puVar4 < puVar1; puVar4 = puVar4 + 1) {
          uVar2 = FUN_00111720(param_2);
          *puVar4 = uVar2;
        }
        FUN_00113b18();
        if (*(char *)(param_1 + 0x479) != '\0') {
          local_c = FUN_0011e250(param_1,param_2);
        }
      }
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x438) = 0;
    *(undefined8 *)(param_1 + 0x440) = 0;
    local_c = 0;
  }
  return local_c;
}

