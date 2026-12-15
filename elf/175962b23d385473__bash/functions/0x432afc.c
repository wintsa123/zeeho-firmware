// 功能：功能未能确认；可见对 make_variable_value、find_global_variable 的调用。
// rea decompile_all
// name: FUN_00432afc
// address: 0x432afc
// body: available
// range: 0x432afc-0x432e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00432afc(undefined8 param_1,void *param_2,long param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  void *__ptr;
  code *pcVar8;
  
  if ((param_4 != 0) ||
     (puVar3 = (undefined8 *)FUN_004304ec(param_1,param_3), puVar3 == (undefined8 *)0x0)) {
LAB_00432d48:
    puVar3 = (undefined8 *)FUN_00432a90(param_1,param_3);
    uVar7 = make_variable_value(puVar3,param_2,0);
    puVar3[1] = uVar7;
LAB_00432e0c:
    if (mark_modified_vars != 0) {
      *(uint *)(puVar3 + 5) = *(uint *)(puVar3 + 5) | 1;
    }
    if ((*(uint *)(puVar3 + 5) & 1) != 0) {
      array_needs_making = 1;
    }
    return puVar3;
  }
  if (((*(uint *)(puVar3 + 5) & 0x1800) == 0x800) &&
     (((*(long *)(global_variables + 0x20) == param_3 &&
       (puVar3 = (undefined8 *)find_global_variable(*puVar3), puVar3 == (undefined8 *)0x0)) &&
      (puVar3 = (undefined8 *)find_variable_last_nameref(param_1,0), puVar3 == (undefined8 *)0x0))))
  {
    return (undefined8 *)0x0;
  }
  if ((*(uint *)(puVar3 + 5) & 0x1800) == 0x1800) {
    if ((((param_5 >> 5 & 1) == 0) && (param_2 != (void *)0x0)) &&
       (iVar2 = valid_nameref_value(param_2,0), iVar2 == 0)) {
      sh_invalidid(param_2);
      return (undefined8 *)0x0;
    }
  }
  else {
    if ((*(uint *)(puVar3 + 5) >> 0xb & 1) != 0) {
      param_1 = puVar3[1];
      iVar2 = valid_array_reference(param_1,0);
      if (iVar2 != 0) {
        pvVar4 = (void *)array_variable_name(param_1,0,0);
        if (((pvVar4 != (void *)0x0) &&
            (puVar6 = (undefined8 *)find_variable_noref(), puVar6 != (undefined8 *)0x0)) &&
           ((*(uint *)(puVar6 + 5) >> 0xb & 1) != 0)) {
          internal_warning("%s: removing nameref attribute",*puVar6);
          if ((void *)puVar6[1] != (void *)0x0) {
            free((void *)puVar6[1]);
          }
          puVar6[1] = 0;
          *(uint *)(puVar6 + 5) = *(uint *)(puVar6 + 5) & 0xfffff7ff;
        }
        free(pvVar4);
        uVar7 = make_variable_value(puVar3,param_2,0);
        puVar3 = (undefined8 *)assign_array_element(param_1,uVar7,param_5 | 0x10);
        if (puVar3 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        goto LAB_00432e0c;
      }
      goto LAB_00432d48;
    }
    if (puVar3[4] != 0) {
      if ((void *)puVar3[2] != (void *)0x0) {
        free((void *)puVar3[2]);
        puVar3[2] = 0;
      }
      if ((param_5 & 1) == 0) {
        pvVar4 = param_2;
      }
      else {
        pvVar4 = (void *)make_variable_value(puVar3,param_2,param_5);
      }
      pcVar8 = (code *)puVar3[4];
      if ((*(uint *)(puVar3 + 5) >> 6 & 1) == 0) {
        pcVar5 = (char *)0x0;
        if ((*(uint *)(puVar3 + 5) >> 2 & 1) != 0) {
          uVar7 = 0;
          goto LAB_00432c08;
        }
      }
      else {
        pcVar5 = (char *)xmalloc(2);
        pcVar5 = strcpy(pcVar5,"0");
      }
      uVar7 = 0xffffffffffffffff;
LAB_00432c08:
      puVar3 = (undefined8 *)(*pcVar8)(puVar3,pvVar4,uVar7,pcVar5);
      if (pvVar4 == param_2) {
        return puVar3;
      }
      free(pvVar4);
      return puVar3;
    }
  }
  uVar1 = *(uint *)(puVar3 + 5);
  if (((uVar1 >> 1 & 1) == 0) || ((param_5 >> 5 & 1) != 0)) {
    if ((uVar1 >> 0xe & 1) == 0) {
      *(uint *)(puVar3 + 5) = uVar1 & 0xffffefff;
      if ((uVar1 & 0x44) == 0) {
        pvVar4 = (void *)make_variable_value(puVar3,param_2,param_5);
      }
      else {
        pvVar4 = (void *)make_array_variable_value(puVar3,0,&DAT_004947c1,param_2,param_5);
      }
      if ((void *)puVar3[2] != (void *)0x0) {
        free((void *)puVar3[2]);
        puVar3[2] = 0;
      }
      __ptr = (void *)puVar3[1];
      if ((*(uint *)(puVar3 + 5) >> 6 & 1) == 0) {
        if ((*(uint *)(puVar3 + 5) >> 2 & 1) == 0) {
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
          puVar3[1] = pvVar4;
          goto LAB_00432e0c;
        }
        array_insert(__ptr,0,pvVar4);
      }
      else {
        pcVar5 = (char *)xmalloc(2);
        pcVar5 = strcpy(pcVar5,"0");
        assoc_insert(__ptr,pcVar5,pvVar4);
      }
      free(pvVar4);
      goto LAB_00432e0c;
    }
    if ((uVar1 & 2) == 0) {
      return puVar3;
    }
  }
  err_readonly(*puVar3);
  return puVar3;
}

