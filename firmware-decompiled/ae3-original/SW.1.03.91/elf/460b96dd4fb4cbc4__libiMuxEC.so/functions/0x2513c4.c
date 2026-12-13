// 功能：功能未能确认；可见对 ASN1_item_ex_i2d、ASN1_object_size 的调用。
// rea decompile_all
// name: FUN_002513c4
// address: 0x2513c4
// body: available
// range: 0x2513c4-0x2513c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002513c4(ASN1_VALUE **param_1,uchar **param_2,ulong *param_3,int param_4,ulong param_5)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *ptr;
  uchar *ptr_00;
  undefined8 *puVar7;
  _STACK *p_Var8;
  uint uVar9;
  ulong uVar10;
  ASN1_ITEM *it;
  uint aclass;
  uint uStack_38;
  uint uStack_30;
  int iStack_28;
  uint uStack_24;
  ASN1_VALUE *pAStack_18;
  ASN1_VALUE *pAStack_10;
  uchar *puStack_8;
  
  uVar10 = *param_3;
  uVar9 = (uint)uVar10;
  if ((uVar10 & 0x18) == 0) {
    uStack_38 = (uint)param_5 & 0xc0;
    if (param_4 == -1) {
      uStack_38 = 0;
    }
    iVar5 = 1;
    if ((uVar9 >> 0xb & 1) != 0) {
      iVar5 = ((uint)(param_5 >> 0xb) & 1) + 1;
    }
  }
  else {
    if (param_4 != -1) {
      return -1;
    }
    param_4 = (int)param_3[1];
    iVar5 = 1;
    uStack_38 = uVar9 & 0xc0;
    if ((uVar9 >> 0xb & 1) != 0) {
      iVar5 = ((uint)(param_5 >> 0xb) & 1) + 1;
    }
  }
  aclass = (uint)param_5 & 0xffffff3f;
  if ((uVar10 & 6) == 0) {
    if ((uVar9 >> 4 & 1) == 0) {
      iVar5 = ASN1_item_ex_i2d(param_1,param_2,(ASN1_ITEM *)param_3[4],param_4,uStack_38 | aclass);
      return iVar5;
    }
    iVar4 = ASN1_item_ex_i2d(param_1,(uchar **)0x0,(ASN1_ITEM *)param_3[4],-1,aclass);
    iVar6 = 0;
    if ((iVar4 != 0) &&
       (iVar6 = ASN1_object_size(iVar5,iVar4,param_4), !(param_2 == (uchar **)0x0 || iVar6 == -1)))
    {
      ASN1_put_object(param_2,iVar5,iVar4,param_4,uStack_38);
      ASN1_item_ex_i2d(param_1,param_2,(ASN1_ITEM *)param_3[4],-1,aclass);
      if (iVar5 == 2) {
        ASN1_put_eoc(param_2);
      }
    }
  }
  else {
    p_Var8 = (_STACK *)*param_1;
    iVar6 = 0;
    if (p_Var8 != (_STACK *)0x0) {
      uStack_30 = uVar9 & 2;
      iStack_28 = param_4;
      if ((uVar9 >> 1 & 1) == 0) {
        if ((param_4 == -1) || (uStack_24 = uVar9 & 0x10, (uVar9 >> 4 & 1) != 0)) {
          iStack_28 = 0x10;
          uStack_24 = 0;
        }
        else {
          uStack_30 = uStack_38;
        }
      }
      else {
        uStack_30 = uVar9 & 4;
        if ((uVar9 >> 2 & 1) == 0) {
          uStack_24 = 1;
          iStack_28 = 0x11;
          if (param_4 != -1) {
            iStack_28 = param_4;
            if ((uVar10 & 0x10) != 0) {
              iStack_28 = 0x11;
            }
            uStack_30 = uStack_38;
            if ((uVar10 & 0x10) != 0) {
              uStack_30 = 0;
            }
          }
        }
        else if (param_4 == -1) {
          uStack_30 = 0;
          uStack_24 = 2;
          iStack_28 = 0x11;
        }
        else {
          uStack_30 = uStack_38;
          if ((uVar10 & 0x10) != 0) {
            uStack_30 = 0;
          }
          if ((uVar10 & 0x10) != 0) {
            iStack_28 = 0x11;
          }
          uStack_24 = 2;
        }
      }
      iVar6 = 0;
      iVar4 = 0;
      do {
        iVar3 = sk_num(p_Var8);
        if (iVar3 <= iVar4) {
          iVar4 = ASN1_object_size(iVar5,iVar6,iStack_28);
          if (iVar4 == -1) {
            return -1;
          }
          if ((uVar9 >> 4 & 1) == 0) {
            iVar3 = iVar4;
            if (param_2 == (uchar **)0x0) {
              return iVar4;
            }
          }
          else {
            iVar3 = ASN1_object_size(iVar5,iVar4,param_4);
            if (param_2 == (uchar **)0x0 || iVar3 == -1) {
              return iVar3;
            }
            ASN1_put_object(param_2,iVar5,iVar4,param_4,uStack_38);
          }
          ASN1_put_object(param_2,iVar5,iVar6,iStack_28,uStack_30);
          puStack_8 = (uchar *)0x0;
          it = (ASN1_ITEM *)param_3[4];
          if ((uStack_24 == 0) || (iVar4 = sk_num(p_Var8), iVar4 < 2)) {
            iVar6 = 0;
            while( true ) {
              iVar4 = sk_num(p_Var8);
              if (iVar4 <= iVar6) break;
              pAStack_10 = sk_value(p_Var8,iVar6);
              ASN1_item_ex_i2d(&pAStack_10,param_2,it,-1,aclass);
              iVar6 = iVar6 + 1;
            }
          }
          else {
            iVar4 = sk_num(p_Var8);
            ptr = CRYPTO_malloc(iVar4 * 0x18,"tasn_enc.c",0x1ba);
            if (ptr != (undefined8 *)0x0) {
              ptr_00 = CRYPTO_malloc(iVar6,"tasn_enc.c",0x1bd);
              if (ptr_00 == (uchar *)0x0) {
                CRYPTO_free(ptr);
              }
              else {
                puVar7 = ptr;
                iVar6 = 0;
                puStack_8 = ptr_00;
                while( true ) {
                  iVar4 = sk_num(p_Var8);
                  if (iVar4 <= iVar6) break;
                  pAStack_10 = sk_value(p_Var8,iVar6);
                  *puVar7 = puStack_8;
                  iVar4 = ASN1_item_ex_i2d(&pAStack_10,&puStack_8,it,-1,aclass);
                  *(int *)(puVar7 + 1) = iVar4;
                  puVar7[2] = pAStack_10;
                  puVar7 = puVar7 + 3;
                  iVar6 = iVar6 + 1;
                }
                iVar6 = sk_num(p_Var8);
                qsort(ptr,(long)iVar6,0x18,FUN_00250ac0);
                puStack_8 = *param_2;
                puVar7 = ptr;
                iVar6 = 0;
                while( true ) {
                  iVar4 = sk_num(p_Var8);
                  if (iVar4 <= iVar6) break;
                  memcpy(puStack_8,(void *)*puVar7,(long)*(int *)(puVar7 + 1));
                  puStack_8 = puStack_8 + *(int *)(puVar7 + 1);
                  puVar7 = puVar7 + 3;
                  iVar6 = iVar6 + 1;
                }
                *param_2 = puStack_8;
                if (uStack_24 == 2) {
                  puVar7 = ptr;
                  for (iVar6 = 0; iVar4 = sk_num(p_Var8), iVar6 < iVar4; iVar6 = iVar6 + 1) {
                    puVar2 = puVar7 + 2;
                    puVar7 = puVar7 + 3;
                    sk_set(p_Var8,iVar6,(void *)*puVar2);
                  }
                }
                CRYPTO_free(ptr);
                CRYPTO_free(ptr_00);
              }
            }
          }
          if (iVar5 != 2) {
            return iVar3;
          }
          ASN1_put_eoc(param_2);
          if ((uVar10 & 0x10) == 0) {
            return iVar3;
          }
          ASN1_put_eoc(param_2);
          return iVar3;
        }
        pAStack_18 = sk_value(p_Var8,iVar4);
        iVar3 = ASN1_item_ex_i2d(&pAStack_18,(uchar **)0x0,(ASN1_ITEM *)param_3[4],-1,aclass);
        if (iVar3 == -1) {
          return -1;
        }
        bVar1 = iVar6 <= 0x7fffffff - iVar3;
        iVar6 = iVar6 + iVar3;
        iVar4 = iVar4 + 1;
      } while (bVar1);
      return -1;
    }
  }
  return iVar6;
}

