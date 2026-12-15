// 功能：功能未能确认；可见对 ASN1_object_size、ASN1_put_object 的调用。
// rea decompile_all
// name: ASN1_item_ex_i2d
// address: 0x189efc
// body: available
// range: 0x189efc-0x18a263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_item_ex_i2d(ASN1_VALUE **pval,uchar **out,ASN1_ITEM *it,int tag,int aclass)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  ASN1_TEMPLATE *pAVar7;
  ASN1_TEMPLATE *pAVar8;
  code *pcVar9;
  long lVar10;
  int local_4;
  
  pvVar6 = it->funcs;
  cVar1 = it->itype;
  if (cVar1 == '\0') {
    if (pvVar6 != (void *)0x0) goto LAB_00189f4c;
switchD_00189f70_caseD_0:
    pAVar8 = it->templates;
    if (pAVar8 == (ASN1_TEMPLATE *)0x0) {
LAB_00189f7c:
      iVar3 = FUN_00189da0(pval,out,it,tag,aclass);
      return iVar3;
    }
LAB_0018a25c:
    iVar3 = FUN_0018a360(pval,out,pAVar8,tag,aclass);
    return iVar3;
  }
  if (*pval == (ASN1_VALUE *)0x0) {
    return 0;
  }
  if (pvVar6 != (void *)0x0) {
LAB_00189f4c:
    pcVar9 = *(code **)((long)pvVar6 + 0x18);
    if (pcVar9 == (code *)0x0) goto code_r0x00189f5c;
    switch(cVar1) {
    case '\0':
      goto switchD_00189f70_caseD_0;
    case '\x01':
      goto switchD_0018a23c_caseD_1;
    case '\x02':
      iVar3 = (*pcVar9)(6,pval,it,0);
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_00189fc8;
    default:
      goto LAB_00189f90;
    case '\x04':
      goto switchD_00189f70_caseD_4;
    case '\x05':
      goto switchD_00189f70_caseD_5;
    case '\x06':
      goto switchD_0018a23c_caseD_6;
    }
  }
code_r0x00189f5c:
  switch(cVar1) {
  case '\0':
    goto switchD_00189f70_caseD_0;
  case '\x01':
    pcVar9 = (code *)0x0;
switchD_0018a23c_caseD_1:
    iVar3 = 1;
    break;
  case '\x02':
    pcVar9 = (code *)0x0;
LAB_00189fc8:
    iVar3 = FUN_0018c0bc(pval,it);
    if ((iVar3 < 0) || (it->tcount <= (long)iVar3)) {
      if (pcVar9 == (code *)0x0) {
        return 0;
      }
      (*pcVar9)(7,pval,it,0);
      return 0;
    }
    pAVar8 = it->templates + iVar3;
    pval = (ASN1_VALUE **)FUN_0018c358(pval,pAVar8);
    tag = -1;
    goto LAB_0018a25c;
  default:
    goto LAB_00189f90;
  case '\x04':
switchD_00189f70_caseD_4:
    iVar3 = (**(code **)((long)pvVar6 + 0x28))(pval,out,it,tag,aclass);
    return iVar3;
  case '\x05':
switchD_00189f70_caseD_5:
    tag = -1;
    goto LAB_00189f7c;
  case '\x06':
    pcVar9 = (code *)0x0;
switchD_0018a23c_caseD_6:
    iVar3 = ((uint)aclass >> 0xb & 1) + 1;
  }
  iVar2 = FUN_0018c2dc(&local_4,out,pval,it);
  if (-1 < iVar2) {
    if (iVar2 != 0) {
      return local_4;
    }
    local_4 = 0;
    if (tag == -1) {
      aclass = aclass & 0xffffff3f;
      tag = 0x10;
    }
    if ((pcVar9 == (code *)0x0) || (iVar2 = (*pcVar9)(6,pval,it,0), iVar2 != 0)) {
      pAVar8 = it->templates;
      lVar10 = 0;
      while (lVar10 < it->tcount) {
        lVar4 = FUN_0018c368(pval,pAVar8 + lVar10,1);
        if (lVar4 == 0) {
          return 0;
        }
        uVar5 = FUN_0018c358(pval,lVar4);
        iVar2 = FUN_0018a360(uVar5,0,lVar4,0xffffffff,aclass);
        if (iVar2 == -1) {
          return -1;
        }
        lVar10 = lVar10 + 1;
        if (0x7fffffff - local_4 < iVar2) {
          return -1;
        }
        local_4 = local_4 + iVar2;
      }
      iVar2 = ASN1_object_size(iVar3,local_4,tag);
      if (out == (uchar **)0x0 || iVar2 == -1) {
        return iVar2;
      }
      lVar10 = 0;
      ASN1_put_object(out,iVar3,local_4,tag,aclass);
      pAVar8 = it->templates;
      while (pAVar7 = pAVar8 + lVar10, lVar10 < it->tcount) {
        lVar10 = lVar10 + 1;
        lVar4 = FUN_0018c368(pval,pAVar7,1);
        if (lVar4 == 0) {
          return 0;
        }
        uVar5 = FUN_0018c358(pval,lVar4);
        FUN_0018a360(uVar5,out,lVar4,0xffffffff,aclass);
      }
      if (iVar3 == 2) {
        ASN1_put_eoc(out);
      }
      if (pcVar9 == (code *)0x0) {
        return iVar2;
      }
      iVar3 = (*pcVar9)(7,pval,it,0);
      if (iVar3 != 0) {
        return iVar2;
      }
    }
  }
LAB_00189f90:
  return 0;
}

