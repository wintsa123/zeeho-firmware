// 功能：功能未能确认；可见对 ASN1_item_ex_i2d、ASN1_object_size 的调用。
// rea decompile_all
// name: ASN1_template_i2d
// address: 0x251a88
// body: available
// range: 0x251a88-0x251f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_template_i2d(ASN1_VALUE **pval,uchar **out,ASN1_TEMPLATE *tt)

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
  uint local_2c;
  int local_28;
  uint local_24;
  ASN1_VALUE *local_18;
  ASN1_VALUE *local_10;
  uchar *local_8;
  
  iVar6 = -1;
  uVar10 = tt->flags;
  uVar9 = (uint)uVar10;
  aclass = uVar9 & 0x18;
  if ((uVar10 & 0x18) != 0) {
    iVar6 = (int)tt->tag;
    aclass = uVar9 & 0xc0;
  }
  if ((uVar10 & 6) == 0) {
    if ((uVar9 >> 4 & 1) == 0) {
      iVar6 = ASN1_item_ex_i2d(pval,out,tt->item,iVar6,aclass);
      return iVar6;
    }
    iVar4 = ASN1_item_ex_i2d(pval,(uchar **)0x0,tt->item,-1,0);
    iVar5 = 0;
    if ((iVar4 != 0) &&
       (iVar5 = ASN1_object_size(1,iVar4,iVar6), !(out == (uchar **)0x0 || iVar5 == -1))) {
      ASN1_put_object(out,1,iVar4,iVar6,aclass);
      ASN1_item_ex_i2d(pval,out,tt->item,-1,0);
    }
  }
  else {
    p_Var8 = (_STACK *)*pval;
    iVar5 = 0;
    if (p_Var8 != (_STACK *)0x0) {
      local_28 = iVar6;
      if ((uVar9 >> 1 & 1) == 0) {
        if ((iVar6 == -1) || (local_24 = uVar9 & 0x10, (uVar9 >> 4 & 1) != 0)) {
          local_28 = 0x10;
          local_24 = 0;
          local_2c = uVar9 & 2;
        }
        else {
          local_2c = aclass;
        }
      }
      else {
        local_2c = uVar9 & 4;
        if ((uVar9 >> 2 & 1) == 0) {
          if (iVar6 == -1) {
            local_24 = 1;
            local_28 = 0x11;
          }
          else {
            if ((uVar10 & 0x10) != 0) {
              local_28 = 0x11;
            }
            local_24 = 1;
            local_2c = aclass;
            if ((uVar10 & 0x10) != 0) {
              local_2c = 0;
            }
          }
        }
        else if (iVar6 == -1) {
          local_2c = 0;
          local_24 = 2;
          local_28 = 0x11;
        }
        else {
          local_2c = aclass;
          if ((uVar10 & 0x10) != 0) {
            local_2c = 0;
          }
          if ((uVar10 & 0x10) != 0) {
            local_28 = 0x11;
          }
          local_24 = 2;
        }
      }
      iVar5 = 0;
      iVar4 = 0;
      while( true ) {
        iVar3 = sk_num(p_Var8);
        if (iVar3 <= iVar4) break;
        local_18 = sk_value(p_Var8,iVar4);
        iVar3 = ASN1_item_ex_i2d(&local_18,(uchar **)0x0,tt->item,-1,0);
        if (iVar3 == -1) {
          return -1;
        }
        bVar1 = 0x7fffffff - iVar3 < iVar5;
        iVar5 = iVar5 + iVar3;
        iVar4 = iVar4 + 1;
        if (bVar1) {
          return -1;
        }
      }
      iVar4 = ASN1_object_size(1,iVar5,local_28);
      if (iVar4 == -1) {
        return -1;
      }
      if ((uVar9 >> 4 & 1) == 0) {
        iVar3 = iVar4;
        if (out == (uchar **)0x0) {
          return iVar4;
        }
      }
      else {
        iVar3 = ASN1_object_size(1,iVar4,iVar6);
        if (out == (uchar **)0x0 || iVar3 == -1) {
          return iVar3;
        }
        ASN1_put_object(out,1,iVar4,iVar6,aclass);
      }
      ASN1_put_object(out,1,iVar5,local_28,local_2c);
      local_8 = (uchar *)0x0;
      it = tt->item;
      if ((local_24 == 0) || (iVar6 = sk_num(p_Var8), iVar6 < 2)) {
        iVar6 = 0;
        while( true ) {
          iVar5 = sk_num(p_Var8);
          if (iVar5 <= iVar6) break;
          local_10 = sk_value(p_Var8,iVar6);
          ASN1_item_ex_i2d(&local_10,out,it,-1,0);
          iVar6 = iVar6 + 1;
        }
        return iVar3;
      }
      iVar6 = sk_num(p_Var8);
      ptr = CRYPTO_malloc(iVar6 * 0x18,"tasn_enc.c",0x1ba);
      if (ptr == (undefined8 *)0x0) {
        return iVar3;
      }
      ptr_00 = CRYPTO_malloc(iVar5,"tasn_enc.c",0x1bd);
      if (ptr_00 == (uchar *)0x0) {
        CRYPTO_free(ptr);
        return iVar3;
      }
      puVar7 = ptr;
      iVar6 = 0;
      local_8 = ptr_00;
      while( true ) {
        iVar5 = sk_num(p_Var8);
        if (iVar5 <= iVar6) break;
        local_10 = sk_value(p_Var8,iVar6);
        *puVar7 = local_8;
        iVar5 = ASN1_item_ex_i2d(&local_10,&local_8,it,-1,0);
        *(int *)(puVar7 + 1) = iVar5;
        puVar7[2] = local_10;
        puVar7 = puVar7 + 3;
        iVar6 = iVar6 + 1;
      }
      iVar6 = sk_num(p_Var8);
      qsort(ptr,(long)iVar6,0x18,FUN_00250ac0);
      local_8 = *out;
      puVar7 = ptr;
      iVar6 = 0;
      while( true ) {
        iVar5 = sk_num(p_Var8);
        if (iVar5 <= iVar6) break;
        memcpy(local_8,(void *)*puVar7,(long)*(int *)(puVar7 + 1));
        local_8 = local_8 + *(int *)(puVar7 + 1);
        puVar7 = puVar7 + 3;
        iVar6 = iVar6 + 1;
      }
      *out = local_8;
      if (local_24 == 2) {
        puVar7 = ptr;
        for (iVar6 = 0; iVar5 = sk_num(p_Var8), iVar6 < iVar5; iVar6 = iVar6 + 1) {
          puVar2 = puVar7 + 2;
          puVar7 = puVar7 + 3;
          sk_set(p_Var8,iVar6,(void *)*puVar2);
        }
      }
      CRYPTO_free(ptr);
      CRYPTO_free(ptr_00);
      return iVar3;
    }
  }
  return iVar5;
}

