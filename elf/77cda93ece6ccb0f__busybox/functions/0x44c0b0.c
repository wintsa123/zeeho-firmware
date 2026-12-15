// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0044c0b0
// address: 0x44c0b0
// body: available
// range: 0x44c0b0-0x44c143 inclusive
// range: 0x44c148-0x44c173 inclusive
// range: 0x44c178-0x44c1b3 inclusive
// range: 0x44c1b8-0x44c233 inclusive
// range: 0x44c238-0x44c247 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044c0b0(char *param_1,long param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  
  if (*(int *)(param_2 + 0x48) <= *(int *)(param_2 + 0x38)) {
    param_1[8] = '\x02';
    return 0;
  }
  cVar2 = *(char *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x38));
  *param_1 = cVar2;
  if (((1 < *(int *)(param_2 + 0x68)) && (*(int *)(param_2 + 0x38) != *(int *)(param_2 + 0x2c))) &&
     (*(int *)(*(long *)(param_2 + 0x10) + (long)*(int *)(param_2 + 0x38) * 4) == -1)) {
LAB_0044c160:
    param_1[8] = '\x01';
    return 1;
  }
  if (cVar2 == '\\') {
    if (((param_3 & 1) == 0) ||
       (iVar1 = *(int *)(param_2 + 0x38) + 1, *(int *)(param_2 + 0x40) <= iVar1)) goto LAB_0044c160;
    *(int *)(param_2 + 0x38) = iVar1;
    cVar2 = *(char *)(*(long *)(param_2 + 8) + (long)iVar1);
    param_1[8] = '\x01';
    *param_1 = cVar2;
  }
  else if (cVar2 == '[') {
    if (*(int *)(param_2 + 0x38) + 1 < *(int *)(param_2 + 0x40)) {
      cVar2 = *(char *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x38) + 1);
      *param_1 = cVar2;
      if (cVar2 == ':') {
        if ((param_3 >> 2 & 1) != 0) {
          param_1[8] = '\x1e';
          return 2;
        }
      }
      else {
        if (cVar2 == '=') {
          param_1[8] = '\x1c';
          return 2;
        }
        if (cVar2 == '.') {
          param_1[8] = '\x1a';
          return 2;
        }
      }
    }
    param_1[8] = '\x01';
    *param_1 = '[';
  }
  else if (cVar2 == ']') {
    param_1[8] = '\x15';
  }
  else if (cVar2 == '^') {
    param_1[8] = '\x19';
  }
  else {
    if (cVar2 != '-') goto LAB_0044c160;
    param_1[8] = '\x16';
  }
  return 1;
}

