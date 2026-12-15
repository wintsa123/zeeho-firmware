// 功能：功能未能确认；可见对 find_variable、open64 的调用。
// rea decompile_all
// name: FUN_00466624
// address: 0x466624
// body: available
// range: 0x466624-0x466c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x466754 to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00466624(char *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  char *pcVar10;
  ssize_t sVar11;
  size_t sVar12;
  void *__ptr;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined2 local_1c8 [2];
  undefined4 local_1c4;
  char *local_1c0;
  undefined1 auStack_1b8 [16];
  uint local_1a8;
  size_t local_188;
  undefined1 auStack_138 [312];
  
  lVar5 = find_variable("FUNCNAME");
  if ((lVar5 == 0) || ((*(uint *)(lVar5 + 0x28) >> 2 & 1) == 0)) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined8 *)(lVar5 + 8);
  }
  lVar6 = find_variable("BASH_SOURCE");
  if ((lVar6 == 0) || ((*(uint *)(lVar6 + 0x28) >> 2 & 1) == 0)) {
    uVar16 = 0;
  }
  else {
    uVar16 = *(undefined8 *)(lVar6 + 8);
  }
  lVar7 = find_variable("BASH_LINENO");
  if ((lVar7 == 0) || ((*(uint *)(lVar7 + 0x28) >> 2 & 1) == 0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined8 *)(lVar7 + 8);
  }
  lVar8 = find_variable("BASH_ARGV");
  if ((lVar8 == 0) || ((*(uint *)(lVar8 + 0x28) >> 2 & 1) == 0)) {
    local_1f0 = 0;
  }
  else {
    local_1f0 = *(undefined8 *)(lVar8 + 8);
  }
  lVar8 = find_variable("BASH_ARGC");
  if ((lVar8 == 0) || ((*(uint *)(lVar8 + 0x28) >> 2 & 1) == 0)) {
    local_1f8 = 0;
  }
  else {
    local_1f8 = *(undefined8 *)(lVar8 + 8);
  }
  iVar2 = open64(param_1,0);
  if ((iVar2 < 0) || (iVar3 = FUN_0047ef90(iVar2,auStack_1b8), iVar3 == -1)) {
    piVar9 = __errno_location();
    iVar3 = *piVar9;
    if (-1 < iVar2) {
      close(iVar2);
    }
    *piVar9 = iVar3;
LAB_0046671c:
    if (((param_2 & 1) == 0) || (piVar9 = __errno_location(), *piVar9 != 2)) {
      file_error(param_1);
    }
    if ((param_2 >> 4 & 1) != 0) {
      last_command_exit_value = 1;
                    /* WARNING: Subroutine does not return */
      jump_to_top_level(3);
    }
    if ((param_2 >> 1 & 1) != 0) {
      return 1;
    }
    piVar9 = __errno_location();
    if (*piVar9 != 2) {
      return 0xffffffff;
    }
    if ((param_2 & 1) == 0) {
      return 0xffffffff;
    }
    return param_2 & 2;
  }
  uVar4 = param_2 & 2;
  pcVar1 = internal_error;
  if (uVar4 != 0) {
    pcVar1 = builtin_error;
  }
  local_1a8 = local_1a8 & 0xf000;
  if (local_1a8 == 0x4000) {
    pcVar10 = "%s: is a directory";
LAB_004667c8:
    (*pcVar1)(pcVar10,param_1);
    close(iVar2);
    if (uVar4 == 0) {
      return 0xffffffff;
    }
    return 1;
  }
  if (((param_2 >> 7 & 1) != 0) && (local_1a8 != 0x8000)) {
    pcVar10 = "%s: not a regular file";
    goto LAB_004667c8;
  }
  if (local_188 == 0xffffffffffffffff) {
    pcVar10 = "%s: file is too large";
    goto LAB_004667c8;
  }
  if ((local_1a8 == 0x8000) && (-1 < (long)local_188)) {
    local_1c0 = (char *)xmalloc(local_188 + 1);
    sVar11 = read(iVar2,local_1c0,local_188);
    if (-1 < sVar11) {
      local_1c0[sVar11] = '\0';
    }
  }
  else {
    iVar3 = zmapfd(iVar2,&local_1c0,0);
    sVar11 = (ssize_t)iVar3;
  }
  piVar9 = __errno_location();
  iVar3 = *piVar9;
  close(iVar2);
  *piVar9 = iVar3;
  if (sVar11 < 0) {
    free(local_1c0);
    goto LAB_0046671c;
  }
  if (sVar11 == 0) {
    free(local_1c0);
    return (uint)(uVar4 == 0);
  }
  sVar12 = strlen(local_1c0);
  if ((int)sVar12 < sVar11) {
    iVar2 = 0;
    for (lVar8 = 0; lVar8 < sVar11; lVar8 = lVar8 + 1) {
      if (local_1c0[lVar8] == '\0') {
        memmove(local_1c0 + lVar8,local_1c0 + lVar8 + 1,sVar11 - lVar8);
        sVar11 = sVar11 + -1;
        if ((uVar4 != 0) && (iVar2 = iVar2 + 1, 0x100 < iVar2)) {
          free(local_1c0);
          (*pcVar1)("%s: cannot execute binary file",param_1);
          return 0x7e;
        }
      }
    }
  }
  if ((param_2 >> 2 & 1) == 0) {
    xbcopy(return_catch,auStack_138,0x138);
    if ((param_2 >> 3 & 1) == 0) goto LAB_00466a24;
    local_1c4 = interactive;
  }
  else {
    begin_unwind_frame("_evalfile");
    unwind_protect_mem(&return_catch_flag,4);
    unwind_protect_mem(return_catch,0x138);
    if ((param_2 >> 3 & 1) != 0) {
      unwind_protect_mem(&interactive,4);
    }
    unwind_protect_mem(&sourcelevel,4);
  }
  if ((param_2 >> 3 & 1) != 0) {
    interactive = 0;
  }
LAB_00466a24:
  return_catch_flag = return_catch_flag + 1;
  sourcelevel = sourcelevel + 1;
  array_rshift(uVar16,1,param_1);
  iVar2 = executing_line_number();
  __ptr = (void *)itos((long)iVar2);
  array_rshift(uVar15,1,__ptr);
  free(__ptr);
  array_rshift(uVar14,1,"source");
  puVar13 = (undefined8 *)xmalloc(0x30);
  *puVar13 = uVar14;
  puVar13[1] = lVar5;
  puVar13[2] = uVar16;
  puVar13[3] = lVar6;
  puVar13[4] = uVar15;
  puVar13[5] = lVar7;
  if ((param_2 & 4) != 0) {
    add_unwind_protect(restore_funcarray_state,puVar13);
  }
  if ((param_2 >> 8 & 1) == 0) {
    array_rshift(local_1f0,1,param_1);
    local_1c8[0] = 0x31;
    array_rshift(local_1f8,1,local_1c8);
    if ((param_2 & 4) != 0) {
      add_unwind_protect(pop_args,0);
    }
  }
  iVar2 = __sigsetjmp(return_catch,0);
  if (iVar2 == 0) {
    uVar4 = parse_and_execute(local_1c0,param_1,(uint)((param_2 & 0x20) == 0) << 2 | 0x10);
  }
  else {
    parse_and_execute_cleanup();
    uVar4 = return_catch_value;
  }
  if ((param_2 >> 2 & 1) == 0) {
    if ((param_2 >> 3 & 1) != 0) {
      interactive = local_1c4;
    }
    restore_funcarray_state(puVar13);
    if ((param_2 >> 8 & 1) == 0) {
      array_shift(local_1f8,1,0);
      array_dispose_element();
      array_shift(local_1f0,1,0);
      array_dispose_element();
    }
    return_catch_flag = return_catch_flag + -1;
    sourcelevel = sourcelevel + -1;
    xbcopy(auStack_138,return_catch,0x138);
  }
  else {
    run_unwind_frame("_evalfile");
  }
  if (current_token == 0x130) {
    push_token(10);
  }
  if ((param_2 >> 1 & 1) == 0) {
    return 1;
  }
  return uVar4;
}

