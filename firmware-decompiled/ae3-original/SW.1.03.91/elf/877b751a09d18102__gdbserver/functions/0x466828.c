// 功能：功能未能确认；可见对 ptrace、__errno_location 的调用。
// rea decompile_all
// name: FUN_00466828
// address: 0x466828
// body: available
// range: 0x466828-0x466a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00466828(undefined8 *param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  undefined8 *******local_40;
  long local_38;
  __ptrace_request local_2c;
  undefined8 *******local_28;
  uint local_20;
  int local_1c;
  undefined8 *******local_18;
  int local_c;
  __ptrace_request *local_8;
  
  local_c = 0;
  local_20 = FUN_0045c98c(DAT_004ce700);
  local_8 = (__ptrace_request *)*param_1;
  do {
    if ((int)local_8[3] < 0) {
      return local_c == 0;
    }
    if (((local_8[3] == PTRACE_TRACEME) || (iVar2 = FUN_00466560(param_1,local_8), iVar2 != 0)) ||
       (*(undefined8 *)(local_8 + 6) == PTRACE_TRACEME)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      local_28 = (undefined8 *******)FUN_0040c014((long)(int)local_8[3]);
      local_2c = local_8[2];
      if (local_2c == PTRACE_TRACEME) {
        local_18 = local_28;
      }
      else {
        local_38 = (long)(int)local_8[3];
        local_18 = &local_40;
        local_40 = local_28;
      }
      lVar3 = ptrace(*local_8,(ulong)local_20,(long)(int)local_2c,local_18);
      local_1c = (int)lVar3;
      if (local_1c == 0) {
        (**(code **)(local_8 + 6))(param_2,local_28);
        lVar3 = ptrace(local_8[1],(ulong)local_20,(long)(int)local_2c,local_18);
        local_1c = (int)lVar3;
      }
      if (local_1c < 0) {
        piVar4 = __errno_location();
        if (*piVar4 == 5) {
          FUN_004665c8(param_1,local_8);
        }
        else {
          piVar4 = __errno_location();
          if (*piVar4 == 3) {
            free(local_28);
            return false;
          }
          perror("Warning: ptrace(regsets_store_inferior_registers)");
        }
      }
      else if (local_8[4] == PTRACE_TRACEME) {
        local_c = 1;
      }
      free(local_28);
    }
    local_8 = local_8 + 10;
  } while( true );
}

