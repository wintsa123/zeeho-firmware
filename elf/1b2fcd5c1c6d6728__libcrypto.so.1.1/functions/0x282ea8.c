// 功能：功能未能确认；可见对 IPAddressOrRange_new、IPAddressRange_new 的调用。
// rea decompile_all
// name: FUN_00282ea8
// address: 0x282ea8
// body: available
// range: 0x282ea8-0x28308f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x282efc to 0x282db4 FUN_00282db4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00282ea8(undefined8 *param_1,void *param_2,void *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  IPAddressOrRange *a;
  IPAddressRange *pIVar4;
  ASN1_BIT_STRING *pAVar5;
  long lVar6;
  uint uVar7;
  ASN1_BIT_STRING **ppAVar8;
  ulong uVar9;
  long lVar10;
  ASN1_BIT_STRING *pAVar11;
  
  lVar10 = (long)param_4;
  iVar1 = FUN_00282874(param_2,param_3,param_4);
  if (-1 < iVar1) {
    uVar3 = FUN_00282db4(param_1,param_2,iVar1);
    return uVar3;
  }
  a = IPAddressOrRange_new();
  if (a == (IPAddressOrRange *)0x0) {
    return 0;
  }
  a->type = 1;
  pIVar4 = IPAddressRange_new();
  (a->u).addressRange = pIVar4;
  if (pIVar4 != (IPAddressRange *)0x0) {
    if (pIVar4->min == (ASN1_BIT_STRING *)0x0) {
      pAVar11 = ASN1_BIT_STRING_new();
      pIVar4->min = pAVar11;
      if (pAVar11 == (ASN1_BIT_STRING *)0x0) goto LAB_00283070;
    }
    pAVar11 = (a->u).addressPrefix;
    if (pAVar11->data == (uchar *)0x0) {
      pAVar5 = ASN1_BIT_STRING_new();
      pAVar11->data = (uchar *)pAVar5;
      if (pAVar5 == (ASN1_BIT_STRING *)0x0) goto LAB_00283070;
    }
    lVar6 = lVar10;
    do {
      iVar1 = (int)lVar6;
      if (iVar1 < 1) break;
      lVar6 = lVar6 + -1;
    } while (*(char *)((long)param_2 + lVar6) == '\0');
    iVar2 = ASN1_BIT_STRING_set(((a->u).addressRange)->min,param_2,iVar1);
    if (iVar2 != 0) {
      pIVar4 = (a->u).addressRange;
      pAVar11 = pIVar4->min;
      uVar9 = pAVar11->flags & 0xfffffffffffffff8U | 8;
      pAVar11->flags = uVar9;
      if (0 < iVar1) {
        uVar7 = 1;
        while ((0xffU >> (ulong)(uVar7 & 0x1f) & (uint)*(byte *)((long)param_2 + (long)iVar1 + -1))
               != 0) {
          uVar7 = uVar7 + 1;
        }
        pAVar11->flags = (long)(int)(8 - uVar7) | uVar9;
      }
      do {
        iVar1 = (int)lVar10;
        if (iVar1 < 1) break;
        lVar10 = lVar10 + -1;
      } while (*(char *)((long)param_3 + lVar10) == -1);
      iVar2 = ASN1_BIT_STRING_set((ASN1_STRING *)pIVar4->max,param_3,iVar1);
      if (iVar2 != 0) {
        ppAVar8 = ((a->u).addressRange)->max;
        pAVar11 = (ASN1_BIT_STRING *)((ulong)ppAVar8[2] & 0xfffffffffffffff8 | 8);
        ppAVar8[2] = pAVar11;
        if (0 < iVar1) {
          uVar7 = 1;
          while ((0xffU >> (ulong)(uVar7 & 0x1f) &
                 (*(byte *)((long)param_3 + (long)iVar1 + -1) ^ 0xffffffff)) != 0) {
            uVar7 = uVar7 + 1;
          }
          ppAVar8[2] = (ASN1_BIT_STRING *)((long)(int)(8 - uVar7) | (ulong)pAVar11);
        }
        *param_1 = a;
        return 1;
      }
    }
  }
LAB_00283070:
  IPAddressOrRange_free(a);
  return 0;
}

