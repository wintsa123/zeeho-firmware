// 功能：功能未能确认；可见对 asn1_GetSequence、ERR_put_error 的调用。
// rea decompile_all
// name: ASN1_TYPE_get_int_octetstring
// address: 0x2586f0
// body: available
// range: 0x2586f0-0x2588fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_TYPE_get_int_octetstring(ASN1_TYPE *a,long *num,uchar *data,int max_len)

{
  int iVar1;
  uchar *puVar2;
  bool bVar3;
  int iVar4;
  ASN1_STRING *pAVar5;
  ASN1_INTEGER *a_00;
  ASN1_OCTET_STRING *a_01;
  long lVar6;
  uchar *local_58;
  long lStack_50;
  ASN1_const_CTX local_48;
  
  if ((a->type == 0x10) && (pAVar5 = (a->value).asn1_string, pAVar5 != (ASN1_STRING *)0x0)) {
    local_58 = pAVar5->data;
    lStack_50 = (long)pAVar5->length;
    local_48.pp = &local_58;
    local_48.max = local_58 + lStack_50;
    local_48.error = 0x6d;
    local_48.p = local_58;
    iVar4 = asn1_GetSequence(&local_48,&lStack_50);
    if (iVar4 == 0) {
      local_48.line = 0xa3;
      ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
      return -1;
    }
    local_48.q = local_48.p;
    a_00 = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&local_48.p,local_48.slen);
    puVar2 = local_48.q;
    if (a_00 != (ASN1_INTEGER *)0x0) {
      local_48.q = local_48.p;
      local_48.slen = local_48.slen - ((long)local_48.p - (long)puVar2);
      a_01 = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_48.p,local_48.slen);
      if (a_01 == (ASN1_OCTET_STRING *)0x0) {
        iVar4 = -1;
        ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
      }
      else {
        local_48.slen = local_48.slen - ((long)local_48.p - (long)local_48.q);
        if ((local_48.inf & 1U) == 0) {
          bVar3 = 0 < local_48.slen;
        }
        else {
          local_48.eos = ASN1_const_check_infinite_end(&local_48.p,local_48.slen);
          bVar3 = local_48.eos == 0;
        }
        if (bVar3) {
          iVar4 = -1;
          ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
        }
        else {
          if (num != (long *)0x0) {
            lVar6 = ASN1_INTEGER_get(a_00);
            *num = lVar6;
          }
          iVar4 = a_01->length;
          if (data != (uchar *)0x0) {
            iVar1 = iVar4;
            if (max_len < iVar4) {
              iVar1 = max_len;
            }
            memcpy(data,a_01->data,(long)iVar1);
          }
        }
        ASN1_STRING_free(a_01);
      }
      ASN1_STRING_free(a_00);
      return iVar4;
    }
  }
  ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
  return -1;
}

