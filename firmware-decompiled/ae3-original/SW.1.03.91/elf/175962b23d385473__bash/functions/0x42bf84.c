// 功能：功能未能确认；可见对 check_identifier、strlen 的调用。
// rea decompile_all
// name: coproc_setvars
// address: 0x42bf84
// body: available
// range: 0x42bf84-0x42c11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void coproc_setvars(long *param_1)

{
  int iVar1;
  size_t sVar2;
  char *param0;
  undefined1 *puVar3;
  char *pcVar4;
  void *pvVar5;
  long local_10;
  undefined4 local_8;
  
  local_10 = *param_1;
  if (local_10 == 0) {
    return;
  }
  local_8 = 0;
  iVar1 = check_identifier(&local_10,1);
  if (iVar1 == 0) {
    return;
  }
  sVar2 = strlen((char *)*param_1);
  param0 = (char *)xmalloc((long)((int)sVar2 + 0x10));
  puVar3 = (undefined1 *)find_variable(*param_1);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)find_variable_nameref_for_create(*param_1,1);
    if (puVar3 == nameref_invalid_value) {
      return;
    }
    if (puVar3 == (undefined1 *)0x0) {
LAB_0042c068:
      puVar3 = (undefined1 *)make_new_array_variable(*param_1);
      goto LAB_0042c074;
    }
    if ((*(uint *)(puVar3 + 0x28) >> 0xb & 1) != 0) {
      free((void *)*param_1);
      sVar2 = strlen(*(char **)(puVar3 + 8));
      pcVar4 = (char *)xmalloc(sVar2 + 1);
      pcVar4 = strcpy(pcVar4,*(char **)(puVar3 + 8));
      *param_1 = (long)pcVar4;
      puVar3 = (undefined1 *)make_new_array_variable();
      if (puVar3 == (undefined1 *)0x0) goto LAB_0042c068;
    }
  }
  if ((*(uint *)(puVar3 + 0x28) & 0x4002) != 0) {
    if ((*(uint *)(puVar3 + 0x28) >> 1 & 1) == 0) {
      return;
    }
    err_readonly(*param_1);
    return;
  }
LAB_0042c074:
  if ((*(uint *)(puVar3 + 0x28) >> 2 & 1) == 0) {
    convert_var_to_array(puVar3);
  }
  pvVar5 = (void *)itos((long)*(int *)((long)param_1 + 0xc));
  bind_array_variable(*param_1,0,pvVar5,0);
  free(pvVar5);
  pvVar5 = (void *)itos((long)(int)param_1[2]);
  bind_array_variable(*param_1,1,pvVar5,0);
  free(pvVar5);
  sprintf(param0,"%s_PID",(char *)*param_1);
  pvVar5 = (void *)itos((long)(int)param_1[1]);
  bind_variable(param0,pvVar5,0);
  free(pvVar5);
  free(param0);
  return;
}

