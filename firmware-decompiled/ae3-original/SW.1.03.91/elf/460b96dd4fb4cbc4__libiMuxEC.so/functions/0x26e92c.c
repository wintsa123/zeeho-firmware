// 功能：功能未能确认；可见对 sk_num、BIO_puts 的调用。
// rea decompile_all
// name: FUN_0026e92c
// address: 0x26e92c
// body: available
// range: 0x26e92c-0x26ebeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026e92c(undefined8 param_1,_STACK *param_2,BIO *param_3,int param_4)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  GENERAL_NAME *pGVar6;
  int *piVar7;
  ASN1_BIT_STRING *a;
  _STACK *p_Var8;
  int iVar9;
  X509_NAME local_28;
  
  iVar9 = 0;
  iVar3 = sk_num(param_2);
  if (0 < iVar3) {
    do {
      BIO_puts(param_3,"\n");
      puVar5 = sk_value(param_2,iVar9);
      piVar7 = (int *)*puVar5;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 == 0) {
          BIO_printf(param_3,"%*sFull Name:\n",param_4,"");
          p_Var8 = *(_STACK **)(piVar7 + 2);
          for (iVar3 = 0; iVar4 = sk_num(p_Var8), iVar3 < iVar4; iVar3 = iVar3 + 1) {
            BIO_printf(param_3,"%*s",param_4 + 2,"");
            pGVar6 = sk_value(p_Var8,iVar3);
            GENERAL_NAME_print(param_3,pGVar6);
            BIO_puts(param_3,"\n");
          }
        }
        else {
          local_28.entries = *(stack_st_X509_NAME_ENTRY **)(piVar7 + 2);
          BIO_printf(param_3,"%*sRelative Name:\n%*s",param_4,"",param_4 + 2,"");
          X509_NAME_print_ex(param_3,&local_28,0,0x82031f);
          BIO_puts(param_3,"\n");
        }
      }
      a = (ASN1_BIT_STRING *)puVar5[1];
      if (a != (ASN1_BIT_STRING *)0x0) {
        BIO_printf(param_3,"%*s%s:\n%*s",param_4,"","Reasons",param_4 + 2,"");
        bVar2 = true;
        piVar7 = &DAT_00343340;
        do {
          iVar3 = ASN1_BIT_STRING_get_bit(a,*piVar7);
          if (iVar3 != 0) {
            if (!bVar2) {
              BIO_puts(param_3,", ");
            }
            bVar2 = false;
            BIO_puts(param_3,*(char **)(piVar7 + 2));
          }
          plVar1 = (long *)(piVar7 + 8);
          piVar7 = piVar7 + 6;
        } while (*plVar1 != 0);
        if (bVar2) {
          BIO_puts(param_3,"<EMPTY>\n");
        }
        else {
          BIO_puts(param_3,"\n");
        }
      }
      if (puVar5[2] != 0) {
        BIO_printf(param_3,"%*sCRL Issuer:\n",param_4,"");
        p_Var8 = (_STACK *)puVar5[2];
        for (iVar3 = 0; iVar4 = sk_num(p_Var8), iVar3 < iVar4; iVar3 = iVar3 + 1) {
          BIO_printf(param_3,"%*s",param_4 + 2,"");
          pGVar6 = sk_value(p_Var8,iVar3);
          GENERAL_NAME_print(param_3,pGVar6);
          BIO_puts(param_3,"\n");
        }
      }
      iVar9 = iVar9 + 1;
      iVar3 = sk_num(param_2);
    } while (iVar9 < iVar3);
  }
  return 1;
}

