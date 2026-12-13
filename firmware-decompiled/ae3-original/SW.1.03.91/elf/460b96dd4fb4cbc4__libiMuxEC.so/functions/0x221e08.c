// 功能：功能未能确认；可见对 OBJ_obj2nid、OBJ_nid2ln 的调用。
// rea decompile_all
// name: OBJ_obj2txt
// address: 0x221e08
// body: available
// range: 0x221e08-0x2221b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_obj2txt(char *buf,int buf_len,ASN1_OBJECT *a,int no_name)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  ulong w;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  int iVar10;
  BIGNUM *a_00;
  byte bVar11;
  char acStack_28 [40];
  
  if (buf != (char *)0x0 && 0 < buf_len) {
    *buf = '\0';
  }
  if ((a != (ASN1_OBJECT *)0x0) && (pbVar9 = a->data, pbVar9 != (byte *)0x0)) {
    if (no_name == 0) {
      iVar4 = OBJ_obj2nid(a);
      if (iVar4 == 0) {
        pbVar9 = a->data;
      }
      else {
        pcVar5 = OBJ_nid2ln(iVar4);
        if ((pcVar5 != (char *)0x0) || (pcVar5 = OBJ_nid2sn(iVar4), pcVar5 != (char *)0x0)) {
          if (buf != (char *)0x0) {
            BUF_strlcpy(buf,pcVar5,(long)buf_len);
          }
          sVar6 = strlen(pcVar5);
          return (int)sVar6;
        }
        pbVar9 = a->data;
      }
    }
    iVar4 = a->length;
    if (0 < iVar4) {
      bVar2 = true;
      iVar10 = 0;
      a_00 = (BIGNUM *)0x0;
LAB_00221e7c:
      uVar7 = 0;
      bVar1 = false;
LAB_00221e88:
      bVar11 = *pbVar9;
      iVar4 = iVar4 + -1;
      if (iVar4 == 0 && (char)bVar11 < '\0') {
LAB_00221ef8:
        if (a_00 == (BIGNUM *)0x0) {
          return -1;
        }
LAB_00221f24:
        BN_free(a_00);
        return -1;
      }
      do {
        pbVar9 = pbVar9 + 1;
        w = (ulong)(bVar11 & 0x7f);
        if (bVar1) {
          iVar3 = BN_add_word(a_00,w);
          if (iVar3 == 0) goto LAB_00221ef8;
          if (-1 < (char)bVar11) {
            if (bVar2) {
              bVar2 = true;
              if (uVar7 < 0x50) goto LAB_00222014;
              iVar3 = BN_sub_word(a_00,0x50);
              if (iVar3 != 0) {
                iVar3 = 2;
                goto LAB_00222034;
              }
            }
            else {
LAB_00221f68:
              pcVar5 = BN_bn2dec(a_00);
              if (pcVar5 != (char *)0x0) {
                sVar6 = strlen(pcVar5);
                iVar3 = (int)sVar6;
                if (buf != (char *)0x0) {
                  if (1 < buf_len) {
                    buf_len = buf_len + -1;
                    buf[0] = '.';
                    buf[1] = '\0';
                    buf = buf + 1;
                  }
                  BUF_strlcpy(buf,pcVar5,(long)buf_len);
                  if (buf_len < iVar3) {
                    buf = buf + buf_len;
                    buf_len = 0;
                  }
                  else {
                    buf = buf + iVar3;
                    buf_len = buf_len - iVar3;
                  }
                }
                iVar10 = iVar10 + 1 + iVar3;
                CRYPTO_free(pcVar5);
                goto LAB_00222078;
              }
            }
            goto LAB_00221ef8;
          }
        }
        else {
          uVar8 = uVar7 | w;
          if (-1 < (char)bVar11) {
            uVar7 = uVar8;
            if (bVar2) {
              if (uVar8 < 0x50) {
                bVar2 = false;
LAB_00222014:
                iVar3 = (int)(uVar7 / 0x28);
                uVar7 = uVar7 - (long)(iVar3 * 0x28);
              }
              else {
                uVar7 = uVar8 - 0x50;
                bVar2 = false;
                iVar3 = 2;
              }
LAB_00222034:
              if ((buf != (char *)0x0 && buf_len != 1) && (buf == (char *)0x0 || 0 < buf_len)) {
                buf[1] = '\0';
                *buf = (char)iVar3 + '0';
                buf_len = buf_len + -1;
                buf = buf + 1;
              }
              iVar10 = iVar10 + 1;
              if (bVar2) goto LAB_00221f68;
            }
            BIO_snprintf(acStack_28,0x25,".%lu",uVar7);
            sVar6 = strlen(acStack_28);
            iVar3 = (int)sVar6;
            if ((buf != (char *)0x0 && buf_len != 0) && (buf == (char *)0x0 || -1 < buf_len)) {
              BUF_strlcpy(buf,acStack_28,(long)buf_len);
              if (buf_len < iVar3) {
                buf = buf + buf_len;
                buf_len = 0;
              }
              else {
                buf = buf + iVar3;
                buf_len = buf_len - iVar3;
              }
            }
            iVar10 = iVar10 + iVar3;
LAB_00222078:
            bVar2 = false;
            if (iVar4 < 1) {
              if (a_00 == (BIGNUM *)0x0) {
                return iVar10;
              }
              BN_free(a_00);
              return iVar10;
            }
            goto LAB_00221e7c;
          }
          if (uVar8 < 0x200000000000000) goto LAB_00221fd4;
          if ((a_00 == (BIGNUM *)0x0) && (a_00 = BN_new(), a_00 == (BIGNUM *)0x0)) {
            return -1;
          }
          iVar3 = BN_set_word(a_00,uVar7 & 0xffffffff | w);
          uVar7 = uVar8;
          if (iVar3 == 0) goto LAB_00221f24;
        }
        iVar3 = BN_lshift(a_00,a_00,7);
        if (iVar3 == 0) goto LAB_00221ef8;
        bVar11 = *pbVar9;
        iVar4 = iVar4 + -1;
        bVar1 = true;
        if (iVar4 == 0 && (char)bVar11 < '\0') goto LAB_00221ef8;
      } while( true );
    }
  }
  return 0;
LAB_00221fd4:
  uVar7 = uVar8 << 7;
  goto LAB_00221e88;
}

