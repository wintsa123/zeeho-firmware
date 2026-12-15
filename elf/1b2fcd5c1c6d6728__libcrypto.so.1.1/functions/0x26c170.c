// 功能：功能未能确认；可见对 ASN1_INTEGER_get、BIO_printf 的调用。
// rea decompile_all
// name: TS_TST_INFO_print_bio
// address: 0x26c170
// body: available
// range: 0x26c170-0x26c423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 TS_TST_INFO_print_bio(BIO *param_1,undefined8 *param_2)

{
  long lVar1;
  stack_st_CONF_VALUE *val;
  char *pcVar2;
  long *plVar3;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0;
  }
  lVar1 = ASN1_INTEGER_get((ASN1_INTEGER *)*param_2);
  BIO_printf(param_1,"Version: %d\n",(int)lVar1);
  BIO_printf(param_1,"Policy OID: ");
  TS_OBJ_print_bio(param_1,param_2[1]);
  TS_MSG_IMPRINT_print_bio(param_1,param_2[2]);
  BIO_printf(param_1,"Serial number: ");
  if (param_2[3] == 0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    TS_ASN1_INTEGER_print_bio(param_1);
  }
  BIO_write(param_1,&DAT_002c779c,1);
  BIO_printf(param_1,"Time stamp: ");
  ASN1_GENERALIZEDTIME_print(param_1,(ASN1_GENERALIZEDTIME *)param_2[4]);
  BIO_write(param_1,&DAT_002c779c,1);
  BIO_printf(param_1,"Accuracy: ");
  plVar3 = (long *)param_2[5];
  if (plVar3 == (long *)0x0) {
    pcVar2 = "unspecified";
  }
  else {
    if (*plVar3 == 0) {
      BIO_printf(param_1,"unspecified");
    }
    else {
      TS_ASN1_INTEGER_print_bio(param_1);
    }
    BIO_printf(param_1," seconds, ");
    if (plVar3[1] == 0) {
      BIO_printf(param_1,"unspecified");
    }
    else {
      TS_ASN1_INTEGER_print_bio(param_1);
    }
    BIO_printf(param_1," millis, ");
    if (plVar3[2] == 0) {
      BIO_printf(param_1,"unspecified");
    }
    else {
      TS_ASN1_INTEGER_print_bio(param_1);
    }
    pcVar2 = " micros";
  }
  BIO_printf(param_1,pcVar2);
  BIO_write(param_1,&DAT_002c779c,1);
  pcVar2 = "yes";
  if (*(int *)(param_2 + 6) == 0) {
    pcVar2 = "no";
  }
  BIO_printf(param_1,"Ordering: %s\n",pcVar2);
  BIO_printf(param_1,"Nonce: ");
  if (param_2[7] == 0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    TS_ASN1_INTEGER_print_bio(param_1);
  }
  BIO_write(param_1,&DAT_002c779c,1);
  BIO_printf(param_1,"TSA: ");
  if ((GENERAL_NAME *)param_2[8] == (GENERAL_NAME *)0x0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    val = i2v_GENERAL_NAME((X509V3_EXT_METHOD *)0x0,(GENERAL_NAME *)param_2[8],
                           (stack_st_CONF_VALUE *)0x0);
    if (val != (stack_st_CONF_VALUE *)0x0) {
      X509V3_EXT_val_prn(param_1,val,0,0);
    }
    OPENSSL_sk_pop_free(val,X509V3_conf_free);
  }
  BIO_write(param_1,&DAT_002c779c,1);
  TS_ext_print_bio(param_1,param_2[9]);
  return 1;
}

