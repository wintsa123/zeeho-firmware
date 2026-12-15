// 功能：功能未能确认；可见对 asn1_GetSequence、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002586ec
// address: 0x2586ec
// body: available
// range: 0x2586ec-0x2586ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002586ec(int *param_1,long *param_2,void *param_3,int param_4)

{
  int iVar1;
  uchar *puVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  ASN1_INTEGER *a;
  ASN1_OCTET_STRING *a_00;
  long lVar6;
  uchar *puStack_58;
  long lStack_50;
  ASN1_const_CTX AStack_48;
  
  if ((*param_1 == 0x10) && (piVar5 = *(int **)(param_1 + 2), piVar5 != (int *)0x0)) {
    puStack_58 = *(uchar **)(piVar5 + 2);
    lStack_50 = (long)*piVar5;
    AStack_48.pp = &puStack_58;
    AStack_48.max = puStack_58 + lStack_50;
    AStack_48.error = 0x6d;
    AStack_48.p = puStack_58;
    iVar4 = asn1_GetSequence(&AStack_48,&lStack_50);
    if (iVar4 == 0) {
      AStack_48.line = 0xa3;
      ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
      return -1;
    }
    AStack_48.q = AStack_48.p;
    a = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&AStack_48.p,AStack_48.slen);
    puVar2 = AStack_48.q;
    if (a != (ASN1_INTEGER *)0x0) {
      AStack_48.q = AStack_48.p;
      AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)puVar2);
      a_00 = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&AStack_48.p,AStack_48.slen);
      if (a_00 == (ASN1_OCTET_STRING *)0x0) {
        iVar4 = -1;
        ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
      }
      else {
        AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
        if ((AStack_48.inf & 1U) == 0) {
          bVar3 = 0 < AStack_48.slen;
        }
        else {
          AStack_48.eos = ASN1_const_check_infinite_end(&AStack_48.p,AStack_48.slen);
          bVar3 = AStack_48.eos == 0;
        }
        if (bVar3) {
          iVar4 = -1;
          ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
        }
        else {
          if (param_2 != (long *)0x0) {
            lVar6 = ASN1_INTEGER_get(a);
            *param_2 = lVar6;
          }
          iVar4 = a_00->length;
          if (param_3 != (void *)0x0) {
            iVar1 = iVar4;
            if (param_4 < iVar4) {
              iVar1 = param_4;
            }
            memcpy(param_3,a_00->data,(long)iVar1);
          }
        }
        ASN1_STRING_free(a_00);
      }
      ASN1_STRING_free(a);
      return iVar4;
    }
  }
  ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
  return -1;
}

