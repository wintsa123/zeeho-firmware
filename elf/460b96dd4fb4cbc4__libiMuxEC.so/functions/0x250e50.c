// 功能：功能未能确认；可见对 asn1_get_choice_selector、asn1_get_field_ptr 的调用。
// rea decompile_all
// name: ASN1_item_ex_i2d
// address: 0x250e50
// body: available
// range: 0x250e50-0x2512eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_item_ex_i2d(ASN1_VALUE **pval,uchar **out,ASN1_ITEM *it,int tag,int aclass)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ASN1_VALUE *pAVar5;
  ASN1_VALUE **ppAVar6;
  ASN1_TEMPLATE *pAVar7;
  void *pvVar8;
  byte *pbVar9;
  ASN1_TEMPLATE *pAVar10;
  code *pcVar11;
  long lVar12;
  uint local_14;
  int local_4;
  
  bVar2 = it->itype;
  pvVar8 = it->funcs;
  if (bVar2 == 0) {
LAB_00250e80:
    if (it->templates == (ASN1_TEMPLATE *)0x0) {
      iVar3 = FUN_00250cd8(pval,out,it,tag,aclass);
      return iVar3;
    }
    iVar3 = FUN_002513c8(pval,out);
    return iVar3;
  }
  pAVar5 = *pval;
  if (pAVar5 == (ASN1_VALUE *)0x0) {
LAB_00250f34:
    iVar3 = 0;
  }
  else {
    local_14 = (uint)bVar2;
    if ((pvVar8 == (void *)0x0) ||
       (pcVar11 = *(code **)((long)pvVar8 + 0x18), pcVar11 == (code *)0x0)) {
      if (local_14 != 3) {
        if (3 < bVar2) {
          if (local_14 == 5) goto LAB_00251024;
          if (local_14 < 5) goto LAB_00250fe8;
          if (bVar2 != 6) {
            return 0;
          }
          pcVar11 = (code *)0x0;
          goto LAB_00250ed8;
        }
        if (local_14 == 1) {
          pcVar11 = (code *)0x0;
          goto LAB_00250ee4;
        }
        if (local_14 < 2) goto LAB_00250e80;
        iVar3 = asn1_get_choice_selector(pval,it);
        if ((-1 < iVar3) && ((long)iVar3 < it->tcount)) goto LAB_002511e4;
        goto LAB_00250f34;
      }
      pcVar11 = *(code **)((long)pvVar8 + 0x18);
    }
    else if (local_14 != 3) {
      if (bVar2 < 4) {
        if (local_14 != 1) {
          if (bVar2 != 2) {
            return 0;
          }
          iVar3 = (*pcVar11)(6,pval,it,0);
          if (iVar3 != 0) {
            iVar3 = asn1_get_choice_selector(pval,it);
            if ((iVar3 < 0) || (it->tcount <= (long)iVar3)) {
              (*pcVar11)(7,pval,it,0);
              return 0;
            }
LAB_002511e4:
            pAVar10 = it->templates;
            ppAVar6 = asn1_get_field_ptr(pval,pAVar10 + iVar3);
            iVar3 = FUN_002513c8(ppAVar6,out,pAVar10 + iVar3,0xffffffff,aclass);
            return iVar3;
          }
          goto LAB_00250f34;
        }
      }
      else {
        if (local_14 == 5) {
LAB_00251024:
          iVar3 = FUN_00250cd8(pval,out,it,0xffffffff,aclass);
          return iVar3;
        }
        if (local_14 < 5) {
LAB_00250fe8:
          iVar3 = (**(code **)((long)pvVar8 + 0x28))(pval,out,it,tag,aclass);
          return iVar3;
        }
        if (local_14 != 6) {
          return 0;
        }
LAB_00250ed8:
        local_14 = ((uint)aclass >> 0xb & 1) + 1;
      }
LAB_00250ee4:
      iVar3 = asn1_enc_restore(&local_4,out,pval,it);
      if (-1 < iVar3) {
        if (iVar3 != 0) {
          return local_4;
        }
        local_4 = 0;
        if (tag == -1) {
          aclass = aclass & 0xffffff3f;
          tag = 0x10;
        }
        if ((pcVar11 == (code *)0x0) || (iVar3 = (*pcVar11)(6,pval,it,0), iVar3 != 0)) {
          pAVar10 = it->templates;
          lVar12 = 1;
          if (it->tcount < 1) {
          }
          else {
            do {
              pAVar7 = asn1_do_adb(pval,pAVar10,1);
              if (pAVar7 == (ASN1_TEMPLATE *)0x0) goto LAB_00250f34;
              ppAVar6 = asn1_get_field_ptr(pval,pAVar7);
              iVar3 = FUN_002513c8(ppAVar6,0,pAVar7,0xffffffff,aclass);
              if (iVar3 == -1) {
                return -1;
              }
              pAVar10 = pAVar10 + 1;
              iVar4 = local_4 + iVar3;
              if (0x7fffffff - local_4 < iVar3) {
                return -1;
              }
              bVar1 = lVar12 < it->tcount;
              lVar12 = lVar12 + 1;
              local_4 = iVar4;
            } while (bVar1);
          }
          iVar3 = ASN1_object_size(local_14,local_4,tag);
          if (out == (uchar **)0x0 || iVar3 == -1) {
            return iVar3;
          }
          ASN1_put_object(out,local_14,local_4,tag,aclass);
          pAVar10 = it->templates;
          if (0 < it->tcount) {
            lVar12 = 1;
            do {
              pAVar7 = asn1_do_adb(pval,pAVar10,1);
              if (pAVar7 == (ASN1_TEMPLATE *)0x0) goto LAB_00250f34;
              ppAVar6 = asn1_get_field_ptr(pval,pAVar7);
              pAVar10 = pAVar10 + 1;
              FUN_002513c8(ppAVar6,out,pAVar7,0xffffffff,aclass);
              bVar1 = lVar12 < it->tcount;
              lVar12 = lVar12 + 1;
            } while (bVar1);
          }
          if (local_14 == 2) {
            ASN1_put_eoc(out);
          }
          if (pcVar11 == (code *)0x0) {
            return iVar3;
          }
          iVar4 = (*pcVar11)(7,pval,it,0);
          if (iVar4 != 0) {
            return iVar3;
          }
        }
      }
      goto LAB_00250f34;
    }
    if (out == (uchar **)0x0) {
      iVar3 = (*pcVar11)(pAVar5,0);
    }
    else {
      pbVar9 = *out;
      iVar3 = (*pcVar11)(pAVar5,out);
      if (tag != -1) {
        *pbVar9 = *pbVar9 & 0x20 | (byte)aclass | (byte)tag;
      }
    }
  }
  return iVar3;
}

