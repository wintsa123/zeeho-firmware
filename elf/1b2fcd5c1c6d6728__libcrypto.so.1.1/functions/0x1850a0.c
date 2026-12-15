// 功能：功能未能确认；可见对 CONF_imodule_get_value、NCONF_get_section 的调用。
// rea decompile_all
// name: FUN_001850a0
// address: 0x1850a0
// body: available
// range: 0x1850a0-0x185387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001850a0(CONF_IMODULE *param_1,CONF *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  stack_st_CONF_VALUE *psVar4;
  long lVar5;
  stack_st_CONF_VALUE *psVar6;
  char *line;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  ulong local_20;
  char *local_10;
  ulong local_8;
  
  pcVar3 = CONF_imodule_get_value(param_1);
  psVar4 = NCONF_get_section(param_2,pcVar3);
  if (psVar4 == (stack_st_CONF_VALUE *)0x0) {
    uVar7 = 0;
    ERR_put_error(0xd,0xdf,0xac,"crypto/asn1/asn_mstbl.c",0x1d);
  }
  else {
    for (iVar8 = 0; iVar2 = OPENSSL_sk_num(psVar4), iVar8 < iVar2; iVar8 = iVar8 + 1) {
      lVar5 = OPENSSL_sk_value(psVar4,iVar8);
      local_8 = 0;
      pcVar3 = *(char **)(lVar5 + 8);
      line = *(char **)(lVar5 + 0x10);
      iVar2 = OBJ_sn2nid(pcVar3);
      if (((iVar2 == 0) && (iVar2 = OBJ_ln2nid(pcVar3), iVar2 == 0)) ||
         (psVar6 = X509V3_parse_list(line), psVar6 == (stack_st_CONF_VALUE *)0x0)) {
        lVar5 = 0;
        psVar6 = (stack_st_CONF_VALUE *)0x0;
LAB_00185208:
        ERR_put_error(0xd,0xde,0xda,"crypto/asn1/asn_mstbl.c",99);
        if (lVar5 == 0) {
          pcVar10 = "name=";
        }
        else {
          pcVar3 = *(char **)(lVar5 + 8);
          line = *(char **)(lVar5 + 0x10);
          pcVar10 = "field=";
        }
        iVar2 = 0;
        ERR_add_error_data(4,pcVar10,pcVar3,", value=",line);
      }
      else {
        uVar11 = 0xffffffffffffffff;
        local_20 = 0xffffffffffffffff;
        uVar12 = 0;
        for (iVar9 = 0; iVar1 = OPENSSL_sk_num(psVar6), iVar9 < iVar1; iVar9 = iVar9 + 1) {
          lVar5 = OPENSSL_sk_value(psVar6,iVar9);
          pcVar10 = *(char **)(lVar5 + 8);
          iVar1 = strcmp(pcVar10,"min");
          if (iVar1 == 0) {
            local_20 = strtoul(*(char **)(lVar5 + 0x10),&local_10,0);
LAB_001851fc:
            if (*local_10 != '\0') goto LAB_00185208;
          }
          else {
            iVar1 = strcmp(pcVar10,"max");
            if (iVar1 == 0) {
              uVar11 = strtoul(*(char **)(lVar5 + 0x10),&local_10,0);
              goto LAB_001851fc;
            }
            iVar1 = strcmp(pcVar10,"mask");
            if (iVar1 == 0) {
              iVar1 = ASN1_str2mask(*(undefined8 *)(lVar5 + 0x10),&local_8);
              if ((iVar1 == 0) || (local_8 == 0)) goto LAB_00185208;
            }
            else {
              iVar1 = strcmp(pcVar10,"flags");
              if (iVar1 != 0) goto LAB_00185208;
              pcVar10 = *(char **)(lVar5 + 0x10);
              iVar1 = strcmp(pcVar10,"nomask");
              if (iVar1 == 0) {
                uVar12 = 2;
              }
              else {
                iVar1 = strcmp(pcVar10,"none");
                if (iVar1 != 0) goto LAB_00185208;
                uVar12 = 1;
              }
            }
          }
        }
        iVar2 = ASN1_STRING_TABLE_add(iVar2,local_20,uVar11,local_8,uVar12);
        if (iVar2 == 0) {
          ERR_put_error(0xd,0xde,0x41,"crypto/asn1/asn_mstbl.c",0x6d);
        }
      }
      OPENSSL_sk_pop_free(psVar6,X509V3_conf_free);
      if (iVar2 == 0) {
        ERR_put_error(0xd,0xdf,0xdb,"crypto/asn1/asn_mstbl.c",0x23);
        return 0;
      }
    }
    uVar7 = 1;
  }
  return uVar7;
}

