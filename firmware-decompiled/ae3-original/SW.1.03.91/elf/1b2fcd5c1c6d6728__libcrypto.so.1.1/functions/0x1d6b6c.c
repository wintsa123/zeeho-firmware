// 功能：功能未能确认；可见对 BN_num_bits、BN_priv_rand 的调用。
// rea decompile_all
// name: FUN_001d6b6c
// address: 0x1d6b6c
// body: available
// range: 0x1d6b6c-0x1d6d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d6b6c(long *param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_4 + 0x28) != 0) {
    do {
      uVar2 = *(undefined8 *)(param_3 + 0x20);
      iVar1 = BN_num_bits((BIGNUM *)param_1[8]);
      iVar1 = BN_priv_rand(uVar2,iVar1 + -1,0xffffffff,0);
      if (iVar1 == 0) {
        iVar1 = 0x2be;
        goto LAB_001d6be4;
      }
      iVar1 = BN_is_zero(*(undefined8 *)(param_3 + 0x20));
    } while (iVar1 != 0);
    if (((*(code **)(*param_1 + 0x120) == (code *)0x0) ||
        (iVar1 = (**(code **)(*param_1 + 0x120))
                           (param_1,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x20),
                            param_5), iVar1 != 0)) &&
       (iVar1 = (**(code **)(*param_1 + 0x108))
                          (param_1,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_4 + 0x10),
                           *(undefined8 *)(param_3 + 0x20),param_5), iVar1 != 0)) {
      do {
        uVar2 = *(undefined8 *)(param_2 + 0x18);
        iVar1 = BN_num_bits((BIGNUM *)param_1[8]);
        iVar1 = BN_priv_rand(uVar2,iVar1 + -1,0xffffffff,0);
        if (iVar1 == 0) {
          iVar1 = 0x2cd;
LAB_001d6be4:
          ERR_put_error(0x10,0x120,3,"crypto/ec/ec2_smpl.c",iVar1);
          return 0;
        }
        iVar1 = BN_is_zero(*(undefined8 *)(param_2 + 0x18));
      } while (iVar1 != 0);
      if (((((*(code **)(*param_1 + 0x120) == (code *)0x0) ||
            (iVar1 = (**(code **)(*param_1 + 0x120))
                               (param_1,*(undefined8 *)(param_2 + 0x18),
                                *(undefined8 *)(param_2 + 0x18),param_5), iVar1 != 0)) &&
           ((iVar1 = (**(code **)(*param_1 + 0x110))
                               (param_1,*(undefined8 *)(param_2 + 0x20),
                                *(undefined8 *)(param_4 + 0x10),param_5), iVar1 != 0 &&
            ((iVar1 = (**(code **)(*param_1 + 0x110))
                                (param_1,*(undefined8 *)(param_2 + 0x10),
                                 *(undefined8 *)(param_2 + 0x20),param_5), iVar1 != 0 &&
             (iVar1 = BN_GF2m_add(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x10),
                                  param_1[0xd]), iVar1 != 0)))))) &&
          (iVar1 = (**(code **)(*param_1 + 0x108))
                             (param_1,*(undefined8 *)(param_2 + 0x20),
                              *(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x18),
                              param_5), iVar1 != 0)) &&
         (iVar1 = (**(code **)(*param_1 + 0x108))
                            (param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x10)
                             ,*(undefined8 *)(param_2 + 0x18),param_5), iVar1 != 0)) {
        *(undefined4 *)(param_3 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x28) = 0;
        return 1;
      }
    }
  }
  return 0;
}

