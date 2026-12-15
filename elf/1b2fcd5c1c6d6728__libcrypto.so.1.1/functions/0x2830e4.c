// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_002830e4
// address: 0x2830e4
// body: available
// range: 0x2830e4-0x2831fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


IPAddressFamily * FUN_002830e4(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  IPAddressFamily *pIVar3;
  ASN1_OCTET_STRING *pAVar4;
  IPAddressChoice *pIVar5;
  int iVar6;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_8 = (undefined1)((ulong)param_2 >> 8);
  local_7 = (undefined1)param_2;
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = 2;
  }
  else {
    iVar2 = 3;
    local_6 = (undefined1)*param_3;
  }
  for (iVar6 = 0; iVar1 = OPENSSL_sk_num(param_1), iVar6 < iVar1; iVar6 = iVar6 + 1) {
    pIVar3 = (IPAddressFamily *)OPENSSL_sk_value(param_1,iVar6);
    if ((pIVar3->addressFamily->length == iVar2) &&
       (iVar1 = memcmp(pIVar3->addressFamily->data,&local_8,(long)iVar2), iVar1 == 0)) {
      return pIVar3;
    }
  }
  pIVar3 = IPAddressFamily_new();
  if (pIVar3 != (IPAddressFamily *)0x0) {
    if (pIVar3->ipAddressChoice == (IPAddressChoice *)0x0) {
      pIVar5 = IPAddressChoice_new();
      pIVar3->ipAddressChoice = pIVar5;
      if (pIVar5 == (IPAddressChoice *)0x0) goto LAB_00283140;
    }
    if (pIVar3->addressFamily == (ASN1_OCTET_STRING *)0x0) {
      pAVar4 = ASN1_OCTET_STRING_new();
      pIVar3->addressFamily = pAVar4;
      if (pAVar4 == (ASN1_OCTET_STRING *)0x0) goto LAB_00283140;
    }
    iVar2 = ASN1_OCTET_STRING_set(pIVar3->addressFamily,&local_8,iVar2);
    if ((iVar2 != 0) && (iVar2 = OPENSSL_sk_push(param_1,pIVar3), iVar2 != 0)) {
      return pIVar3;
    }
  }
LAB_00283140:
  IPAddressFamily_free(pIVar3);
  return (IPAddressFamily *)0x0;
}

