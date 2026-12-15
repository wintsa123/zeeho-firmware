// 功能：功能未能确认；可见对 ASN1_item_ex_i2d、ASN1_object_size 的调用。
// rea decompile_all
// name: FUN_0018a360
// address: 0x18a360
// body: available
// range: 0x18a360-0x18a863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018a360(ASN1_VALUE *param_1,uchar **param_2,ulong *param_3,int param_4,ulong param_5)

{
  uint aclass;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ASN1_ITEM *it;
  uchar *__base;
  uchar *ptr;
  ASN1_VALUE *pAVar6;
  uint xclass;
  uchar *puVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint local_2c;
  uint local_28;
  ASN1_VALUE *local_20;
  ASN1_VALUE *local_18;
  ASN1_VALUE *local_10;
  uchar *local_8;
  
  uVar10 = *param_3;
  uVar9 = (uint)uVar10;
  pAVar6 = param_1;
  if ((uVar9 >> 0xc & 1) != 0) {
    pAVar6 = (ASN1_VALUE *)&local_20;
    local_20 = param_1;
  }
  xclass = uVar9 & 0x18;
  if ((uVar10 & 0x18) == 0) {
    if (param_4 != -1) {
      xclass = (uint)param_5 & 0xc0;
    }
LAB_0018a3b4:
    aclass = (uint)param_5 & 0xffffff3f;
    if ((uVar9 >> 0xb & 1) == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = ((uint)(param_5 >> 0xb) & 1) + 1;
    }
    if ((uVar10 & 6) == 0) {
      if ((uVar9 >> 4 & 1) == 0) {
        iVar5 = ASN1_item_ex_i2d((ASN1_VALUE **)pAVar6,param_2,(ASN1_ITEM *)param_3[4],param_4,
                                 xclass | aclass);
        return iVar5;
      }
      iVar4 = ASN1_item_ex_i2d((ASN1_VALUE **)pAVar6,(uchar **)0x0,(ASN1_ITEM *)param_3[4],-1,aclass
                              );
      if (iVar4 == 0) {
        return 0;
      }
      iVar2 = ASN1_object_size(iVar5,iVar4,param_4);
      if (param_2 == (uchar **)0x0 || iVar2 == -1) {
        return iVar2;
      }
      ASN1_put_object(param_2,iVar5,iVar4,param_4,xclass);
      ASN1_item_ex_i2d((ASN1_VALUE **)pAVar6,param_2,(ASN1_ITEM *)param_3[4],-1,aclass);
      if (iVar5 != 2) {
        return iVar2;
      }
    }
    else {
      pAVar6 = *(ASN1_VALUE **)pAVar6;
      if (pAVar6 == (ASN1_VALUE *)0x0) {
        return 0;
      }
      local_2c = uVar9 & 2;
      if ((uVar9 >> 1 & 1) == 0) {
        if (param_4 != -1) goto LAB_0018a3f4;
        iVar4 = 0x10;
        local_28 = 0;
      }
      else {
        local_2c = (uVar9 >> 2 & 1) + 1;
        if (param_4 == -1) {
          iVar4 = 0x11;
          local_28 = 0;
        }
        else {
LAB_0018a3f4:
          if ((uVar9 >> 4 & 1) == 0) {
            iVar4 = param_4;
            local_28 = xclass;
          }
          else {
            iVar4 = 0x10;
            if (local_2c != 0) {
              iVar4 = 0x11;
            }
            local_28 = 0;
          }
        }
      }
      iVar3 = 0;
      for (iVar2 = 0; iVar1 = OPENSSL_sk_num(pAVar6), iVar2 < iVar1; iVar2 = iVar2 + 1) {
        local_18 = (ASN1_VALUE *)OPENSSL_sk_value(pAVar6,iVar2);
        iVar1 = ASN1_item_ex_i2d(&local_18,(uchar **)0x0,(ASN1_ITEM *)param_3[4],-1,aclass);
        if ((iVar1 == -1) || (0x7fffffff - iVar1 < iVar3)) goto LAB_0018a56c;
        iVar3 = iVar3 + iVar1;
      }
      iVar1 = ASN1_object_size(iVar5,iVar3,iVar4);
      if (iVar1 == -1) goto LAB_0018a56c;
      if ((uVar9 >> 4 & 1) == 0) {
        iVar2 = iVar1;
      }
      else {
        iVar2 = ASN1_object_size(iVar5,iVar1,param_4);
      }
      if (param_2 == (uchar **)0x0 || iVar2 == -1) {
        return iVar2;
      }
      if ((uVar10 & 0x10) != 0) {
        ASN1_put_object(param_2,iVar5,iVar1,param_4,xclass);
      }
      ASN1_put_object(param_2,iVar5,iVar3,iVar4,local_28);
      local_8 = (uchar *)0x0;
      it = (ASN1_ITEM *)param_3[4];
      if ((local_2c == 0) || (iVar4 = OPENSSL_sk_num(pAVar6), iVar4 < 2)) {
        for (iVar4 = 0; iVar3 = OPENSSL_sk_num(pAVar6), iVar4 < iVar3; iVar4 = iVar4 + 1) {
          local_10 = (ASN1_VALUE *)OPENSSL_sk_value(pAVar6,iVar4);
          ASN1_item_ex_i2d(&local_10,param_2,it,-1,aclass);
        }
      }
      else {
        iVar4 = OPENSSL_sk_num(pAVar6);
        __base = CRYPTO_malloc(iVar4 * 0x18,"crypto/asn1/tasn_enc.c",0x180);
        if (__base != (uchar *)0x0) {
          ptr = CRYPTO_malloc(iVar3,"crypto/asn1/tasn_enc.c",0x183);
          if (ptr == (uchar *)0x0) {
            ptr = __base;
          }
          else {
            puVar7 = __base;
            local_8 = ptr;
            for (iVar4 = 0; iVar3 = OPENSSL_sk_num(pAVar6), iVar4 < iVar3; iVar4 = iVar4 + 1) {
              local_10 = (ASN1_VALUE *)OPENSSL_sk_value(pAVar6,iVar4);
              *(uchar **)puVar7 = local_8;
              iVar3 = ASN1_item_ex_i2d(&local_10,&local_8,it,-1,aclass);
              *(int *)(puVar7 + 8) = iVar3;
              *(ASN1_VALUE **)(puVar7 + 0x10) = local_10;
              puVar7 = puVar7 + 0x18;
            }
            iVar4 = OPENSSL_sk_num(pAVar6);
            qsort(__base,(long)iVar4,0x18,FUN_00189ebc);
            local_8 = *param_2;
            puVar7 = __base;
            for (iVar4 = 0; iVar3 = OPENSSL_sk_num(pAVar6), iVar4 < iVar3; iVar4 = iVar4 + 1) {
              memcpy(local_8,*(void **)puVar7,(long)*(int *)(puVar7 + 8));
              local_8 = local_8 + *(int *)(puVar7 + 8);
              puVar7 = puVar7 + 0x18;
            }
            *param_2 = local_8;
            if (local_2c == 2) {
              uVar8 = 0;
              while( true ) {
                iVar4 = OPENSSL_sk_num(pAVar6);
                if (iVar4 <= (int)uVar8) break;
                OPENSSL_sk_set(pAVar6,uVar8 & 0xffffffff,
                               *(undefined8 *)(__base + (uVar8 + 1) * 0x18 + -8));
                uVar8 = uVar8 + 1;
              }
            }
            CRYPTO_free(__base);
          }
          CRYPTO_free(ptr);
        }
      }
      if (iVar5 != 2) {
        return iVar2;
      }
      ASN1_put_eoc(param_2);
      if ((uVar10 & 0x10) == 0) {
        return iVar2;
      }
    }
    ASN1_put_eoc(param_2);
  }
  else {
    if (param_4 == -1) {
      param_4 = (int)param_3[1];
      xclass = uVar9 & 0xc0;
      goto LAB_0018a3b4;
    }
LAB_0018a56c:
    iVar2 = -1;
  }
  return iVar2;
}

