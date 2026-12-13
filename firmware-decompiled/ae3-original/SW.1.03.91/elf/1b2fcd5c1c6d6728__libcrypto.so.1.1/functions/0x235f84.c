// 功能：功能未能确认；可见对 OBJ_obj2nid、OBJ_nid2ln 的调用。
// rea decompile_all
// name: OBJ_obj2txt
// address: 0x235f84
// body: available
// range: 0x235f84-0x236293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_obj2txt(char *buf,int buf_len,ASN1_OBJECT *a,int no_name)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  BIGNUM *a_00;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong w;
  char acStack_28 [40];
  
  if (buf != (char *)0x0 && 0 < buf_len) {
    *buf = '\0';
  }
  if ((a == (ASN1_OBJECT *)0x0) || (a->data == (uchar *)0x0)) {
    iVar4 = 0;
  }
  else {
    if (((no_name != 0) || (iVar4 = OBJ_obj2nid(a), iVar4 == 0)) ||
       ((pcVar6 = OBJ_nid2ln(iVar4), pcVar6 == (char *)0x0 &&
        (pcVar6 = OBJ_nid2sn(iVar4), pcVar6 == (char *)0x0)))) {
      iVar9 = a->length;
      a_00 = (BIGNUM *)0x0;
      pbVar10 = a->data;
      bVar3 = true;
      iVar4 = 0;
LAB_00236064:
      if (iVar9 < 1) {
        BN_free(a_00);
        return iVar4;
      }
      w = 0;
      bVar2 = false;
      pbVar11 = pbVar10;
      do {
        while( true ) {
          pbVar10 = pbVar11 + 1;
          bVar1 = *pbVar11;
          iVar9 = iVar9 + -1;
          if (iVar9 == 0 && (char)bVar1 < '\0') goto LAB_002360b0;
          pbVar11 = pbVar10;
          if (!bVar2) break;
          iVar5 = BN_add_word(a_00,(ulong)bVar1 & 0x7f);
          if (iVar5 == 0) goto LAB_002360b0;
          if (-1 < (char)bVar1) {
            if (!bVar3) goto LAB_00236154;
            bVar2 = bVar3;
            if (w < 0x50) goto LAB_00236208;
            iVar5 = BN_sub_word(a_00,0x50);
            if (iVar5 == 0) goto LAB_002360b0;
            goto LAB_00236128;
          }
LAB_002360f4:
          iVar5 = BN_lshift(a_00,a_00,7);
          if (iVar5 == 0) goto LAB_002360b0;
          bVar2 = true;
        }
        w = w | (ulong)bVar1 & 0x7f;
        if (-1 < (char)bVar1) goto LAB_00236224;
        if (0x1ffffffffffffff < w) {
          if (((a_00 != (BIGNUM *)0x0) || (a_00 = BN_new(), a_00 != (BIGNUM *)0x0)) &&
             (iVar5 = BN_set_word(a_00,w), iVar5 != 0)) goto LAB_002360f4;
          goto LAB_002360b0;
        }
        w = w << 7;
      } while( true );
    }
    if (buf != (char *)0x0) {
      OPENSSL_strlcpy(buf,pcVar6,(long)buf_len);
    }
    sVar7 = strlen(pcVar6);
    iVar4 = (int)sVar7;
  }
  return iVar4;
LAB_00236224:
  if (bVar3) {
    if (w < 0x50) {
LAB_00236208:
      iVar5 = (int)(w / 0x28);
      w = w - (long)(iVar5 * 0x28);
    }
    else {
      w = w - 0x50;
      bVar2 = false;
LAB_00236128:
      iVar5 = 2;
    }
    if (buf != (char *)0x0 && 1 < buf_len) {
      buf[1] = '\0';
      *buf = (char)iVar5 + '0';
      buf_len = buf_len + -1;
      buf = buf + 1;
    }
    iVar4 = iVar4 + 1;
    if (bVar2) {
LAB_00236154:
      pcVar6 = BN_bn2dec(a_00);
      if (pcVar6 == (char *)0x0) {
LAB_002360b0:
        BN_free(a_00);
        return -1;
      }
      sVar7 = strlen(pcVar6);
      iVar5 = (int)sVar7;
      if (buf != (char *)0x0) {
        if (1 < buf_len) {
          buf_len = buf_len + -1;
          buf[0] = '.';
          buf[1] = '\0';
          buf = buf + 1;
        }
        lVar8 = (long)buf_len;
        OPENSSL_strlcpy(buf,pcVar6,lVar8);
        if (buf_len < iVar5) {
          buf_len = 0;
          buf = buf + lVar8;
        }
        else {
          buf = buf + iVar5;
          buf_len = buf_len - iVar5;
        }
      }
      iVar4 = iVar4 + 1 + iVar5;
      CRYPTO_free(pcVar6);
      goto LAB_002361cc;
    }
  }
  BIO_snprintf(acStack_28,0x25,".%lu",w);
  sVar7 = strlen(acStack_28);
  iVar5 = (int)sVar7;
  if (buf != (char *)0x0 && 0 < buf_len) {
    OPENSSL_strlcpy(buf,acStack_28,(long)buf_len);
    if (buf_len < iVar5) {
      buf = buf + buf_len;
      buf_len = 0;
    }
    else {
      buf = buf + iVar5;
      buf_len = buf_len - iVar5;
    }
  }
  iVar4 = iVar4 + iVar5;
LAB_002361cc:
  bVar3 = false;
  goto LAB_00236064;
}

