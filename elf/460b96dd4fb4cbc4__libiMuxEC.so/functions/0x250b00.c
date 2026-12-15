// 功能：功能未能确认；可见对 i2c_ASN1_BIT_STRING、memcpy 的调用。
// rea decompile_all
// name: asn1_ex_i2c
// address: 0x250b00
// body: available
// range: 0x250b00-0x250cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int asn1_ex_i2c(ASN1_VALUE **pval,uchar *cont,int *putype,ASN1_ITEM *it)

{
  int iVar1;
  long lVar2;
  ASN1_VALUE *pAVar3;
  void *__src;
  uchar **ppuVar4;
  code *pcVar5;
  uchar *local_18 [2];
  undefined1 local_1;
  
  local_18[0] = cont;
  if ((it->funcs != (void *)0x0) &&
     (pcVar5 = *(code **)((long)it->funcs + 0x30), pcVar5 != (code *)0x0)) {
    iVar1 = (*pcVar5)();
    return iVar1;
  }
  if (it->itype == '\0') {
    lVar2 = it->utype;
    if (lVar2 != 1) {
      pAVar3 = *pval;
      if (pAVar3 == (ASN1_VALUE *)0x0) {
        return -1;
      }
      goto LAB_00250b98;
    }
LAB_00250ba0:
    iVar1 = *putype;
  }
  else {
    pAVar3 = *pval;
    if (pAVar3 == (ASN1_VALUE *)0x0) {
      return -1;
    }
    if (it->itype == '\x05') {
      iVar1 = *(int *)(pAVar3 + 4);
      *putype = iVar1;
    }
    else {
      lVar2 = it->utype;
LAB_00250b98:
      if (lVar2 != -4) goto LAB_00250ba0;
      pval = (ASN1_VALUE **)(pAVar3 + 8);
      iVar1 = *(int *)pAVar3;
      *putype = iVar1;
    }
  }
  if (iVar1 == 3) {
    ppuVar4 = local_18;
    if (cont == (uchar *)0x0) {
      ppuVar4 = (uchar **)0x0;
    }
    iVar1 = i2c_ASN1_BIT_STRING((ASN1_BIT_STRING *)*pval,ppuVar4);
    return iVar1;
  }
  if (iVar1 < 4) {
    if (iVar1 == 1) {
      iVar1 = *(int *)pval;
      if (iVar1 == -1) {
        return -1;
      }
      if (it->utype != -4) {
        if (iVar1 == 0) {
          if (it->size == 0) {
            return -1;
          }
        }
        else if (0 < it->size) {
          return -1;
        }
      }
      local_1 = (undefined1)iVar1;
      if (cont == (uchar *)0x0) {
        return 1;
      }
      memcpy(cont,&local_1,1);
      return 1;
    }
    if (iVar1 == 2) {
LAB_00250bf8:
      ppuVar4 = local_18;
      if (cont == (uchar *)0x0) {
        ppuVar4 = (uchar **)0x0;
      }
      iVar1 = i2c_ASN1_INTEGER((ASN1_INTEGER *)*pval,ppuVar4);
      return iVar1;
    }
  }
  else {
    if (iVar1 == 6) {
      __src = *(void **)(*pval + 0x18);
      iVar1 = *(int *)(*pval + 0x14);
      if (__src == (void *)0x0 || iVar1 == 0) {
        return -1;
      }
      if (cont == (uchar *)0x0) {
        return iVar1;
      }
      goto LAB_00250bf0;
    }
    if (iVar1 == 10) goto LAB_00250bf8;
    if (iVar1 == 5) {
      return 0;
    }
  }
  pAVar3 = *pval;
  if ((it->size == 0x800) && (((uint)*(undefined8 *)(pAVar3 + 0x10) >> 4 & 1) != 0)) {
    if (cont == (uchar *)0x0) {
      return -2;
    }
    *(int *)pAVar3 = 0;
    *(uchar **)(pAVar3 + 8) = cont;
    return -2;
  }
  iVar1 = *(int *)pAVar3;
  if (cont == (uchar *)0x0) {
    return iVar1;
  }
  if (iVar1 == 0) {
    return 0;
  }
  __src = *(void **)(pAVar3 + 8);
LAB_00250bf0:
  memcpy(cont,__src,(long)iVar1);
  return iVar1;
}

