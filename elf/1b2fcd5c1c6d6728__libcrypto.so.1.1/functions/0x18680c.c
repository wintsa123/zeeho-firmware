// 功能：功能未能确认；可见对 BIO_gets、ERR_put_error 的调用。
// rea decompile_all
// name: a2i_ASN1_INTEGER
// address: 0x18680c
// body: available
// range: 0x18680c-0x186aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int a2i_ASN1_INTEGER(BIO *bp,ASN1_INTEGER *bs,char *buf,int size)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uchar *ptr;
  uchar *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  int iVar11;
  
  iVar8 = 0;
  bs->type = 2;
  iVar4 = BIO_gets(bp,buf,size);
  bVar3 = true;
  puVar6 = (uchar *)0x0;
  iVar11 = 0;
  while (ptr = puVar6, 0 < iVar4) {
    if (buf[(long)iVar4 + -1] == '\n') {
      iVar4 = iVar4 + -1;
      buf[iVar4] = '\0';
      if (iVar4 == 0) break;
    }
    if (buf[(long)iVar4 + -1] == '\r') {
      iVar4 = iVar4 + -1;
      buf[iVar4] = '\0';
      if (iVar4 == 0) break;
    }
    lVar9 = 0;
    cVar1 = buf[(long)iVar4 + -1];
    do {
      iVar5 = FUN_001bf340(buf[lVar9],0x10);
      iVar7 = (int)lVar9;
      if (iVar5 == 0) goto LAB_001868f4;
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < iVar4);
    iVar7 = iVar4;
LAB_001868f4:
    buf[iVar7] = '\0';
    if (iVar7 < 2) break;
    if (((!bVar3) || (*buf != '0')) || (buf[1] != '0')) {
      pcVar10 = buf;
    }
    else {
      iVar7 = iVar7 + -2;
      pcVar10 = buf + 2;
    }
    uVar2 = iVar7 - (uint)(cVar1 == '\\');
    if ((uVar2 & 1) != 0) {
      ERR_put_error(0xd,0x66,0x91,"crypto/asn1/f_int.c",0x67);
      goto LAB_001869b0;
    }
    iVar4 = (int)uVar2 >> 1;
    iVar7 = iVar11 + iVar4;
    if (iVar8 < iVar7) {
      lVar9 = (long)iVar8;
      iVar8 = iVar7 + iVar4;
      ptr = (uchar *)CRYPTO_clear_realloc(puVar6,lVar9,(long)iVar8,"crypto/asn1/f_int.c",0x6d);
      if (ptr == (uchar *)0x0) {
        ERR_put_error(0xd,0x66,0x41,"crypto/asn1/f_int.c",0x6f);
        ptr = puVar6;
        goto LAB_001869b0;
      }
    }
    for (lVar9 = 0; (int)lVar9 < iVar4; lVar9 = lVar9 + 1) {
      iVar5 = OPENSSL_hexchar2int(*pcVar10);
      if (iVar5 < 0) {
LAB_00186a2c:
        ERR_put_error(0xd,0x66,0x8d,"crypto/asn1/f_int.c",0x7b);
        goto LAB_00186a48;
      }
      ptr[lVar9 + iVar11] = (byte)iVar5 | ptr[lVar9 + iVar11] << 4;
      iVar5 = OPENSSL_hexchar2int(pcVar10[1]);
      if (iVar5 < 0) goto LAB_00186a2c;
      ptr[lVar9 + iVar11] = (byte)iVar5 | ptr[lVar9 + iVar11] << 4;
      pcVar10 = pcVar10 + 2;
    }
    if (cVar1 != '\\') {
      bs->length = iVar7;
      bs->data = ptr;
      return 1;
    }
    iVar4 = BIO_gets(bp,buf,size);
    bVar3 = false;
    puVar6 = ptr;
    iVar11 = iVar7;
  }
LAB_00186a48:
  ERR_put_error(0xd,0x66,0x96,"crypto/asn1/f_int.c",0x8c);
LAB_001869b0:
  CRYPTO_free(ptr);
  return 0;
}

