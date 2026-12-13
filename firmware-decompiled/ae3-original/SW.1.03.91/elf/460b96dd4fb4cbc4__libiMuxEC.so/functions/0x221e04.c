// 功能：功能未能确认；可见对 OBJ_obj2nid、OBJ_nid2ln 的调用。
// rea decompile_all
// name: FUN_00221e04
// address: 0x221e04
// body: available
// range: 0x221e04-0x221e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00221e04(char *param_1,int param_2,ASN1_OBJECT *param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  ulong w;
  ulong uVar8;
  byte *pbVar9;
  int iVar10;
  ulong uVar11;
  BIGNUM *a;
  byte bVar12;
  char acStack_28 [40];
  
  if (param_1 != (char *)0x0 && 0 < param_2) {
    *param_1 = '\0';
  }
  if ((param_3 != (ASN1_OBJECT *)0x0) && (pbVar9 = param_3->data, pbVar9 != (byte *)0x0)) {
    if (param_4 == 0) {
      iVar5 = OBJ_obj2nid(param_3);
      if (iVar5 == 0) {
        pbVar9 = param_3->data;
      }
      else {
        pcVar6 = OBJ_nid2ln(iVar5);
        if ((pcVar6 != (char *)0x0) || (pcVar6 = OBJ_nid2sn(iVar5), pcVar6 != (char *)0x0)) {
          if (param_1 != (char *)0x0) {
            BUF_strlcpy(param_1,pcVar6,(long)param_2);
          }
          sVar7 = strlen(pcVar6);
          return sVar7 & 0xffffffff;
        }
        pbVar9 = param_3->data;
      }
    }
    iVar5 = param_3->length;
    if (0 < iVar5) {
      bVar3 = true;
      uVar11 = 0;
      a = (BIGNUM *)0x0;
LAB_00221e7c:
      iVar10 = (int)uVar11;
      uVar11 = 0;
      bVar2 = false;
LAB_00221e88:
      bVar12 = *pbVar9;
      iVar5 = iVar5 + -1;
      if (iVar5 == 0 && (char)bVar12 < '\0') {
LAB_00221ef8:
        if (a == (BIGNUM *)0x0) {
          return 0xffffffff;
        }
LAB_00221f24:
        BN_free(a);
        return 0xffffffff;
      }
      do {
        pbVar9 = pbVar9 + 1;
        w = (ulong)(bVar12 & 0x7f);
        if (bVar2) {
          iVar4 = BN_add_word(a,w);
          if (iVar4 == 0) goto LAB_00221ef8;
          if (-1 < (char)bVar12) {
            if (bVar3) {
              bVar3 = true;
              if (uVar11 < 0x50) goto LAB_00222014;
              iVar4 = BN_sub_word(a,0x50);
              if (iVar4 != 0) {
                iVar4 = 2;
                goto LAB_00222034;
              }
            }
            else {
LAB_00221f68:
              pcVar6 = BN_bn2dec(a);
              if (pcVar6 != (char *)0x0) {
                sVar7 = strlen(pcVar6);
                iVar4 = (int)sVar7;
                if (param_1 != (char *)0x0) {
                  if (1 < param_2) {
                    param_2 = param_2 + -1;
                    param_1[0] = '.';
                    param_1[1] = '\0';
                    param_1 = param_1 + 1;
                  }
                  BUF_strlcpy(param_1,pcVar6,(long)param_2);
                  if (param_2 < iVar4) {
                    param_1 = param_1 + param_2;
                    param_2 = 0;
                  }
                  else {
                    param_1 = param_1 + iVar4;
                    param_2 = param_2 - iVar4;
                  }
                }
                uVar1 = iVar10 + 1 + iVar4;
                CRYPTO_free(pcVar6);
                goto LAB_00222078;
              }
            }
            goto LAB_00221ef8;
          }
        }
        else {
          uVar8 = uVar11 | w;
          if (-1 < (char)bVar12) {
            uVar11 = uVar8;
            if (bVar3) {
              if (uVar8 < 0x50) {
                bVar3 = false;
LAB_00222014:
                iVar4 = (int)(uVar11 / 0x28);
                uVar11 = uVar11 - (long)(iVar4 * 0x28);
              }
              else {
                uVar11 = uVar8 - 0x50;
                bVar3 = false;
                iVar4 = 2;
              }
LAB_00222034:
              if ((param_1 != (char *)0x0 && param_2 != 1) &&
                  (param_1 == (char *)0x0 || 0 < param_2)) {
                param_1[1] = '\0';
                *param_1 = (char)iVar4 + '0';
                param_2 = param_2 + -1;
                param_1 = param_1 + 1;
              }
              iVar10 = iVar10 + 1;
              if (bVar3) goto LAB_00221f68;
            }
            BIO_snprintf(acStack_28,0x25,".%lu",uVar11);
            sVar7 = strlen(acStack_28);
            iVar4 = (int)sVar7;
            if ((param_1 != (char *)0x0 && param_2 != 0) && (param_1 == (char *)0x0 || -1 < param_2)
               ) {
              BUF_strlcpy(param_1,acStack_28,(long)param_2);
              if (param_2 < iVar4) {
                param_1 = param_1 + param_2;
                param_2 = 0;
              }
              else {
                param_1 = param_1 + iVar4;
                param_2 = param_2 - iVar4;
              }
            }
            uVar1 = iVar10 + iVar4;
LAB_00222078:
            uVar11 = (ulong)uVar1;
            bVar3 = false;
            if (iVar5 < 1) {
              if (a == (BIGNUM *)0x0) {
                return uVar11;
              }
              BN_free(a);
              return uVar11;
            }
            goto LAB_00221e7c;
          }
          if (uVar8 < 0x200000000000000) goto LAB_00221fd4;
          if ((a == (BIGNUM *)0x0) && (a = BN_new(), a == (BIGNUM *)0x0)) {
            return 0xffffffff;
          }
          iVar4 = BN_set_word(a,uVar11 & 0xffffffff | w);
          uVar11 = uVar8;
          if (iVar4 == 0) goto LAB_00221f24;
        }
        iVar4 = BN_lshift(a,a,7);
        if (iVar4 == 0) goto LAB_00221ef8;
        bVar12 = *pbVar9;
        iVar5 = iVar5 + -1;
        bVar2 = true;
        if (iVar5 == 0 && (char)bVar12 < '\0') goto LAB_00221ef8;
      } while( true );
    }
  }
  return 0;
LAB_00221fd4:
  uVar11 = uVar8 << 7;
  goto LAB_00221e88;
}

