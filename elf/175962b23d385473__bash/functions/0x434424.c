// 功能：功能未能确认；可见对 assignment、strlen 的调用。
// rea decompile_all
// name: assign_in_env
// address: 0x434424
// body: available
// range: 0x434424-0x434687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 assign_in_env(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined1 *__ptr;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  
  pcVar9 = (char *)*param_1;
  iVar3 = assignment(pcVar9,0);
  lVar10 = (long)iVar3;
  sVar4 = strlen(pcVar9);
  pcVar5 = (char *)xmalloc(sVar4 + 1);
  pcVar9 = strcpy(pcVar5,pcVar9);
  pcVar5 = pcVar9;
  if (pcVar9[lVar10] != '=') {
    puVar7 = (undefined1 *)0x0;
    goto LAB_00434528;
  }
  pcVar9[lVar10] = '\0';
  cVar2 = pcVar9[lVar10 + -1];
  if (cVar2 == '+') {
    pcVar9[lVar10 + -1] = '\0';
  }
  puVar6 = (undefined8 *)find_variable(pcVar9);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)find_variable_last_nameref(pcVar9,1);
    if (puVar6 != (undefined8 *)0x0) {
      if (((*(uint *)(puVar6 + 5) >> 0xb & 1) == 0) ||
         (iVar3 = valid_nameref_value(puVar6[1],1), iVar3 == 0)) goto LAB_0043461c;
      puVar1 = puVar6 + 1;
      puVar6 = (undefined8 *)0x0;
      pcVar5 = (char *)*puVar1;
    }
  }
  else {
    pcVar5 = (char *)*puVar6;
LAB_0043461c:
    if ((*(uint *)(puVar6 + 5) & 0x4002) != 0) {
      if ((*(uint *)(puVar6 + 5) >> 1 & 1) != 0) {
        err_readonly(pcVar9);
      }
      free(pcVar9);
      return 0;
    }
  }
  puVar7 = (undefined1 *)expand_assignment_string_to_string(pcVar9 + lVar10 + 1,0);
  if ((puVar6 != (undefined8 *)0x0) && (cVar2 == '+')) {
    __ptr = puVar7;
    if (puVar7 == (undefined1 *)0x0) {
      __ptr = (undefined1 *)xmalloc(1);
      *__ptr = 0;
    }
    puVar7 = (undefined1 *)make_variable_value(puVar6,__ptr,1);
    free(__ptr);
  }
LAB_00434528:
  if (temporary_env == 0) {
    temporary_env = hash_create(4);
  }
  lVar10 = FUN_004304ec(pcVar5,temporary_env);
  if (lVar10 == 0) {
    lVar10 = FUN_00432a90(pcVar5,temporary_env);
  }
  else if (*(void **)(lVar10 + 8) != (void *)0x0) {
    free(*(void **)(lVar10 + 8));
  }
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = (undefined1 *)xmalloc(1);
    *puVar7 = 0;
  }
  *(uint *)(lVar10 + 0x28) = *(uint *)(lVar10 + 0x28) | 0x100001;
  *(undefined4 *)(lVar10 + 0x2c) = variable_context;
  *(undefined1 **)(lVar10 + 8) = puVar7;
  if (*(void **)(lVar10 + 0x10) != (void *)0x0) {
    free(*(void **)(lVar10 + 0x10));
    *(undefined8 *)(lVar10 + 0x10) = 0;
  }
  uVar8 = FUN_0042fc7c(pcVar5,puVar7,0);
  *(undefined8 *)(lVar10 + 0x10) = uVar8;
  array_needs_making = 1;
  if (param_2 != 0) {
    stupidly_hack_special_variables(pcVar5);
  }
  if (echo_command_at_execute != 0) {
    xtrace_print_assignment(pcVar9,puVar7,0,1);
  }
  free(pcVar9);
  return 1;
}

