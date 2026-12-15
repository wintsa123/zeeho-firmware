// 功能：功能未能确认；可见对 OPENSSL_sk_push、X509_policy_check 的调用。
// rea decompile_all
// name: FUN_0027981c
// address: 0x27981c
// body: available
// range: 0x27981c-0x2799b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0027981c(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  if (*(long *)(param_1 + 0xd8) == 0) {
    if ((*(int *)(param_1 + 0xf0) == 0) ||
       (iVar1 = OPENSSL_sk_push(*(undefined8 *)(param_1 + 0x98),0), iVar1 != 0)) {
      iVar1 = X509_policy_check((X509_POLICY_TREE **)(param_1 + 0xa0),(int *)(param_1 + 0xa8),
                                *(stack_st_X509 **)(param_1 + 0x98),
                                *(stack_st_ASN1_OBJECT **)(*(long *)(param_1 + 0x20) + 0x30),
                                *(uint *)(*(long *)(param_1 + 0x20) + 0x18));
      if (*(int *)(param_1 + 0xf0) != 0) {
        OPENSSL_sk_pop(*(undefined8 *)(param_1 + 0x98));
      }
      if (iVar1 != 0) {
        if (iVar1 == -1) {
          for (iVar1 = 1; iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98)), iVar1 < iVar2;
              iVar1 = iVar1 + 1) {
            lVar3 = OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar1);
            if ((*(uint *)(lVar3 + 0xe0) >> 0xb & 1) != 0) {
              iVar2 = FUN_00279090(param_1,lVar3,iVar1,0x2a);
              if (iVar2 == 0) {
                return 0;
              }
            }
          }
        }
        else {
          if (iVar1 == -2) {
            *(undefined4 *)(param_1 + 0xb0) = 0x2b;
            *(undefined8 *)(param_1 + 0xb8) = 0;
                    /* WARNING: Could not recover jumptable at 0x00279958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (**(code **)(param_1 + 0x38))(0,param_1);
            return uVar4;
          }
          if (iVar1 != 1) {
            ERR_put_error(0xb,0x91,0x44,"crypto/x509/x509_vfy.c",0x66a);
            return 0;
          }
          if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) >> 0xb & 1) != 0) {
            *(undefined8 *)(param_1 + 0xb8) = 0;
            iVar1 = (**(code **)(param_1 + 0x38))(2,param_1);
            return (ulong)(iVar1 != 0);
          }
        }
        goto LAB_00279834;
      }
      iVar1 = 0x650;
    }
    else {
      iVar1 = 0x646;
    }
    uVar4 = 0;
    ERR_put_error(0xb,0x91,0x41,"crypto/x509/x509_vfy.c",iVar1);
    *(undefined4 *)(param_1 + 0xb0) = 0x11;
  }
  else {
LAB_00279834:
    uVar4 = 1;
  }
  return uVar4;
}

