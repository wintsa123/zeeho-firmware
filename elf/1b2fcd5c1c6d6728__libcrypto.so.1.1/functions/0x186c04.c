// 功能：功能未能确认；可见对 BIO_gets、ERR_put_error 的调用。
// rea decompile_all
// name: a2i_ASN1_STRING
// address: 0x186c04
// body: available
// range: 0x186c04-0x186e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int a2i_ASN1_STRING(BIO *bp,ASN1_STRING *bs,char *buf,int size)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uchar *puVar7;
  uchar *addr;
  long lVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = 0;
  iVar4 = BIO_gets(bp,buf,size);
  bVar3 = true;
  addr = (uchar *)0x0;
  iVar10 = 0;
  do {
    puVar7 = addr;
    if (iVar4 < 1) {
      iVar11 = iVar10;
      if (bVar3) {
LAB_00186c64:
        bs->length = iVar11;
        bs->data = puVar7;
        iVar5 = 1;
      }
      else {
LAB_00186e54:
        ERR_put_error(0xd,0x67,0x96,"crypto/asn1/f_string.c",0x85);
LAB_00186d8c:
        CRYPTO_free(puVar7);
        iVar5 = 0;
      }
      return iVar5;
    }
    if (buf[(long)iVar4 + -1] == '\n') {
      iVar4 = iVar4 + -1;
      buf[iVar4] = '\0';
      if (iVar4 == 0) goto LAB_00186e54;
    }
    if (buf[(long)iVar4 + -1] == '\r') {
      iVar4 = iVar4 + -1;
      buf[iVar4] = '\0';
      if (iVar4 == 0) goto LAB_00186e54;
    }
    lVar8 = (long)(iVar4 + -1);
    cVar1 = buf[(long)iVar4 + -1];
    do {
      iVar11 = (int)lVar8;
      if (iVar11 == 0) {
        iVar11 = iVar4;
        break;
      }
      pcVar9 = buf + lVar8;
      lVar8 = lVar8 + -1;
      iVar6 = FUN_001bf340(*pcVar9,0x10);
    } while (iVar6 != 0);
    buf[iVar11] = '\0';
    if (iVar11 == 1) goto LAB_00186e54;
    uVar2 = iVar11 - (uint)(cVar1 == '\\');
    if ((uVar2 & 1) != 0) {
      ERR_put_error(0xd,0x67,0x91,"crypto/asn1/f_string.c",0x5e);
      goto LAB_00186d8c;
    }
    iVar4 = (int)uVar2 >> 1;
    iVar11 = iVar10 + iVar4;
    if (iVar5 < iVar11) {
      puVar7 = CRYPTO_realloc(addr,iVar10 + iVar4 * 2,"crypto/asn1/f_string.c",100);
      if (puVar7 == (uchar *)0x0) {
        ERR_put_error(0xd,0x67,0x41,"crypto/asn1/f_string.c",0x66);
        puVar7 = addr;
        goto LAB_00186d8c;
      }
      iVar5 = iVar11 + iVar4;
    }
    pcVar9 = buf;
    for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
      iVar6 = OPENSSL_hexchar2int(*pcVar9);
      if (iVar6 < 0) {
LAB_00186e0c:
        ERR_put_error(0xd,0x67,0x8d,"crypto/asn1/f_string.c",0x72);
        goto LAB_00186d8c;
      }
      puVar7[lVar8 + iVar10] = (byte)iVar6 | puVar7[lVar8 + iVar10] << 4;
      iVar6 = OPENSSL_hexchar2int(pcVar9[1]);
      if (iVar6 < 0) goto LAB_00186e0c;
      puVar7[lVar8 + iVar10] = (byte)iVar6 | puVar7[lVar8 + iVar10] << 4;
      pcVar9 = pcVar9 + 2;
    }
    if (cVar1 != '\\') goto LAB_00186c64;
    iVar4 = BIO_gets(bp,buf,size);
    bVar3 = false;
    addr = puVar7;
    iVar10 = iVar11;
  } while( true );
}

