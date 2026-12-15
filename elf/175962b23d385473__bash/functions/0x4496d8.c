// 功能：功能未能确认；可见对 legal_number、get_dollar_var_value 的调用。
// rea decompile_all
// name: FUN_004496d8
// address: 0x4496d8
// body: available
// range: 0x4496d8-0x4499eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004496d8(char *param_1,int param_2,uint param_3,uint param_4,undefined8 *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  size_t sVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  int local_1c;
  char *local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = 0x8000000000000000;
  }
  iVar2 = legal_number(param_1,&local_10);
  if (iVar2 != 0) {
    local_18 = (char *)get_dollar_var_value(local_10);
    pcVar4 = (char *)0x0;
    if (local_18 != (char *)0x0) {
      if ((*local_18 == '\0') || ((param_3 & 3) == 0)) {
        pcVar4 = (char *)quote_escapes(local_18);
      }
      else {
        pcVar4 = (char *)quote_string();
      }
    }
    if (local_18 != (char *)0x0) {
      free(local_18);
    }
    uVar3 = 0;
    goto LAB_004497d8;
  }
  if (param_2 == 0) {
    iVar2 = valid_array_reference(param_1,0);
    if (iVar2 == 0) {
      lVar7 = find_variable(param_1);
      if (lVar7 == 0) {
        lVar7 = find_variable_last_nameref(param_1,0);
        if ((lVar7 != 0) && (param_1 = *(char **)(lVar7 + 8), param_1 != (char *)0x0)) {
          if ((*param_1 != '\0') && (iVar2 = valid_array_reference(param_1,0), iVar2 != 0))
          goto LAB_00449818;
          if ((*param_1 != '\0') && (iVar2 = legal_identifier(param_1), iVar2 == 0)) {
            last_command_exit_value = 1;
            pcVar4 = &DAT_004b2159;
            report_error("%s: invalid variable name for name reference",param_1);
            uVar3 = 0;
            goto LAB_004497d8;
          }
        }
      }
      else {
        pcVar4 = *(char **)(lVar7 + 8);
        if (pcVar4 != (char *)0x0) {
          uVar1 = *(uint *)(lVar7 + 0x28);
          uVar3 = uVar1 & 0x1000;
          if ((uVar1 >> 0xc & 1) == 0) {
            if ((uVar1 >> 6 & 1) == 0) {
              if ((uVar1 >> 2 & 1) != 0) {
                pcVar4 = (char *)array_reference(pcVar4,0);
                goto LAB_00449940;
              }
            }
            else {
              pcVar4 = (char *)assoc_reference(pcVar4,&DAT_004947c1);
LAB_00449940:
              if (pcVar4 == (char *)0x0) goto LAB_004497d0;
            }
            if ((*pcVar4 == '\0') || ((param_3 & 3) == 0)) {
              pcVar4 = (char *)quote_escapes();
            }
            else {
              pcVar4 = (char *)quote_string();
            }
            goto LAB_004497d8;
          }
        }
      }
    }
    else {
LAB_00449818:
      if (((((param_4 >> 3 & 1) == 0) ||
           (lVar7 = array_variable_part(param_1,&local_18,0), *local_18 != '@' && *local_18 != '*'))
          || (local_18[1] != ']')) || ((lVar7 == 0 || ((*(uint *)(lVar7 + 0x28) & 0x44) == 0)))) {
        uVar8 = 0;
        uVar3 = param_3;
      }
      else {
        uVar8 = 0x10;
        uVar3 = param_3 | 1;
      }
      pcVar4 = (char *)array_value(param_1,uVar3,uVar8,&local_1c,&local_8);
      if (local_1c == 0) {
        if (pcVar4 != (char *)0x0) {
          if ((*pcVar4 == '\0') || ((param_3 & 3) == 0)) {
            pcVar4 = (char *)quote_escapes(pcVar4);
          }
          else {
            pcVar4 = (char *)quote_string(pcVar4);
          }
          if (param_5 != (undefined8 *)0x0) {
            *param_5 = CONCAT44(uStack_4,local_8);
          }
          uVar3 = 0x1000000;
          goto LAB_004497d8;
        }
      }
      else {
        uVar3 = 0;
        if (local_1c != 1) goto LAB_004497d8;
        if (pcVar4 != (char *)0x0) {
          if (((*pcVar4 == '\x7f') && (pcVar4[1] == '\0')) &&
             (uVar3 = param_3 & 3, (param_3 & 3) != 0)) {
            uVar3 = 0x40000;
          }
          goto LAB_004497d8;
        }
      }
    }
  }
  else {
    sVar5 = strlen(param_1);
    local_18 = (char *)xmalloc(sVar5 + 2);
    local_8 = 0;
    *local_18 = '$';
    strcpy(local_18 + 1,param_1);
    puVar6 = (undefined8 *)FUN_00446e48(local_18,&local_8,param_3,0,0,0,0,param_4);
    free(local_18);
    if (puVar6 != (undefined8 *)0x0) {
      return puVar6;
    }
  }
LAB_004497d0:
  uVar3 = 0;
  pcVar4 = (char *)0x0;
LAB_004497d8:
  puVar6 = (undefined8 *)alloc_word_desc();
  *puVar6 = pcVar4;
  *(uint *)(puVar6 + 1) = *(uint *)(puVar6 + 1) | uVar3;
  return puVar6;
}

