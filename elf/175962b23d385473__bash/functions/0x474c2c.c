// 功能：功能未能确认；可见对 builtin_error、compspec_create 的调用。
// rea decompile_all
// name: compgen_builtin
// address: 0x474c2c
// body: available
// range: 0x474c2c-0x474eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 compgen_builtin(long param_1)

{
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  DAT_004b2ac0 = (char *)0x0;
  DAT_004b2ac8 = (char *)0x0;
  DAT_004b2ad0 = (char *)0x0;
  DAT_004b2ad8 = (char *)0x0;
  DAT_004b2ae0 = (char *)0x0;
  DAT_004b2ae8 = (char *)0x0;
  DAT_004b2af0 = (char *)0x0;
  local_10 = 0;
  local_8 = 0;
  iVar1 = FUN_004744a8(param_1,0,&local_10,&local_8);
  if (iVar1 == 0x102) {
    return 0x102;
  }
  if (iVar1 == 1) {
    return 0;
  }
  if ((loptend == 0) || (*(undefined8 **)(loptend + 8) == (undefined8 *)0x0)) {
    puVar7 = &DAT_00492f93;
  }
  else {
    puVar7 = (undefined1 *)**(undefined8 **)(loptend + 8);
  }
  if (DAT_004b2ac8 != (char *)0x0) {
    builtin_error("warning: -F option may not work as you expect");
  }
  if (DAT_004b2ac0 != (char *)0x0) {
    builtin_error("warning: -C option may not work as you expect");
  }
  puVar2 = (undefined4 *)compspec_create();
  *(undefined8 *)(puVar2 + 2) = local_10;
  *(undefined8 *)(puVar2 + 4) = local_8;
  *puVar2 = 1;
  pcVar4 = (char *)0x0;
  if (DAT_004b2ad0 != (char *)0x0) {
    sVar3 = strlen(DAT_004b2ad0);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,DAT_004b2ad0);
  }
  *(char **)(puVar2 + 6) = pcVar4;
  pcVar4 = (char *)0x0;
  if (DAT_004b2ae8 != (char *)0x0) {
    sVar3 = strlen(DAT_004b2ae8);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,DAT_004b2ae8);
  }
  *(char **)(puVar2 + 8) = pcVar4;
  pcVar4 = (char *)0x0;
  if (DAT_004b2ad8 != (char *)0x0) {
    sVar3 = strlen(DAT_004b2ad8);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,DAT_004b2ad8);
  }
  *(char **)(puVar2 + 10) = pcVar4;
  pcVar4 = (char *)0x0;
  if (DAT_004b2ae0 != (char *)0x0) {
    sVar3 = strlen(DAT_004b2ae0);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,DAT_004b2ae0);
  }
  *(char **)(puVar2 + 0xc) = pcVar4;
  pcVar4 = (char *)0x0;
  if (DAT_004b2ac8 != (char *)0x0) {
    sVar3 = strlen(DAT_004b2ac8);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,DAT_004b2ac8);
  }
  *(char **)(puVar2 + 0xe) = pcVar4;
  pcVar4 = (char *)0x0;
  if (DAT_004b2ac0 != (char *)0x0) {
    sVar3 = strlen(DAT_004b2ac0);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,DAT_004b2ac0);
  }
  *(char **)(puVar2 + 0x10) = pcVar4;
  pcVar4 = (char *)0x0;
  if (DAT_004b2af0 != (char *)0x0) {
    sVar3 = strlen(DAT_004b2af0);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,DAT_004b2af0);
  }
  *(char **)(puVar2 + 0x14) = pcVar4;
  plVar5 = (long *)gen_compspec_completions(puVar2,"compgen",puVar7,0,0,0);
  if ((plVar5 == (long *)0x0) || (*(int *)((long)plVar5 + 0xc) == 0)) {
    if (((uint)local_8 >> 6 & 1) != 0) {
      uVar6 = bash_default_completion(puVar7,0,0,0,0);
      plVar5 = (long *)completions_to_stringlist();
      strvec_dispose(uVar6);
    }
    if (plVar5 != (long *)0x0) goto LAB_00474e5c;
LAB_00474e64:
    if (((uint)local_8 >> 1 & 1) != 0) {
      uVar6 = rl_completion_matches(puVar7,rl_filename_completion_function);
      strlist_dispose(plVar5);
      plVar5 = (long *)completions_to_stringlist(uVar6);
      strvec_dispose(uVar6);
    }
    if (plVar5 == (long *)0x0) {
      uVar6 = 1;
      goto LAB_00474ec8;
    }
  }
  else {
LAB_00474e5c:
    if (*(int *)((long)plVar5 + 0xc) == 0) goto LAB_00474e64;
  }
  if ((*plVar5 == 0) || (*(int *)((long)plVar5 + 0xc) == 0)) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
    strlist_print(plVar5,0);
  }
  strlist_dispose(plVar5);
LAB_00474ec8:
  compspec_dispose(puVar2);
  return uVar6;
}

