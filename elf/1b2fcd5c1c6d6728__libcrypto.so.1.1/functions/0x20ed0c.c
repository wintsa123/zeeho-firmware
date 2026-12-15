// 功能：功能未能确认；可见对 CONF_imodule_get_value、NCONF_get_section 的调用。
// rea decompile_all
// name: FUN_0020ed0c
// address: 0x20ed0c
// body: available
// range: 0x20ed0c-0x20f08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0020ed0c(CONF_IMODULE *param_1,CONF *param_2)

{
  char *section;
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  stack_st_CONF_VALUE *psVar6;
  long lVar7;
  char *pcVar8;
  stack_st_CONF_VALUE *psVar9;
  char *pcVar10;
  int iVar11;
  ENGINE *e;
  undefined4 uVar12;
  undefined8 *puVar13;
  long local_8;
  
  pcVar5 = CONF_imodule_get_value(param_1);
  psVar6 = NCONF_get_section(param_2,pcVar5);
  if (psVar6 == (stack_st_CONF_VALUE *)0x0) {
    iVar4 = 0xa5;
    iVar3 = 0x94;
    iVar11 = 0xbb;
LAB_0020ed54:
    uVar12 = 0;
    ERR_put_error(0x26,iVar11,iVar3,"crypto/engine/eng_cnf.c",iVar4);
  }
  else {
    for (iVar11 = 0; iVar3 = OPENSSL_sk_num(psVar6), iVar11 < iVar3; iVar11 = iVar11 + 1) {
      lVar7 = OPENSSL_sk_value(psVar6,iVar11);
      pcVar5 = *(char **)(lVar7 + 8);
      section = *(char **)(lVar7 + 0x10);
      local_8 = -1;
      pcVar8 = strchr(pcVar5,0x2e);
      if (pcVar8 != (char *)0x0) {
        pcVar5 = pcVar8 + 1;
      }
      psVar9 = NCONF_get_section(param_2,section);
      if (psVar9 == (stack_st_CONF_VALUE *)0x0) {
        iVar4 = 0x3d;
        iVar3 = 0x95;
        iVar11 = 0xbc;
        goto LAB_0020ed54;
      }
      e = (ENGINE *)0x0;
      bVar2 = false;
      for (iVar3 = 0; iVar4 = OPENSSL_sk_num(psVar9), iVar3 < iVar4; iVar3 = iVar3 + 1) {
        puVar13 = (undefined8 *)OPENSSL_sk_value(psVar9,iVar3);
        pcVar8 = (char *)puVar13[1];
        pcVar10 = strchr(pcVar8,0x2e);
        if (pcVar10 != (char *)0x0) {
          pcVar8 = pcVar10 + 1;
        }
        pcVar10 = (char *)puVar13[2];
        iVar4 = strcmp(pcVar8,"engine_id");
        if (iVar4 != 0) {
          iVar4 = strcmp(pcVar8,"soft_load");
          if (iVar4 == 0) {
            bVar2 = true;
            pcVar10 = pcVar5;
          }
          else {
            iVar4 = strcmp(pcVar8,"dynamic_path");
            if (iVar4 == 0) {
              e = ENGINE_by_id("dynamic");
              if (((e == (ENGINE *)0x0) ||
                  (iVar4 = ENGINE_ctrl_cmd_string(e,"SO_PATH",pcVar10,0), iVar4 == 0)) ||
                 (iVar4 = ENGINE_ctrl_cmd_string(e,"LIST_ADD","2",0), iVar4 == 0))
              goto LAB_0020efb0;
              pcVar8 = "LOAD";
              pcVar10 = (char *)0x0;
LAB_0020ee98:
              iVar4 = ENGINE_ctrl_cmd_string(e,pcVar8,pcVar10,0);
            }
            else {
              if (e == (ENGINE *)0x0) {
                e = ENGINE_by_id(pcVar5);
                bVar1 = bVar2;
                if (e != (ENGINE *)0x0) {
                  bVar1 = false;
                }
                if (bVar1) {
                  ERR_clear_error();
                  goto LAB_0020eec8;
                }
                if (e == (ENGINE *)0x0) goto LAB_0020efb0;
              }
              iVar4 = strcmp(pcVar10,"EMPTY");
              if (iVar4 == 0) {
                pcVar10 = (char *)0x0;
              }
              iVar4 = strcmp(pcVar8,"init");
              if (iVar4 == 0) {
                iVar4 = NCONF_get_number_e(param_2,section,"init",&local_8);
                if (iVar4 == 0) goto LAB_0020efb0;
                if (local_8 != 1) {
                  pcVar10 = pcVar5;
                  if (local_8 == 0) goto LAB_0020ef4c;
                  ERR_put_error(0x26,0xbc,0x97,"crypto/engine/eng_cnf.c",0x7a);
                  goto LAB_0020efb0;
                }
                iVar4 = FUN_0020ecac(e);
              }
              else {
                iVar4 = strcmp(pcVar8,"default_algorithms");
                if (iVar4 != 0) goto LAB_0020ee98;
                iVar4 = ENGINE_set_default_string(e,pcVar10);
              }
            }
            pcVar10 = pcVar5;
            if (iVar4 == 0) goto LAB_0020efb0;
          }
        }
LAB_0020ef4c:
        pcVar5 = pcVar10;
      }
      if (((e == (ENGINE *)0x0) || (local_8 != -1)) || (iVar3 = FUN_0020ecac(e), iVar3 != 0)) {
        bVar2 = true;
      }
      else {
        puVar13 = (undefined8 *)0x0;
LAB_0020efb0:
        ERR_put_error(0x26,0xbc,0x66,"crypto/engine/eng_cnf.c",0x8d);
        if (puVar13 != (undefined8 *)0x0) {
          ERR_add_error_data(6,"section=",*puVar13,", name=",puVar13[1],", value=",puVar13[2]);
        }
        bVar2 = false;
      }
      ENGINE_free(e);
      if (!bVar2) {
        return 0;
      }
LAB_0020eec8:
    }
    uVar12 = 1;
  }
  return uVar12;
}

