// 功能：功能未能确认；可见对 number_of_args、valid_array_reference 的调用。
// rea decompile_all
// name: FUN_00444400
// address: 0x444400
// body: available
// range: 0x444400-0x44490b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00444400(char *param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  char *unaff_x20;
  long lVar10;
  int local_c;
  char *local_8;
  
  bVar2 = param_1[1];
  if ((bVar2 == 0) ||
     ((uVar5 = (uint)bVar2, bVar2 == 0x40 || uVar5 == 0x2a && (param_1[2] == '\0')))) {
    iVar4 = number_of_args();
    return (long)iVar4;
  }
  if ((((uint)(&sh_syntaxtab)[(int)uVar5] >> 0xb & 1) == 0) || (param_1[2] != '\0')) {
    pcVar9 = param_1 + 1;
    iVar4 = valid_array_reference(pcVar9,0);
    if (iVar4 != 0) {
      lVar7 = array_variable_part(pcVar9,&local_8,&local_c);
      if (((lVar7 == 0) || ((*(uint *)(lVar7 + 0x28) >> 0xc & 1) != 0)) ||
         ((*(uint *)(lVar7 + 0x28) & 0x44) == 0)) {
        if (unbound_vars_is_error != 0) {
          cVar3 = local_8[-1];
          local_8[-1] = '\0';
          last_command_exit_value = 1;
          local_8 = local_8 + -1;
          err_unboundvar(pcVar9);
          *local_8 = cVar3;
          return 0xffffffffffffffff;
        }
        if (lVar7 == 0) {
          return 0;
        }
      }
      uVar1 = *(uint *)(lVar7 + 0x28);
      uVar5 = uVar1 & 0x1000;
      if ((uVar1 >> 0xc & 1) != 0) {
        return 0;
      }
      if ((uVar1 >> 2 & 1) == 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = *(long *)(lVar7 + 8);
      }
      if ((uVar1 >> 6 & 1) == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = *(long *)(lVar7 + 8);
      }
      if ((*local_8 == '@' || *local_8 == '*') && (local_8[1] == ']')) {
        if ((uVar1 & 0x40) != 0) {
          if (lVar8 == 0) {
            return 0;
          }
          return (long)*(int *)(lVar8 + 0xc);
        }
        if ((uVar1 & 4) == 0) {
          return (ulong)(*(long *)(lVar7 + 8) != 0);
        }
        if (lVar10 == 0) {
          return 0;
        }
        return (long)*(int *)(lVar10 + 0x10);
      }
      if ((uVar1 & 0x40) == 0) {
        lVar8 = array_expand_index(lVar7);
        if ((*(uint *)(lVar7 + 0x28) >> 2 & 1) == 0) {
          if (lVar8 < 0) goto LAB_004446e4;
          if (lVar8 == 0) {
            local_8 = *(char **)(lVar7 + 8);
          }
          else {
            local_8 = (char *)0x0;
          }
        }
        else {
          if ((lVar8 < 0) && (lVar8 = lVar8 + *(long *)(*(long *)(lVar7 + 8) + 8) + 1, lVar8 < 0)) {
LAB_004446e4:
            err_badarraysub(local_8);
            return 0xffffffffffffffff;
          }
          local_8 = (char *)array_reference(lVar10,lVar8);
        }
      }
      else {
        local_8[(long)local_c + -1] = '\0';
        pcVar9 = (char *)expand_assignment_string_to_string(local_8,0);
        local_8[(long)local_c + -1] = ']';
        if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
          err_badarraysub(local_8);
          if (pcVar9 == (char *)0x0) {
            return 0xffffffffffffffff;
          }
          free(pcVar9);
          return 0xffffffffffffffff;
        }
        local_8 = (char *)assoc_reference(*(undefined8 *)(lVar7 + 8),pcVar9);
        free(pcVar9);
      }
      sVar6 = __ctype_get_mb_cur_max();
      if (sVar6 < 2) {
        if ((local_8 == (char *)0x0) || (*local_8 == '\0')) goto LAB_004446b4;
        if (local_8[1] != '\0') {
          if (local_8[2] == '\0') {
            uVar5 = 2;
          }
          else {
            sVar6 = strlen(local_8);
            uVar5 = (uint)sVar6;
          }
          goto LAB_004446b4;
        }
      }
      else {
        if ((local_8 == (char *)0x0) || (*local_8 == '\0')) goto LAB_004446b4;
        if (local_8[1] != '\0') {
          uVar5 = mbstrlen();
          goto LAB_004446b4;
        }
      }
      uVar5 = 1;
LAB_004446b4:
      return (long)(int)uVar5;
    }
    iVar4 = legal_number(pcVar9,&local_8);
    if (iVar4 == 0) {
      lVar7 = find_variable(pcVar9);
      if (((lVar7 != 0) && (uVar5 = *(uint *)(lVar7 + 0x28), (uVar5 >> 0xc & 1) == 0)) &&
         ((uVar5 & 0x44) != 0)) {
        if ((uVar5 >> 6 & 1) == 0) {
          pcVar9 = (char *)array_reference(*(undefined8 *)(lVar7 + 8),0);
        }
        else {
          pcVar9 = (char *)assoc_reference(*(undefined8 *)(lVar7 + 8),&DAT_004947c1);
        }
        if ((pcVar9 == (char *)0x0) && (unbound_vars_is_error != 0)) {
          return 0x8000000000000000;
        }
        sVar6 = __ctype_get_mb_cur_max();
        if (1 < sVar6) {
          if (pcVar9 == (char *)0x0) {
            return 0;
          }
          if (*pcVar9 == '\0') {
            return 0;
          }
          if (pcVar9[1] == '\0') {
            return 1;
          }
          sVar6 = mbstrlen(pcVar9);
          return sVar6;
        }
        if (pcVar9 == (char *)0x0) {
          return 0;
        }
        if (*pcVar9 == '\0') {
          return 0;
        }
        if (pcVar9[1] == '\0') {
          return 1;
        }
        if (pcVar9[2] == '\0') {
          return 2;
        }
        sVar6 = strlen(pcVar9);
        return sVar6;
      }
      sVar6 = strlen(param_1);
      pcVar9 = (char *)xmalloc(sVar6 + 1);
      pcVar9 = strcpy(pcVar9,param_1);
      *pcVar9 = '$';
      lVar7 = expand_string(pcVar9,1);
      if (lVar7 == 0) {
        unaff_x20 = (char *)0x0;
      }
      else {
        unaff_x20 = (char *)string_list();
      }
      free(pcVar9);
      if (lVar7 != 0) {
        dispose_words(lVar7);
      }
      if (unaff_x20 == (char *)0x0) {
        return 0;
      }
      sVar6 = __ctype_get_mb_cur_max();
      cVar3 = *unaff_x20;
      if (1 < sVar6) goto LAB_00444788;
      goto LAB_0044448c;
    }
    unaff_x20 = (char *)get_dollar_var_value(local_8);
    if ((unaff_x20 == (char *)0x0) && (unbound_vars_is_error != 0)) {
      return 0x8000000000000000;
    }
    sVar6 = __ctype_get_mb_cur_max();
    if (sVar6 < 2) goto LAB_00444484;
    if (unaff_x20 == (char *)0x0) {
      return 0;
    }
    cVar3 = *unaff_x20;
LAB_00444788:
    if (cVar3 == '\0') goto LAB_004448f4;
    if (unaff_x20[1] != '\0') {
      sVar6 = mbstrlen(unaff_x20);
      goto LAB_004447a0;
    }
  }
  else {
    if (bVar2 == 0x24) {
      lVar7 = (long)dollar_dollar_pid;
LAB_004444c4:
      unaff_x20 = (char *)itos(lVar7);
    }
    else {
      if (bVar2 < 0x25) {
        if (uVar5 == 0x21) {
          if (last_asynchronous_pid == -1) {
            return 0;
          }
          iVar4 = last_asynchronous_pid;
        }
        else {
          if (uVar5 != 0x23) goto LAB_00444484;
          iVar4 = number_of_args();
        }
        lVar7 = (long)iVar4;
        goto LAB_004444c4;
      }
      if (bVar2 == 0x2d) {
        unaff_x20 = (char *)which_set_flags();
      }
      else if (bVar2 == 0x3f) {
        lVar7 = (long)last_command_exit_value;
        goto LAB_004444c4;
      }
    }
LAB_00444484:
    if (unaff_x20 == (char *)0x0) {
      return 0;
    }
    cVar3 = *unaff_x20;
LAB_0044448c:
    if (cVar3 == '\0') {
LAB_004448f4:
      sVar6 = 0;
      goto LAB_004447a0;
    }
    if (unaff_x20[1] != '\0') {
      if (unaff_x20[2] == '\0') {
        sVar6 = 2;
      }
      else {
        sVar6 = strlen(unaff_x20);
      }
      goto LAB_004447a0;
    }
  }
  sVar6 = 1;
LAB_004447a0:
  free(unaff_x20);
  return sVar6;
}

