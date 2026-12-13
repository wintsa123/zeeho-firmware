// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_set1_policies、OPENSSL_sk_pop_free 的调用。
// rea decompile_all
// name: X509_VERIFY_PARAM_inherit
// address: 0x27cf8c
// body: available
// range: 0x27cf8c-0x27d1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_VERIFY_PARAM_inherit(X509_VERIFY_PARAM *to,X509_VERIFY_PARAM *from)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  stack_st_ASN1_OBJECT *policies;
  
  if (from == (X509_VERIFY_PARAM *)0x0) {
    return 1;
  }
  uVar8 = (uint)to->inh_flags | (uint)from->inh_flags;
  if ((uVar8 >> 4 & 1) != 0) {
    *(undefined4 *)&to->inh_flags = 0;
  }
  if ((uVar8 >> 3 & 1) != 0) {
    return 1;
  }
  uVar1 = uVar8 & 1;
  iVar7 = from->purpose;
  iVar3 = from->trust;
  iVar2 = from->depth;
  iVar4 = *(int *)&from->field_0x2c;
  if ((uVar8 >> 1 & 1) == 0) {
    if ((iVar7 != 0) && ((uVar1 != 0 || (to->purpose == 0)))) {
      to->purpose = iVar7;
    }
    if (iVar3 != 0) {
      if (uVar1 == 0) {
        if (to->trust != 0) goto LAB_0027d014;
        bVar6 = false;
      }
      else {
        bVar6 = false;
      }
      goto LAB_0027cfe0;
    }
LAB_0027d014:
    if ((iVar2 != -1) && ((uVar1 != 0 || (to->depth == -1)))) {
      bVar6 = false;
      goto LAB_0027cfe8;
    }
LAB_0027d01c:
    if ((iVar4 != -1) && ((uVar1 != 0 || (*(int *)&to->field_0x2c == -1)))) {
      bVar6 = false;
      goto LAB_0027cff0;
    }
LAB_0027d024:
    bVar6 = false;
    if (((uint)to->flags >> 1 & 1) == 0) goto LAB_0027cff8;
  }
  else {
    bVar6 = true;
    to->purpose = iVar7;
LAB_0027cfe0:
    to->trust = iVar3;
    if (!bVar6) goto LAB_0027d014;
LAB_0027cfe8:
    to->depth = iVar2;
    if (!bVar6) goto LAB_0027d01c;
LAB_0027cff0:
    *(int *)&to->field_0x2c = iVar4;
    if (!bVar6) goto LAB_0027d024;
LAB_0027cff8:
    to->check_time = from->check_time;
    to->flags = to->flags & 0xfffffffffffffffd;
  }
  if ((uVar8 >> 2 & 1) != 0) {
    to->flags = 0;
  }
  policies = from->policies;
  to->flags = to->flags | from->flags;
  if ((bVar6) ||
     ((policies != (stack_st_ASN1_OBJECT *)0x0 &&
      ((uVar1 != 0 || (to->policies == (stack_st_ASN1_OBJECT *)0x0)))))) {
    iVar7 = X509_VERIFY_PARAM_set1_policies(to,policies);
    if (iVar7 != 0) {
      if (!bVar6) goto LAB_0027d058;
      goto LAB_0027d10c;
    }
LAB_0027d100:
    uVar8 = 0;
  }
  else {
LAB_0027d058:
    if ((from[1].name == (char *)0x0) || ((uVar1 == 0 && (to[1].name != (char *)0x0)))) {
LAB_0027d060:
      if ((from[1].flags != 0) && ((uVar1 != 0 || (to[1].flags == 0)))) goto LAB_0027d130;
LAB_0027d068:
      if ((*(long *)&from[1].depth == 0) || ((uVar1 == 0 && (*(long *)&to[1].depth != 0)))) {
        return 1;
      }
    }
    else {
LAB_0027d10c:
      OPENSSL_sk_pop_free(to[1].name,&LAB_0027c98c);
      to[1].name = (char *)0x0;
      if (from[1].name != (char *)0x0) {
        pcVar9 = (char *)OPENSSL_sk_deep_copy(from[1].name,&LAB_0027c99c,&LAB_0027c98c);
        to[1].name = pcVar9;
        if (pcVar9 == (char *)0x0) goto LAB_0027d100;
        *(int *)&to[1].check_time = (int)from[1].check_time;
      }
      if (!bVar6) goto LAB_0027d060;
LAB_0027d130:
      uVar5._0_4_ = from[1].purpose;
      uVar5._4_4_ = from[1].trust;
      iVar7 = X509_VERIFY_PARAM_set1_email(to,from[1].flags,uVar5);
      if (iVar7 == 0) goto LAB_0027d100;
      if (!bVar6) goto LAB_0027d068;
    }
    iVar7 = X509_VERIFY_PARAM_set1_ip(to,*(undefined8 *)&from[1].depth,from[1].policies);
    uVar8 = (uint)(iVar7 != 0);
  }
  return uVar8;
}

