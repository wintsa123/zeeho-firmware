// 功能：功能未能确认；可见对 BIO_indent、BIO_puts 的调用。
// rea decompile_all
// name: FUN_0024e33c
// address: 0x24e33c
// body: available
// range: 0x24e33c-0x24e62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0024e33c(BIO *param_1,int param_2,long *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  X509_ALGOR *a;
  
  iVar1 = BIO_indent(param_1,param_4,0x80);
  if (iVar1 == 0) {
LAB_0024e374:
    a = (X509_ALGOR *)0x0;
  }
  else {
    if (param_2 == 0) {
      if (param_3 == (long *)0x0) {
        pcVar2 = "(INVALID PSS PARAMETERS)\n";
        goto LAB_0024e390;
      }
    }
    else {
      if (param_3 == (long *)0x0) {
        pcVar2 = "No PSS parameter restrictions\n";
LAB_0024e390:
        iVar1 = BIO_puts(param_1,pcVar2);
        return 0 < iVar1;
      }
      iVar1 = BIO_puts(param_1,"PSS parameter restrictions:");
      if (iVar1 < 1) {
        return false;
      }
    }
    iVar1 = BIO_puts(param_1,"\n");
    if (iVar1 < 1) goto LAB_0024e374;
    if (param_2 != 0) {
      param_4 = param_4 + 2;
    }
    iVar1 = BIO_indent(param_1,param_4,0x80);
    if ((iVar1 == 0) || (iVar1 = BIO_puts(param_1,"Hash Algorithm: "), iVar1 < 1))
    goto LAB_0024e374;
    if ((undefined8 *)*param_3 == (undefined8 *)0x0) {
      iVar1 = BIO_puts(param_1,"sha1 (default)");
    }
    else {
      iVar1 = i2a_ASN1_OBJECT(param_1,*(ASN1_OBJECT **)*param_3);
    }
    if ((((iVar1 < 1) || (iVar1 = BIO_puts(param_1,"\n"), iVar1 < 1)) ||
        (iVar1 = BIO_indent(param_1,param_4,0x80), iVar1 == 0)) ||
       (iVar1 = BIO_puts(param_1,"Mask Algorithm: "), iVar1 < 1)) goto LAB_0024e374;
    if ((undefined8 *)param_3[1] == (undefined8 *)0x0) {
      pcVar2 = "mgf1 with sha1 (default)";
LAB_0024e5e4:
      iVar1 = BIO_puts(param_1,pcVar2);
      if (iVar1 < 1) goto LAB_0024e374;
      a = (X509_ALGOR *)0x0;
LAB_0024e4ec:
      BIO_puts(param_1,"\n");
      iVar1 = BIO_indent(param_1,param_4,0x80);
      bVar3 = false;
      if (iVar1 == 0) goto LAB_0024e5bc;
      pcVar2 = "Minimum";
      if (param_2 == 0) {
        pcVar2 = "";
      }
      iVar1 = BIO_printf(param_1,"%s Salt Length: 0x",pcVar2);
      if (0 < iVar1) {
        if ((ASN1_INTEGER *)param_3[2] == (ASN1_INTEGER *)0x0) {
          iVar1 = BIO_puts(param_1,"14 (default)");
        }
        else {
          iVar1 = i2a_ASN1_INTEGER(param_1,(ASN1_INTEGER *)param_3[2]);
        }
        if (0 < iVar1) {
          BIO_puts(param_1,"\n");
          iVar1 = BIO_indent(param_1,param_4,0x80);
          bVar3 = false;
          if (iVar1 == 0) goto LAB_0024e5bc;
          iVar1 = BIO_puts(param_1,"Trailer Field: 0x");
          if (0 < iVar1) {
            if ((ASN1_INTEGER *)param_3[3] == (ASN1_INTEGER *)0x0) {
              iVar1 = BIO_puts(param_1,"BC (default)");
            }
            else {
              iVar1 = i2a_ASN1_INTEGER(param_1,(ASN1_INTEGER *)param_3[3]);
            }
            if (0 < iVar1) {
              bVar3 = true;
              BIO_puts(param_1,"\n");
              goto LAB_0024e5bc;
            }
          }
        }
      }
    }
    else {
      iVar1 = i2a_ASN1_OBJECT(param_1,*(ASN1_OBJECT **)param_3[1]);
      if ((iVar1 < 1) || (iVar1 = BIO_puts(param_1," with "), iVar1 < 1)) goto LAB_0024e374;
      a = (X509_ALGOR *)FUN_0024e2e4(param_3[1]);
      if (a == (X509_ALGOR *)0x0) {
        pcVar2 = "INVALID";
        goto LAB_0024e5e4;
      }
      iVar1 = i2a_ASN1_OBJECT(param_1,a->algorithm);
      if (0 < iVar1) goto LAB_0024e4ec;
    }
  }
  bVar3 = false;
LAB_0024e5bc:
  X509_ALGOR_free(a);
  return bVar3;
}

