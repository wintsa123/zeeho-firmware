// 功能：功能未能确认；可见对 make_variable_value、xmalloc 的调用。
// rea decompile_all
// name: make_array_variable_value
// address: 0x4530b0
// body: available
// range: 0x4530b0-0x4531af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4531ac to 0x431b58 make_variable_value (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
make_array_variable_value
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,uint param_5
          )

{
  uint uVar1;
  undefined8 *puVar2;
  size_t sVar3;
  char *pcVar4;
  char *__dest;
  undefined8 uVar5;
  undefined1 *puVar6;
  
  if ((param_5 & 1) == 0) {
    uVar5 = make_variable_value(param_1,param_4,param_5);
    return uVar5;
  }
  puVar2 = (undefined8 *)xmalloc(0x30);
  sVar3 = strlen((char *)*param_1);
  pcVar4 = (char *)xmalloc(sVar3 + 1);
  pcVar4 = strcpy(pcVar4,(char *)*param_1);
  *puVar2 = pcVar4;
  if ((*(uint *)(param_1 + 5) >> 6 & 1) == 0) {
    pcVar4 = (char *)array_reference(param_1[1],param_2);
  }
  else {
    pcVar4 = (char *)assoc_reference(param_1[1],param_3);
  }
  if (pcVar4 == (char *)0x0) {
    puVar6 = (undefined1 *)xmalloc(1);
    puVar2[1] = puVar6;
    *puVar6 = 0;
  }
  else {
    sVar3 = strlen(pcVar4);
    __dest = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(__dest,pcVar4);
    puVar2[1] = pcVar4;
  }
  uVar1 = *(uint *)(param_1 + 5);
  puVar2[2] = 0;
  *(uint *)(puVar2 + 5) = uVar1 & 0xffffffba;
  uVar5 = make_variable_value(puVar2,param_4,param_5);
  dispose_variable(puVar2);
  return uVar5;
}

