// 功能：功能未能确认；可见对 assoc_flush、array_flush 的调用。
// rea decompile_all
// name: assign_compound_array_list
// address: 0x453af0
// body: available
// range: 0x453af0-0x453e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void assign_compound_array_list(undefined8 *param_1,long *param_2,uint param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  void *__ptr;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  
  if (param_1 == (undefined8 *)0x0) {
    lVar7 = 0;
LAB_00453b88:
    lVar3 = 0;
  }
  else {
    if ((*(uint *)(param_1 + 5) >> 2 & 1) == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = param_1[1];
    }
    if ((*(uint *)(param_1 + 5) >> 6 & 1) == 0) goto LAB_00453b88;
    lVar3 = param_1[1];
  }
  if ((param_3 & 1) == 0) {
    if ((lVar7 == 0) || ((*(uint *)(param_1 + 5) >> 2 & 1) == 0)) {
      if ((lVar3 != 0) && ((*(uint *)(param_1 + 5) >> 6 & 1) != 0)) {
        assoc_flush();
      }
    }
    else {
      array_flush(lVar7);
    }
  }
  else if (lVar7 != 0) {
    lVar3 = *(long *)(lVar7 + 8) + 1;
    goto LAB_00453b4c;
  }
  lVar3 = 0;
LAB_00453b4c:
  pcVar8 = (char *)0x0;
  lVar6 = 0;
  do {
    if (param_2 == (long *)0x0) {
      return;
    }
    uVar9 = param_3 & 0xfffffffe;
    pcVar11 = *(char **)param_2[1];
    if (((*(uint *)((undefined8 *)param_2[1] + 1) >> 2 & 1) == 0) || (*pcVar11 != '[')) {
      if ((*(uint *)(param_1 + 5) >> 6 & 1) != 0) {
        last_command_exit_value = 1;
        report_error("%s: %s: must use subscript when assigning associative array",*param_1,pcVar11)
        ;
        goto LAB_00453c64;
      }
      pcVar4 = pcVar11;
      lVar6 = lVar3;
LAB_00453d48:
      uVar10 = *(uint *)(param_1 + 5) & 0x40;
      if ((*(uint *)(param_1 + 5) >> 6 & 1) != 0) {
        pcVar4 = (char *)expand_assignment_string_to_string(pcVar4,0);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = (char *)xmalloc(1);
          *pcVar4 = '\0';
        }
        uVar10 = 1;
      }
      uVar1 = this_command_name;
      if ((*(uint *)(param_1 + 5) >> 4 & 1) != 0) {
        this_command_name = 0;
      }
      FUN_004531b0(param_1,lVar6,pcVar8,pcVar4,uVar9);
      lVar3 = lVar3 + 1;
      this_command_name = uVar1;
      if (uVar10 != 0) {
LAB_00453e08:
        free(pcVar4);
      }
    }
    else {
      iVar2 = skipsubscript(pcVar11,0,0);
      lVar5 = (long)iVar2;
      if (pcVar11[lVar5] == ']') {
        if ((pcVar11[lVar5 + 1] != '=') &&
           ((pcVar11[lVar5 + 1] != '+' || (pcVar11[lVar5 + 2] != '=')))) goto LAB_00453c10;
        if (iVar2 != 1) {
          uVar10 = *(uint *)(param_1 + 5);
          if ((pcVar11[1] != '@' && pcVar11[1] != '*') || (iVar2 != 2)) {
            if ((uVar10 >> 2 & 1) != 0) {
              lVar6 = array_expand_index(param_1,pcVar11 + 1,iVar2);
              if (lVar6 < 0) {
                lVar6 = lVar6 + *(long *)(param_1[1] + 8) + 1;
                if (lVar6 < 0) goto LAB_00453c18;
              }
              lVar3 = lVar6;
              lVar6 = lVar3;
LAB_00453d18:
              pcVar4 = pcVar11 + lVar5 + 2;
              if ((pcVar11[lVar5 + 1] == '+') && (pcVar11[lVar5 + 2] == '=')) {
                uVar9 = uVar9 | 1;
                pcVar4 = pcVar11 + lVar5 + 3;
              }
              goto LAB_00453d48;
            }
            if ((uVar10 >> 6 & 1) == 0) goto LAB_00453d18;
            pcVar11[lVar5] = '\0';
            pcVar4 = (char *)expand_assignment_string_to_string(pcVar11 + 1,0);
            pcVar11[lVar5] = ']';
            pcVar8 = pcVar4;
            if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) goto LAB_00453d18;
            err_badarraysub(pcVar11);
            if (pcVar4 == (char *)0x0) goto LAB_00453c64;
            goto LAB_00453e08;
          }
          last_command_exit_value = 1;
          if ((uVar10 >> 6 & 1) == 0) {
            pcVar4 = "%s: cannot assign to non-numeric index";
          }
          else {
            pcVar4 = "%s: invalid associative array key";
          }
          report_error(pcVar4,pcVar11);
          goto LAB_00453c64;
        }
      }
      else {
LAB_00453c10:
        if ((*(uint *)(param_1 + 5) >> 6 & 1) == 0) {
          __ptr = (void *)make_variable_value(param_1,pcVar11,param_3);
          if ((code *)param_1[4] == (code *)0x0) {
            array_insert(lVar7,lVar3,__ptr);
          }
          else {
            (*(code *)param_1[4])(param_1,__ptr,lVar3,0);
          }
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
          lVar3 = lVar3 + 1;
          goto LAB_00453c64;
        }
      }
LAB_00453c18:
      err_badarraysub(pcVar11);
    }
LAB_00453c64:
    param_2 = (long *)*param_2;
  } while( true );
}

