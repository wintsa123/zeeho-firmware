// 功能：功能未能确认；可见对 X509_policy_check、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0025d9d4
// address: 0x25d9d4
// body: available
// range: 0x25d9d4-0x25d9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0025d9d4(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  
  if (*(long *)(param_1 + 0xe0) == 0) {
    iVar1 = X509_policy_check((X509_POLICY_TREE **)(param_1 + 0xa8),(int *)(param_1 + 0xb0),
                              *(stack_st_X509 **)(param_1 + 0xa0),
                              *(stack_st_ASN1_OBJECT **)(*(long *)(param_1 + 0x28) + 0x30),
                              *(uint *)(*(long *)(param_1 + 0x28) + 0x18));
    if (iVar1 == 0) {
      ERR_put_error(0xb,0x91,0x41,"x509_vfy.c",0x6de);
      *(undefined4 *)(param_1 + 0xb8) = 0x11;
      return 0;
    }
    if (iVar1 == -1) {
      iVar1 = 1;
      while (iVar2 = sk_num(*(_STACK **)(param_1 + 0xa0)), iVar1 < iVar2) {
        iVar2 = iVar1 + 1;
        pvVar4 = sk_value(*(_STACK **)(param_1 + 0xa0),iVar1);
        iVar1 = iVar2;
        if (((uint)*(undefined8 *)((long)pvVar4 + 0x48) >> 0xb & 1) != 0) {
          *(undefined4 *)(param_1 + 0xb8) = 0x2a;
          *(void **)(param_1 + 0xc0) = pvVar4;
          iVar2 = (**(code **)(param_1 + 0x40))(0,param_1);
          if (iVar2 == 0) {
            return 0;
          }
        }
      }
    }
    else {
      if (iVar1 == -2) {
        *(undefined8 *)(param_1 + 0xc0) = 0;
        *(undefined4 *)(param_1 + 0xb8) = 0x2b;
                    /* WARNING: Could not recover jumptable at 0x0025da54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(param_1 + 0x40))(0,param_1);
        return uVar3;
      }
      if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18) >> 0xb & 1) != 0) {
        *(undefined8 *)(param_1 + 0xc0) = 0;
        iVar1 = (**(code **)(param_1 + 0x40))(2,param_1);
        return (ulong)(iVar1 != 0);
      }
    }
  }
  return 1;
}

