// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0027a13c
// address: 0x27a13c
// body: available
// range: 0x27a13c-0x27a2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27a1c0 to 0x279090 FUN_00279090 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027a13c(long param_1)

{
  int iVar1;
  int iVar2;
  X509 *a;
  undefined8 uVar3;
  X509 *pXVar4;
  EVP_PKEY *r;
  int iVar5;
  X509 *pXVar6;
  
  iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
  iVar5 = iVar1 + -1;
  a = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar5);
  if (*(int *)(param_1 + 0xf0) != 0) {
    pXVar6 = (X509 *)0x0;
    goto LAB_0027a260;
  }
  iVar2 = (**(code **)(param_1 + 0x48))(param_1,a,a);
  if (iVar2 == 0) {
    pXVar6 = a;
    if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 0x13 & 1) != 0)
    goto LAB_0027a260;
    if (iVar5 < 1) {
      uVar3 = FUN_00279090(param_1,a,0,0x15);
      return uVar3;
    }
    iVar5 = iVar1 + -2;
    *(int *)(param_1 + 0xac) = iVar5;
    pXVar4 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar5);
    if (-1 < iVar5) goto LAB_0027a1dc;
  }
  else if (-1 < iVar5) {
    do {
      pXVar6 = a;
      if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 0xe & 1) != 0)
      goto LAB_0027a1fc;
LAB_0027a260:
      iVar1 = FUN_00279f68(param_1,a,iVar5);
      if (iVar1 == 0) {
        return 0;
      }
      *(int *)(param_1 + 0xac) = iVar5;
      *(X509 **)(param_1 + 0xb8) = a;
      *(X509 **)(param_1 + 0xc0) = pXVar6;
      iVar1 = (**(code **)(param_1 + 0x38))(1,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar5 = iVar5 + -1;
      if (iVar5 < 0) {
        return 1;
      }
      pXVar4 = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar5);
      pXVar6 = a;
LAB_0027a1dc:
      a = pXVar4;
      if (pXVar6 != pXVar4) {
LAB_0027a1fc:
        r = (EVP_PKEY *)X509_get0_pubkey(pXVar6);
        iVar1 = iVar5;
        if (r != (EVP_PKEY *)0x0) goto LAB_0027a238;
        if (pXVar6 != a) {
          iVar1 = iVar5 + 1;
        }
        uVar3 = 6;
        pXVar4 = pXVar6;
        goto LAB_0027a218;
      }
    } while( true );
  }
  return 1;
LAB_0027a238:
  iVar2 = X509_verify(a,r);
  if (iVar2 < 1) {
    uVar3 = 7;
    pXVar4 = a;
LAB_0027a218:
    iVar1 = FUN_00279090(param_1,pXVar4,iVar1,uVar3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  goto LAB_0027a260;
}

