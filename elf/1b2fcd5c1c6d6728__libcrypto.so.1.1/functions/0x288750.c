// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_00288750
// address: 0x288750
// body: available
// range: 0x288750-0x288983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00288750(BIO *param_1,undefined8 param_2,uint param_3)

{
  uint param2;
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ASN1_INTEGER *aint;
  char *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  int iVar8;
  
  iVar8 = 0;
  do {
    iVar1 = OPENSSL_sk_num(param_2);
    if (iVar1 <= iVar8) {
      return;
    }
    puVar3 = (undefined8 *)OPENSSL_sk_value(param_2,iVar8);
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar3);
    if (iVar1 == 0xa4) {
      pcVar5 = "%*sCPS: %s\n";
      uVar6 = *(undefined8 *)(puVar3[1] + 8);
      param2 = param_3;
LAB_00288838:
      BIO_printf(param_1,pcVar5,(ulong)param2,&DAT_002c7798,uVar6);
    }
    else {
      param2 = param_3 + 2;
      if (iVar1 == 0xa5) {
        BIO_printf(param_1,"%*sUser Notice:\n",param_3,"");
        puVar3 = (undefined8 *)puVar3[1];
        plVar7 = (long *)*puVar3;
        if (plVar7 != (long *)0x0) {
          iVar1 = 0;
          BIO_printf(param_1,"%*sOrganization: %s\n",param2,"",*(char **)(*plVar7 + 8));
          iVar2 = OPENSSL_sk_num(plVar7[1]);
          pcVar5 = "s";
          if (iVar2 < 2) {
            pcVar5 = "";
          }
          BIO_printf(param_1,"%*sNumber%s: ",param2,"",pcVar5);
          for (; iVar2 = OPENSSL_sk_num(plVar7[1]), iVar1 < iVar2; iVar1 = iVar1 + 1) {
            aint = (ASN1_INTEGER *)OPENSSL_sk_value(plVar7[1],iVar1);
            if (iVar1 != 0) {
              BIO_puts(param_1,", ");
            }
            if (aint == (ASN1_INTEGER *)0x0) {
              BIO_puts(param_1,"(null)");
            }
            else {
              pcVar5 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,aint);
              if (pcVar5 == (char *)0x0) goto LAB_00288840;
              BIO_puts(param_1,pcVar5);
              CRYPTO_free(pcVar5);
            }
          }
          BIO_puts(param_1,"\n");
        }
        lVar4 = puVar3[1];
        if (lVar4 != 0) {
          pcVar5 = "%*sExplicit Text: %s\n";
          uVar6 = *(undefined8 *)(lVar4 + 8);
          goto LAB_00288838;
        }
      }
      else {
        BIO_printf(param_1,"%*sUnknown Qualifier: ",param2,"");
        i2a_ASN1_OBJECT(param_1,(ASN1_OBJECT *)*puVar3);
        BIO_puts(param_1,"\n");
      }
    }
LAB_00288840:
    iVar8 = iVar8 + 1;
  } while( true );
}

