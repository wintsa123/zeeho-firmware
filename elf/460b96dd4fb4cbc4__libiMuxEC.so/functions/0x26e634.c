// 功能：功能未能确认；可见对 BIO_printf、sk_num 的调用。
// rea decompile_all
// name: FUN_0026e634
// address: 0x26e634
// body: available
// range: 0x26e634-0x26e92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026e634(undefined8 param_1,long *param_2,BIO *param_3,int param_4)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  GENERAL_NAME *gen;
  int *piVar5;
  ASN1_BIT_STRING *a;
  _STACK *p_Var6;
  X509_NAME local_28;
  
  piVar5 = (int *)*param_2;
  if (piVar5 != (int *)0x0) {
    if (*piVar5 == 0) {
      BIO_printf(param_3,"%*sFull Name:\n",param_4,"");
      p_Var6 = *(_STACK **)(piVar5 + 2);
      iVar3 = 0;
      while( true ) {
        iVar4 = sk_num(p_Var6);
        if (iVar4 <= iVar3) break;
        BIO_printf(param_3,"%*s",param_4 + 2,"");
        gen = sk_value(p_Var6,iVar3);
        GENERAL_NAME_print(param_3,gen);
        iVar3 = iVar3 + 1;
        BIO_puts(param_3,"\n");
      }
    }
    else {
      local_28.entries = *(stack_st_X509_NAME_ENTRY **)(piVar5 + 2);
      BIO_printf(param_3,"%*sRelative Name:\n%*s",param_4,"",param_4 + 2,"");
      X509_NAME_print_ex(param_3,&local_28,0,0x82031f);
      BIO_puts(param_3,"\n");
    }
  }
  if (0 < (int)param_2[1]) {
    BIO_printf(param_3,"%*sOnly User Certificates\n",param_4,"");
  }
  if (0 < *(int *)((long)param_2 + 0xc)) {
    BIO_printf(param_3,"%*sOnly CA Certificates\n",param_4,"");
  }
  if (0 < (int)param_2[3]) {
    BIO_printf(param_3,"%*sIndirect CRL\n",param_4,"");
  }
  a = (ASN1_BIT_STRING *)param_2[2];
  if (a != (ASN1_BIT_STRING *)0x0) {
    BIO_printf(param_3,"%*s%s:\n%*s",param_4,"","Only Some Reasons",param_4 + 2,"");
    bVar2 = true;
    piVar5 = &DAT_00343340;
    do {
      iVar3 = ASN1_BIT_STRING_get_bit(a,*piVar5);
      if (iVar3 != 0) {
        if (!bVar2) {
          BIO_puts(param_3,", ");
        }
        bVar2 = false;
        BIO_puts(param_3,*(char **)(piVar5 + 2));
      }
      plVar1 = (long *)(piVar5 + 8);
      piVar5 = piVar5 + 6;
    } while (*plVar1 != 0);
    if (bVar2) {
      BIO_puts(param_3,"<EMPTY>\n");
    }
    else {
      BIO_puts(param_3,"\n");
    }
  }
  if (0 < *(int *)((long)param_2 + 0x1c)) {
    BIO_printf(param_3,"%*sOnly Attribute Certificates\n",param_4,"");
  }
  if ((((*param_2 == 0) && ((int)param_2[1] < 1)) && (*(int *)((long)param_2 + 0xc) < 1)) &&
     ((((int)param_2[3] < 1 && (param_2[2] == 0)) && (*(int *)((long)param_2 + 0x1c) < 1)))) {
    BIO_printf(param_3,"%*s<EMPTY>\n",param_4,"");
  }
  return 1;
}

