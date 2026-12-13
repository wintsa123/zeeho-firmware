// 功能：功能未能确认；可见对 CTLOG_STORE_get0_log_by_id、BIO_printf 的调用。
// rea decompile_all
// name: SCT_print
// address: 0x1bdec0
// body: available
// range: 0x1bdec0-0x1be15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SCT_print(int *param_1,BIO *param_2,int param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  ASN1_GENERALIZEDTIME *s;
  undefined8 uVar5;
  ulong uVar6;
  char acStack_18 [24];
  
  if (param_4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = CTLOG_STORE_get0_log_by_id
                      (param_4,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 8));
  }
  iVar1 = param_3 + 4;
  BIO_printf(param_2,"%*sSigned Certificate Timestamp:",param_3,"");
  BIO_printf(param_2,"\n%*sVersion   : ",iVar1,"");
  param_3 = param_3 + 0x10;
  if (*param_1 == 0) {
    BIO_printf(param_2,"v1 (0x0)");
    if (lVar3 != 0) {
      pcVar4 = (char *)CTLOG_get0_name(lVar3);
      BIO_printf(param_2,"\n%*sLog       : %s",iVar1,"",pcVar4);
    }
    BIO_printf(param_2,"\n%*sLog ID    : ",iVar1,"");
    BIO_hex_string(param_2,param_3,0x10,*(undefined8 *)(param_1 + 6),param_1[8]);
    BIO_printf(param_2,"\n%*sTimestamp : ",iVar1,"");
    uVar6 = *(ulong *)(param_1 + 10);
    s = ASN1_GENERALIZEDTIME_new();
    if (s != (ASN1_GENERALIZEDTIME *)0x0) {
      ASN1_GENERALIZEDTIME_adj(s,0,(int)(uVar6 / 86400000),(uVar6 % 86400000) / 1000);
      pcVar4 = (char *)ASN1_STRING_get0_data(s);
      BIO_snprintf(acStack_18,0x14,"%.14s.%03dZ",pcVar4,(int)uVar6 + (int)(uVar6 / 1000) * -1000);
      iVar2 = ASN1_GENERALIZEDTIME_set_string(s,acStack_18);
      if (iVar2 != 0) {
        ASN1_GENERALIZEDTIME_print(param_2,s);
      }
      ASN1_GENERALIZEDTIME_free(s);
    }
    BIO_printf(param_2,"\n%*sExtensions: ",iVar1,"");
    if (*(long *)(param_1 + 0xe) == 0) {
      BIO_printf(param_2,"none");
    }
    else {
      BIO_hex_string(param_2,param_3,0x10,*(undefined8 *)(param_1 + 0xc));
    }
    BIO_printf(param_2,"\n%*sSignature : ",iVar1,"");
    iVar2 = SCT_get_signature_nid(param_1);
    if (iVar2 == 0) {
      BIO_printf(param_2,"%02X%02X",(uint)*(byte *)(param_1 + 0x10),
                 (uint)*(byte *)((long)param_1 + 0x41));
    }
    else {
      pcVar4 = OBJ_nid2ln(iVar2);
      BIO_printf(param_2,"%s",pcVar4);
    }
    BIO_printf(param_2,"\n%*s            ",iVar1,"");
    iVar1 = param_1[0x14];
    uVar5 = *(undefined8 *)(param_1 + 0x12);
  }
  else {
    BIO_printf(param_2,"unknown\n%*s",param_3,"");
    iVar1 = param_1[4];
    uVar5 = *(undefined8 *)(param_1 + 2);
  }
  BIO_hex_string(param_2,param_3,0x10,uVar5,iVar1);
  return;
}

