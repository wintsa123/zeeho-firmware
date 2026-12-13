// 功能：功能未能确认；可见对 sqlite3_str_append、sqlite3_str_appendall 的调用。
// rea decompile_all
// name: FUN_0013be4c
// address: 0x13be4c
// body: available
// range: 0x13be4c-0x13c00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13bf60 to 0x10e1a0 sqlite3_str_append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013be4c(undefined8 param_1,long param_2,int param_3,int param_4,int param_5,
                 undefined8 param_6)

{
  short sVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  
  if (param_5 != 0) {
    sqlite3_str_append(param_1," AND ",5);
  }
  if (1 < param_3) {
    sqlite3_str_append(param_1,&DAT_001b26c1,1);
  }
  for (lVar4 = 0; param_3 != lVar4; lVar4 = lVar4 + 1) {
    if ((int)lVar4 != 0) {
      sqlite3_str_append(param_1,&DAT_001b16d9,1);
    }
    sVar1 = *(short *)(*(long *)(param_2 + 8) + (lVar4 + param_4) * 2);
    if (sVar1 == -2) {
      pcVar2 = "<expr>";
    }
    else if (sVar1 == -1) {
      pcVar2 = "rowid";
    }
    else {
      pcVar2 = *(char **)(*(long *)(*(long *)(param_2 + 0x18) + 8) +
                         (-((ulong)(long)sVar1 >> 0x1f & 1) & 0xffffffe000000000 |
                         ((long)sVar1 & 0xffffffffU) << 5));
    }
    sqlite3_str_appendall(param_1,pcVar2);
  }
  if (1 < param_3) {
    sqlite3_str_append(param_1,&DAT_001b5266,1);
  }
  sqlite3_str_append(param_1,param_6,1);
  if (1 < param_3) {
    sqlite3_str_append(param_1,&DAT_001b26c1,1);
  }
  for (iVar3 = 0; iVar3 != param_3; iVar3 = iVar3 + 1) {
    if (iVar3 != 0) {
      sqlite3_str_append(param_1,&DAT_001b16d9,1);
    }
    sqlite3_str_append(param_1,&DAT_001b5ca8,1);
  }
  if (iVar3 < 2) {
    return;
  }
  sqlite3_str_append(param_1,&DAT_001b5266,1);
  return;
}

