// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_0026d788
// address: 0x26d788
// body: available
// range: 0x26d788-0x26d9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026d788(BIO *param_1,_STACK *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  ASN1_INTEGER *aint;
  char *pcVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  
  iVar7 = 0;
  iVar1 = sk_num(param_2);
  if (0 < iVar1) {
    do {
      puVar3 = sk_value(param_2,iVar7);
      iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar3);
      if (iVar1 == 0xa4) {
        BIO_printf(param_1,"%*sCPS: %s\n",param_3,"",*(char **)(puVar3[1] + 8));
      }
      else if (iVar1 == 0xa5) {
        BIO_printf(param_1,"%*sUser Notice:\n",param_3,"");
        puVar3 = (undefined8 *)puVar3[1];
        iVar1 = param_3 + 2;
        plVar8 = (long *)*puVar3;
        if (plVar8 != (long *)0x0) {
          iVar6 = 0;
          BIO_printf(param_1,"%*sOrganization: %s\n",iVar1,"",*(char **)(*plVar8 + 8));
          iVar2 = sk_num((_STACK *)plVar8[1]);
          pcVar4 = "s";
          if (iVar2 < 2) {
            pcVar4 = "";
          }
          BIO_printf(param_1,"%*sNumber%s: ",iVar1,"",pcVar4);
          iVar2 = sk_num((_STACK *)plVar8[1]);
          if (0 < iVar2) {
            do {
              aint = sk_value((_STACK *)plVar8[1],iVar6);
              if (iVar6 == 0) {
                if (aint == (ASN1_INTEGER *)0x0) goto LAB_0026d960;
LAB_0026d8b0:
                pcVar4 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,aint);
                if (pcVar4 == (char *)0x0) goto LAB_0026d924;
                BIO_puts(param_1,pcVar4);
                CRYPTO_free(pcVar4);
              }
              else {
                BIO_puts(param_1,", ");
                if (aint != (ASN1_INTEGER *)0x0) goto LAB_0026d8b0;
LAB_0026d960:
                BIO_puts(param_1,"(null)");
              }
              iVar6 = iVar6 + 1;
              iVar2 = sk_num((_STACK *)plVar8[1]);
            } while (iVar6 < iVar2);
          }
          BIO_puts(param_1,"\n");
        }
        lVar5 = puVar3[1];
        if (lVar5 != 0) {
          BIO_printf(param_1,"%*sExplicit Text: %s\n",iVar1,"",*(char **)(lVar5 + 8));
        }
      }
      else {
        BIO_printf(param_1,"%*sUnknown Qualifier: ",param_3 + 2,"");
        i2a_ASN1_OBJECT(param_1,(ASN1_OBJECT *)*puVar3);
        BIO_puts(param_1,"\n");
      }
LAB_0026d924:
      iVar7 = iVar7 + 1;
      iVar1 = sk_num(param_2);
    } while (iVar7 < iVar1);
  }
  return;
}

