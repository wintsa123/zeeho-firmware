// 功能：功能未能确认；可见对 es_newStrFromCStr、es_newStr 的调用。
// rea decompile_all
// name: es_newStrFromNumber
// address: 0x100f34
// body: available
// range: 0x100f34-0x101003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a325340c4be1c4267daf79d08c74afa2ad1187908f4e46324e08f9ccd0280a70
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100f4c to 0x100c40 es_newStrFromCStr (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void es_newStrFromNumber(ulong param_1)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  char local_18 [24];
  
  if (param_1 == 0x8000000000000000) {
    es_newStrFromCStr("-9223372036854775808",0x14);
    return;
  }
  if ((long)param_1 < 0) {
    param_1 = -param_1;
    cVar3 = '-';
  }
  else {
    cVar3 = '\0';
  }
  uVar2 = 0;
  while (uVar4 = uVar2 & 0xffffffff, param_1 != 0) {
    local_18[uVar2] = (char)param_1 + (char)(param_1 / 10) * -10 + '0';
    uVar2 = uVar2 + 1;
    param_1 = param_1 / 10;
  }
  if ((int)uVar2 == 0) {
    uVar4 = 1;
    local_18[0] = '0';
  }
  if (cVar3 != '\0') {
    local_18[(int)uVar4] = cVar3;
    uVar4 = (ulong)((int)uVar4 + 1);
  }
  piVar1 = (int *)es_newStr(uVar4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)uVar4;
    piVar1 = piVar1 + 2;
    for (lVar5 = (long)((int)uVar4 + -1); (int)lVar5 != -1; lVar5 = lVar5 + -1) {
      *(char *)piVar1 = local_18[lVar5];
      piVar1 = (int *)((long)piVar1 + 1);
    }
  }
  return;
}

