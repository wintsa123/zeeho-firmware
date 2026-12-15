// 功能：功能未能确认；可见对 assignment、strlen 的调用。
// rea decompile_all
// name: FUN_00443d60
// address: 0x443d60
// body: available
// range: 0x443d60-0x444177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00443d60(undefined8 *param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *__dest;
  long lVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  pcVar8 = (char *)*param_1;
  if (pcVar8 == (char *)0x0) {
    return 0;
  }
  iVar3 = assignment(pcVar8,0);
  lVar7 = (long)iVar3;
  sVar4 = strlen(pcVar8);
  pcVar5 = (char *)xmalloc(sVar4 + 1);
  pcVar8 = strcpy(pcVar5,pcVar8);
  if (pcVar8[lVar7] == '=') {
    cVar2 = pcVar8[lVar7 + -1];
    if (cVar2 == '+') {
      pcVar8[lVar7 + -1] = '\0';
    }
    uVar10 = (uint)(cVar2 == '+');
    pcVar8[lVar7] = '\0';
    pcVar5 = pcVar8 + lVar7 + 1;
    if (param_2 == 0) {
LAB_00443e58:
      sVar4 = strlen(pcVar5);
      __dest = (char *)xmalloc(sVar4 + 1);
      pcVar5 = strcpy(__dest,pcVar5);
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(param_1 + 1) & 0x8000;
      if ((*(uint *)(param_1 + 1) >> 0xf & 1) == 0) {
        if (pcVar8[lVar7 + 1] == '\0') goto LAB_00443e58;
        pcVar5 = (char *)FUN_00443bc8(pcVar5,0,expand_string_assignment);
      }
      else {
        pcVar5 = (char *)extract_array_assignment_list(pcVar5);
        uVar9 = param_2;
      }
      if (pcVar5 == (char *)0x0) goto LAB_00443e18;
    }
  }
  else {
    uVar9 = 0;
    uVar10 = 0;
LAB_00443e18:
    pcVar5 = (char *)xmalloc(1);
    *pcVar5 = '\0';
  }
  if (echo_command_at_execute != 0) {
    if (uVar10 != 0) {
      pcVar8[lVar7 + -1] = '+';
    }
    xtrace_print_assignment(pcVar8,pcVar5,uVar9,1);
    if (uVar10 != 0) {
      pcVar8[lVar7 + -1] = '\0';
    }
  }
  lVar7 = mbschr(pcVar8,0x5b);
  if (lVar7 == 0) {
    if (uVar9 == 0) {
      lVar7 = bind_variable(pcVar8,pcVar5,uVar10);
      goto LAB_00443fe0;
    }
    uVar9 = *(uint *)(param_1 + 1) & 0x2020000;
    if (uVar9 == 0x20000) {
      uVar10 = uVar10 | 2;
    }
    else if (uVar9 == 0x2020000) {
      uVar10 = uVar10 | 8;
    }
    if ((*(uint *)(param_1 + 1) >> 0x16 & 1) != 0) {
      uVar10 = uVar10 | 4;
    }
    uVar9 = uVar10 & 4;
    if (((uVar10 >> 1 & 1) != 0) && (variable_context != 0)) {
      lVar7 = find_variable(pcVar8);
      if (lVar7 != 0) {
        if ((*(uint *)(lVar7 + 0x28) >> 1 & 1) != 0) goto LAB_00444134;
        if ((*(uint *)(lVar7 + 0x28) >> 0xe & 1) != 0) goto LAB_00443fe0;
      }
      lVar6 = expand_compound_array_assignment(lVar7,pcVar5,uVar10);
      if (uVar9 == 0) {
        if (((lVar7 != 0) && ((*(uint *)(lVar7 + 0x28) & 0x44) != 0)) &&
           (*(int *)(lVar7 + 0x2c) == variable_context)) goto LAB_00443fc4;
        lVar7 = make_local_array_variable(pcVar8,0);
      }
      else {
        lVar7 = make_local_assoc_variable(pcVar8);
      }
      goto LAB_00443fbc;
    }
    if (((uVar10 & 8) == 0) || (variable_context == 0)) {
      lVar7 = assign_array_from_string(pcVar8,pcVar5,uVar10);
      if ((lVar7 != 0) && ((*(uint *)(lVar7 + 0x28) >> 1 & 1) != 0)) {
LAB_00444134:
        err_readonly(pcVar8);
      }
      goto LAB_00443fe0;
    }
    lVar7 = find_global_variable(pcVar8);
    if (lVar7 != 0) {
      if ((*(uint *)(lVar7 + 0x28) >> 1 & 1) != 0) goto LAB_00444134;
      if ((*(uint *)(lVar7 + 0x28) >> 0xe & 1) != 0) goto LAB_00443fe0;
    }
    lVar6 = expand_compound_array_assignment(lVar7,pcVar5,uVar10);
    if (lVar7 != 0 || uVar9 == 0) {
      if (lVar7 == 0 || uVar9 == 0) {
        if (lVar7 == 0) {
          lVar7 = make_new_array_variable(pcVar8);
        }
        else {
          if ((uVar9 != 0) || ((*(uint *)(lVar7 + 0x28) >> 2 & 1) != 0)) goto LAB_00443fc4;
          lVar7 = convert_var_to_array(lVar7);
        }
        goto LAB_00443fbc;
      }
      if ((*(uint *)(lVar7 + 0x28) >> 6 & 1) == 0) {
        lVar7 = convert_var_to_assoc(lVar7);
        goto LAB_00443fbc;
      }
LAB_00443fc4:
      assign_compound_array_list(lVar7,lVar6,uVar10);
      if (lVar6 != 0) {
LAB_00443fd8:
        dispose_words(lVar6);
        goto LAB_00443fe0;
      }
      stupidly_hack_special_variables(pcVar8);
      goto LAB_00443fec;
    }
    lVar7 = make_new_assoc_variable(pcVar8);
LAB_00443fbc:
    if (lVar7 != 0) goto LAB_00443fc4;
    if (lVar6 != 0) goto LAB_00443fd8;
    stupidly_hack_special_variables(pcVar8);
LAB_00444170:
    iVar3 = 0;
  }
  else {
    if (uVar9 != 0) {
      report_error("%s: cannot assign list to array member",pcVar8);
      free(pcVar5);
      free(pcVar8);
      return 0;
    }
    lVar7 = assign_array_element(pcVar8,pcVar5,uVar10);
    iVar3 = 0;
    if (lVar7 == 0) goto LAB_00443f2c;
LAB_00443fe0:
    stupidly_hack_special_variables(pcVar8);
    if (lVar7 == 0) goto LAB_00444170;
LAB_00443fec:
    if ((*(uint *)(lVar7 + 0x28) >> 1 & 1) != 0) goto LAB_00444170;
    iVar3 = 1;
    if ((*(uint *)(lVar7 + 0x28) >> 0xe & 1) != 0) {
      last_command_exit_value = 1;
    }
  }
  iVar1 = iVar3;
  if (lVar7 == 0) {
    iVar1 = 0;
  }
  if ((iVar1 != 0) && ((*(uint *)(lVar7 + 0x28) >> 0xe & 1) == 0)) {
    *(uint *)(lVar7 + 0x28) = *(uint *)(lVar7 + 0x28) & 0xffffefff;
  }
LAB_00443f2c:
  free(pcVar5);
  free(pcVar8);
  return iVar3;
}

