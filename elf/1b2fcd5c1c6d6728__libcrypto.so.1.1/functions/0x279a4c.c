// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_00279a4c
// address: 0x279a4c
// body: available
// range: 0x279a4c-0x279c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00279a4c(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  X509 *x;
  X509_NAME *pXVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  X509 *a;
  
  lVar7 = *(long *)(param_1 + 0xe8);
  iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
  if ((((lVar7 != 0) && ((*(uint *)(lVar7 + 0x28) & 5) != 0)) && (0 < param_2 && param_2 < iVar1))
     && (uVar4 = FUN_00279794(param_1,param_2), (int)uVar4 - 1U < 2)) {
    return uVar4;
  }
  for (iVar3 = param_2; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    x = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar3);
    iVar2 = X509_check_trust(x,*(int *)(*(long *)(param_1 + 0x20) + 0x24),0);
    if (iVar2 == 1) goto LAB_00279c3c;
    if (iVar2 == 2) goto LAB_00279bd4;
  }
  if (param_2 < iVar1) {
    if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 0x13 & 1) == 0) {
      return 3;
    }
  }
  else {
    if (param_2 != iVar1) {
      return 3;
    }
    if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 0x13 & 1) == 0) {
      return 3;
    }
    x = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),0);
    pcVar8 = *(code **)(param_1 + 0x78);
    pXVar5 = X509_get_subject_name(x);
    lVar6 = (*pcVar8)(param_1,pXVar5);
    if (lVar6 == 0) {
      return 3;
    }
    a = (X509 *)0x0;
    for (iVar1 = 0; iVar3 = OPENSSL_sk_num(lVar6), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      a = (X509 *)OPENSSL_sk_value(lVar6,iVar1);
      iVar3 = X509_cmp(a,x);
      if (iVar3 == 0) break;
    }
    iVar3 = OPENSSL_sk_num(lVar6);
    if (iVar1 < iVar3) {
      X509_up_ref(a);
    }
    else {
      a = (X509 *)0x0;
    }
    OPENSSL_sk_pop_free(lVar6,X509_free);
    if (a == (X509 *)0x0) {
      return 3;
    }
    iVar1 = X509_check_trust(a,*(int *)(*(long *)(param_1 + 0x20) + 0x24),0);
    if (iVar1 == 2) {
      iVar3 = 0;
      X509_free(a);
LAB_00279bd4:
      iVar1 = FUN_00279090(param_1,x,iVar3,0x1c);
      if (iVar1 == 0) {
        return 2;
      }
      return 3;
    }
    OPENSSL_sk_set(*(undefined8 *)(param_1 + 0x98),0,a);
    X509_free(x);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
LAB_00279c3c:
  if ((lVar7 != 0) && (iVar1 = OPENSSL_sk_num(*(undefined8 *)(lVar7 + 8)), 0 < iVar1)) {
    if (*(int *)(lVar7 + 0x30) < 0) {
      *(int *)(lVar7 + 0x30) = param_2;
    }
    if (*(int *)(lVar7 + 0x2c) < 0) {
      return 3;
    }
  }
  return 1;
}

