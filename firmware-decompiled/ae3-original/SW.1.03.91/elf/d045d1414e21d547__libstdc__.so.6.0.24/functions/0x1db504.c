// 功能：功能未能确认；可见调用方 std::__throw_out_of_range_fmt。
// rea decompile_all
// name: FUN_001db504
// address: 0x1db504
// body: available
// range: 0x1db504-0x1db7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001db504(char *param_1,long param_2,char *param_3,ulong *param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  char *local_18;
  char *local_10;
  char *local_8;
  
  pcVar1 = param_1 + param_2 + -1;
  local_10 = param_3;
  local_8 = param_1;
LAB_001db544:
  do {
    while( true ) {
      if ((*local_10 == '\0') || (pcVar1 <= local_8)) {
        if (*local_10 != '\0') {
          FUN_001db2ec(param_1,local_8);
        }
        *local_8 = '\0';
        return (long)local_8 - (long)param_1;
      }
      if (*local_10 == '%') break;
LAB_001db760:
      *local_8 = *local_10;
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    }
    cVar2 = local_10[1];
    if (cVar2 == 's') {
      iVar3 = (int)param_4[3];
      puVar4 = (undefined8 *)*param_4;
      if (iVar3 < 0) {
        *(int *)(param_4 + 3) = iVar3 + 8;
        if ((int)param_4[3] < 1) {
          puVar4 = (undefined8 *)(param_4[1] + (long)iVar3);
        }
        else {
          *param_4 = (long)puVar4 + 0xfU & 0xfffffffffffffff8;
        }
      }
      else {
        *param_4 = (long)puVar4 + 0xfU & 0xfffffffffffffff8;
      }
      local_18 = (char *)*puVar4;
      while ((*local_18 != '\0' && (local_8 < pcVar1))) {
        *local_8 = *local_18;
        local_18 = local_18 + 1;
        local_8 = local_8 + 1;
      }
      if (*local_18 != '\0') {
        FUN_001db2ec(param_1,local_8);
      }
      local_10 = local_10 + 2;
      goto LAB_001db544;
    }
    if (cVar2 != 'z') {
      if (cVar2 == '%') {
        local_10 = local_10 + 1;
      }
      goto LAB_001db760;
    }
    if (local_10[2] != 'u') goto LAB_001db760;
    iVar3 = (int)param_4[3];
    puVar4 = (undefined8 *)*param_4;
    if (iVar3 < 0) {
      *(int *)(param_4 + 3) = iVar3 + 8;
      if ((int)param_4[3] < 1) {
        puVar4 = (undefined8 *)(param_4[1] + (long)iVar3);
      }
      else {
        *param_4 = (long)puVar4 + 0xfU & 0xfffffffffffffff8;
      }
    }
    else {
      *param_4 = (long)puVar4 + 0xfU & 0xfffffffffffffff8;
    }
    iVar3 = FUN_001db3c8(local_8,(long)pcVar1 - (long)local_8,*puVar4);
    if (iVar3 < 1) {
      FUN_001db2ec(param_1,local_8);
      goto LAB_001db760;
    }
    local_8 = local_8 + iVar3;
    local_10 = local_10 + 3;
  } while( true );
}

