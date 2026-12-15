// 功能：功能未能确认；可见对 strlen、CRYPTO_free 的调用。
// rea decompile_all
// name: a2d_ASN1_OBJECT
// address: 0x17d598
// body: available
// range: 0x17d598-0x17d967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int a2d_ASN1_OBJECT(uchar *out,int olen,char *buf,int num)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  byte *pbVar8;
  uchar *ptr;
  ulong uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  BIGNUM *a;
  uint uVar14;
  ulong uVar15;
  byte *local_28;
  uchar local_18 [24];
  
  if (num == 0) {
    return 0;
  }
  if (num == -1) {
    sVar7 = strlen(buf);
    num = (int)sVar7;
  }
  uVar2 = (byte)*buf - 0x30;
  if (uVar2 < 3) {
    if (1 < num) {
      uVar14 = (uint)(byte)buf[1];
      iVar12 = num + -2;
      a = (BIGNUM *)0x0;
      iVar11 = 0x18;
      iVar13 = 0;
      ptr = local_18;
      local_28 = (byte *)(buf + 2);
      while( true ) {
        if (iVar12 == 0) {
          if (ptr != local_18) {
            CRYPTO_free(ptr);
          }
          BN_free(a);
          return iVar13;
        }
        if (uVar14 != 0x2e && uVar14 != 0x20) break;
        uVar15 = 0;
        bVar4 = false;
        do {
          iVar12 = iVar12 + -1;
          pbVar8 = local_28 + 1;
          uVar14 = (uint)*local_28;
          local_28 = pbVar8;
          if (uVar14 == 0x20 || uVar14 == 0x2e) break;
          iVar6 = FUN_001bf340(uVar14,4);
          if (iVar6 == 0) {
            iVar12 = 100;
            iVar11 = 0x82;
            goto LAB_0017d690;
          }
          if ((bool)(0x1999999999999990 < uVar15 & (bVar4 ^ 1U))) {
            if (((a == (BIGNUM *)0x0) && (a = BN_new(), a == (BIGNUM *)0x0)) ||
               (iVar6 = BN_set_word(a,uVar15), iVar6 == 0)) goto LAB_0017d738;
LAB_0017d748:
            iVar6 = BN_mul_word(a,10);
            if ((iVar6 == 0) || (iVar6 = BN_add_word(a,(long)(int)(uVar14 - 0x30)), iVar6 == 0))
            goto LAB_0017d738;
            bVar4 = true;
          }
          else {
            if (bVar4) goto LAB_0017d748;
            uVar15 = (long)(int)(uVar14 - 0x30) + uVar15 * 10;
          }
        } while (iVar12 != 0);
        if (iVar13 == 0) {
          if (0x27 < uVar15 && (int)uVar2 < 2) {
            iVar12 = 0x78;
            iVar11 = 0x93;
            goto LAB_0017d690;
          }
          if (!bVar4) {
            uVar15 = uVar15 + (long)(int)uVar2 * 0x28;
            goto LAB_0017d7ec;
          }
          iVar6 = BN_add_word(a,(long)(int)(uVar2 * 0x28));
          if (iVar6 != 0) goto LAB_0017d7c0;
          goto LAB_0017d738;
        }
        if (bVar4) {
LAB_0017d7c0:
          iVar6 = BN_num_bits(a);
          uVar1 = (iVar6 + 6) / 7;
          if ((int)uVar1 <= iVar11) {
LAB_0017d7dc:
            for (uVar15 = 0; iVar6 = (int)uVar15, uVar15 != uVar1; uVar15 = uVar15 + 1) {
              uVar9 = BN_div_word(a,0x80);
              if (uVar9 == 0xffffffffffffffff) goto LAB_0017d738;
              ptr[uVar15] = (uchar)uVar9;
            }
            goto LAB_0017d89c;
          }
          if (ptr != local_18) {
            CRYPTO_free(ptr);
          }
          iVar11 = uVar1 + 0x20;
          ptr = CRYPTO_malloc(iVar11,"crypto/asn1/a_object.c",0x8a);
          if (ptr != (uchar *)0x0) goto LAB_0017d7dc;
          goto LAB_0017d854;
        }
LAB_0017d7ec:
        lVar10 = 1;
        do {
          bVar3 = (byte)uVar15;
          iVar6 = (int)lVar10;
          uVar15 = uVar15 >> 7;
          ptr[lVar10 + -1] = bVar3 & 0x7f;
          lVar10 = lVar10 + 1;
        } while (uVar15 != 0);
LAB_0017d89c:
        iVar5 = iVar6 + iVar13;
        if (out != (uchar *)0x0) {
          if (olen < iVar6 + iVar13) {
            iVar12 = 0xa0;
            iVar11 = 0x6b;
            goto LAB_0017d690;
          }
          uVar15 = 0;
          while( true ) {
            uVar9 = uVar15 + 1;
            if (iVar6 - (int)uVar9 < 1) break;
            out[(long)iVar13 + uVar9 + -1] = ptr[~uVar15 + (long)iVar6] | 0x80;
            uVar15 = uVar9;
          }
          if (iVar6 < 1) {
            iVar6 = 1;
          }
          out[uVar15 + (long)iVar13] = *ptr;
          iVar5 = iVar13 + iVar6;
        }
        iVar13 = iVar5;
      }
      iVar12 = 0x57;
      iVar11 = 0x83;
LAB_0017d690:
      ERR_put_error(0xd,100,iVar11,"crypto/asn1/a_object.c",iVar12);
LAB_0017d738:
      if (ptr != local_18) {
LAB_0017d854:
        CRYPTO_free(ptr);
      }
      goto LAB_0017d628;
    }
    iVar12 = 0x4e;
    iVar11 = 0x8a;
  }
  else {
    iVar12 = 0x49;
    iVar11 = 0x7a;
  }
  a = (BIGNUM *)0x0;
  ERR_put_error(0xd,100,iVar11,"crypto/asn1/a_object.c",iVar12);
LAB_0017d628:
  BN_free(a);
  return 0;
}

