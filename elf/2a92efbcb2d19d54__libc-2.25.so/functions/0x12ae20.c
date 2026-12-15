// 功能：功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0012ae20
// address: 0x12ae20
// body: available
// range: 0x12ae20-0x12b22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0012ae20(char *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  long *plVar4;
  char *pcVar5;
  long *plVar6;
  char *pcVar7;
  long *plVar8;
  char *pcVar9;
  
  plVar4 = _nl_domain_bindings;
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_002488e0);
    plVar4 = _nl_domain_bindings;
  }
  for (; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    iVar2 = strcmp(param_1,(char *)(plVar4 + 3));
    if (iVar2 == 0) {
      if (param_2 == (long *)0x0) {
LAB_0012b070:
        iVar2 = DAT_0024c038;
        if (param_3 == (long *)0x0) goto joined_r0x0012b088;
LAB_0012b074:
        iVar2 = DAT_0024c038;
        pcVar5 = (char *)*param_3;
        pcVar7 = (char *)plVar4[2];
        bVar1 = false;
        if (pcVar5 == (char *)0x0) {
          *param_3 = (long)pcVar7;
          goto joined_r0x0012b088;
        }
      }
      else {
        pcVar7 = (char *)*param_2;
        pcVar5 = (char *)plVar4[1];
        if (pcVar7 == (char *)0x0) {
          *param_2 = (long)pcVar5;
          goto LAB_0012b070;
        }
        iVar2 = strcmp(pcVar7,pcVar5);
        if (iVar2 == 0) {
          *param_2 = (long)pcVar5;
joined_r0x0012b138:
          iVar2 = DAT_0024c038;
          if (param_3 != (long *)0x0) goto LAB_0012b074;
          goto joined_r0x0012b088;
        }
        pcVar9 = "/usr/share/locale";
        iVar2 = strcmp(pcVar7,"/usr/share/locale");
        if (iVar2 != 0) {
          pcVar9 = strdup(pcVar7);
          if (pcVar9 == (char *)0x0) {
            *param_2 = 0;
            goto joined_r0x0012b138;
          }
          pcVar5 = (char *)plVar4[1];
        }
        if (pcVar5 != "/usr/share/locale") {
          free(pcVar5);
        }
        plVar4[1] = (long)pcVar9;
        *param_2 = (long)pcVar9;
        if (param_3 == (long *)0x0) goto LAB_0012af54;
        pcVar5 = (char *)*param_3;
        bVar1 = true;
        pcVar7 = (char *)plVar4[2];
        if (pcVar5 == (char *)0x0) {
          *param_3 = (long)pcVar7;
          goto LAB_0012af54;
        }
      }
      if ((pcVar7 == (char *)0x0) || (iVar2 = strcmp(pcVar5,pcVar7), iVar2 != 0)) {
        pcVar5 = strdup(pcVar5);
        pcVar7 = (char *)0x0;
        if (pcVar5 != (char *)0x0) {
          free((void *)plVar4[2]);
          plVar4[2] = (long)pcVar5;
          *param_3 = (long)pcVar5;
          goto LAB_0012af54;
        }
      }
      *param_3 = (long)pcVar7;
      iVar2 = DAT_0024c038;
      if (bVar1) goto LAB_0012af54;
      goto joined_r0x0012b088;
    }
    if (iVar2 < 0) break;
  }
  if (param_2 == (long *)0x0) {
    iVar2 = DAT_0024c038;
    if (param_3 == (long *)0x0) goto joined_r0x0012b088;
    if (*param_3 != 0) {
      sVar3 = strlen(param_1);
      plVar4 = malloc(sVar3 + 0x19);
      if (plVar4 != (long *)0x0) {
LAB_0012b0cc:
        memcpy(plVar4 + 3,param_1,sVar3 + 1);
        if (param_2 != (long *)0x0) {
          pcVar7 = (char *)*param_2;
          if (pcVar7 != (char *)0x0) goto LAB_0012afe8;
          pcVar5 = "/usr/share/locale";
          goto LAB_0012b000;
        }
        plVar4[1] = (long)"/usr/share/locale";
        if (param_3 != (long *)0x0) {
          pcVar7 = (char *)*param_3;
          goto LAB_0012b0f8;
        }
LAB_0012b14c:
        plVar4[2] = 0;
        goto LAB_0012b01c;
      }
    }
  }
  else {
    pcVar7 = (char *)*param_2;
    if (pcVar7 == (char *)0x0) {
      if (param_3 == (long *)0x0) {
        *param_2 = (long)"/usr/share/locale";
        iVar2 = DAT_0024c038;
        goto joined_r0x0012b088;
      }
      if (*param_3 == 0) {
        *param_2 = (long)"/usr/share/locale";
        goto LAB_0012b128;
      }
      sVar3 = strlen(param_1);
      plVar4 = malloc(sVar3 + 0x19);
      if (plVar4 != (long *)0x0) goto LAB_0012b0cc;
LAB_0012b1c8:
      *param_2 = 0;
    }
    else {
      sVar3 = strlen(param_1);
      plVar4 = malloc(sVar3 + 0x19);
      if (plVar4 == (long *)0x0) goto LAB_0012b1c8;
      memcpy(plVar4 + 3,param_1,sVar3 + 1);
LAB_0012afe8:
      pcVar5 = "/usr/share/locale";
      iVar2 = strcmp(pcVar7,"/usr/share/locale");
      if ((iVar2 == 0) || (pcVar5 = strdup(pcVar7), pcVar5 != (char *)0x0)) {
LAB_0012b000:
        *param_2 = (long)pcVar5;
        plVar4[1] = (long)pcVar5;
        if (param_3 == (long *)0x0) goto LAB_0012b14c;
        pcVar7 = (char *)*param_3;
        pcVar5 = (char *)0x0;
        if (pcVar7 != (char *)0x0) {
LAB_0012b0f8:
          pcVar5 = strdup(pcVar7);
          if (pcVar5 == (char *)0x0) {
            if ((char *)plVar4[1] != "/usr/share/locale") {
              free((char *)plVar4[1]);
            }
            free(plVar4);
            if (param_2 == (long *)0x0) goto LAB_0012b128;
            goto LAB_0012b1c8;
          }
        }
        *param_3 = (long)pcVar5;
        plVar4[2] = (long)pcVar5;
LAB_0012b01c:
        plVar8 = _nl_domain_bindings;
        if ((_nl_domain_bindings == (long *)0x0) ||
           (iVar2 = strcmp(param_1,(char *)(_nl_domain_bindings + 3)), iVar2 < 0)) {
          *plVar4 = (long)plVar8;
          _nl_domain_bindings = plVar4;
        }
        else {
          while( true ) {
            plVar6 = (long *)*plVar8;
            if ((plVar6 == (long *)0x0) || (iVar2 = strcmp(param_1,(char *)(plVar6 + 3)), iVar2 < 1)
               ) break;
            plVar8 = plVar6;
          }
          *plVar4 = (long)plVar6;
          *plVar8 = (long)plVar4;
        }
LAB_0012af54:
        _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
        iVar2 = DAT_0024c038;
        goto joined_r0x0012b088;
      }
      free(plVar4);
      if (param_2 != (long *)0x0) goto LAB_0012b1c8;
    }
    iVar2 = DAT_0024c038;
    if (param_3 == (long *)0x0) goto joined_r0x0012b088;
  }
LAB_0012b128:
  *param_3 = 0;
  iVar2 = DAT_0024c038;
joined_r0x0012b088:
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0012afa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_002488e0);
  return;
}

