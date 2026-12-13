// 功能：功能未能确认；可见对 fjson_object_new_object、fjson_object_object_add 的调用。
// rea decompile_all
// name: FUN_00120214
// address: 0x120214
// body: available
// range: 0x120214-0x12032f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00120214(long param_1,char *param_2,undefined8 *param_3,char *param_4,long *param_5,int param_6)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  long local_408;
  char local_400 [1024];
  
  pcVar4 = (char *)*param_3;
  if ((*pcVar4 == '!') || ((pcVar4 == param_2 && ((byte)(*pcVar4 - 0x2eU) < 2)))) {
    pcVar4 = pcVar4 + 1;
  }
  for (uVar3 = 0;
      ((cVar1 = *pcVar4, cVar1 != '\0' &&
       (((pcVar4 != param_2 || (1 < (byte)(cVar1 - 0x2eU))) && (cVar1 != '!')))) &&
      (uVar3 < 0x3ff && pcVar4 != param_4)); uVar3 = uVar3 + 1) {
    local_400[uVar3] = cVar1;
    pcVar4 = pcVar4 + 1;
  }
  if (uVar3 == 0) {
    local_408 = param_1;
  }
  else {
    local_400[uVar3] = '\0';
    iVar2 = FUN_001200d4(param_1,local_400,&local_408);
    if (iVar2 == 0) {
      local_408 = 0;
    }
  }
  if (local_408 == 0) {
    if (param_6 == 0) {
      return 0xfffff702;
    }
    local_408 = fjson_object_new_object();
    fjson_object_object_add(param_1,local_400,local_408);
  }
  *param_3 = pcVar4;
  *param_5 = local_408;
  return 0;
}

