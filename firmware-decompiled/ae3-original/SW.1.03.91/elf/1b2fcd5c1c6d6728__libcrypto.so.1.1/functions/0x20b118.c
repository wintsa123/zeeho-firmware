// 功能：功能未能确认；可见对 BN_CTX_new、BN_nnmod 的调用。
// rea decompile_all
// name: FUN_0020b118
// address: 0x20b118
// body: available
// range: 0x20b118-0x20b297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0020b118(long *param_1,long param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
            BN_CTX *param_6)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  undefined8 uVar5;
  BN_CTX *c;
  
  if (param_6 == (BN_CTX *)0x0) {
    param_6 = BN_CTX_new();
    if (param_6 == (BN_CTX *)0x0) {
      return 0;
    }
    c = param_6;
  }
  else {
    c = (BN_CTX *)0x0;
  }
  if (((param_3 == (BIGNUM *)0x0) ||
      ((iVar1 = BN_nnmod(*(BIGNUM **)(param_2 + 0x10),param_3,(BIGNUM *)param_1[8],param_6),
       iVar1 != 0 &&
       ((*(code **)(*param_1 + 0x120) == (code *)0x0 ||
        (iVar1 = (**(code **)(*param_1 + 0x120))
                           (param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x10),
                            param_6), iVar1 != 0)))))) &&
     ((param_4 == (BIGNUM *)0x0 ||
      ((iVar1 = BN_nnmod(*(BIGNUM **)(param_2 + 0x18),param_4,(BIGNUM *)param_1[8],param_6),
       iVar1 != 0 &&
       ((*(code **)(*param_1 + 0x120) == (code *)0x0 ||
        (iVar1 = (**(code **)(*param_1 + 0x120))
                           (param_1,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x18),
                            param_6), iVar1 != 0)))))))) {
    if (param_5 != (BIGNUM *)0x0) {
      iVar1 = BN_nnmod(*(BIGNUM **)(param_2 + 0x20),param_5,(BIGNUM *)param_1[8],param_6);
      if (iVar1 == 0) goto LAB_0020b190;
      iVar1 = BN_is_one(*(undefined8 *)(param_2 + 0x20));
      pcVar4 = *(code **)(*param_1 + 0x120);
      if (pcVar4 != (code *)0x0) {
        uVar5 = *(undefined8 *)(param_2 + 0x20);
        if ((iVar1 == 0) || (pcVar3 = *(code **)(*param_1 + 0x130), pcVar3 == (code *)0x0)) {
          iVar2 = (*pcVar4)(param_1,uVar5,uVar5,param_6);
        }
        else {
          iVar2 = (*pcVar3)(param_1,uVar5,param_6);
        }
        if (iVar2 == 0) goto LAB_0020b190;
      }
      *(int *)(param_2 + 0x28) = iVar1;
    }
    uVar5 = 1;
  }
  else {
LAB_0020b190:
    uVar5 = 0;
  }
  BN_CTX_free(c);
  return uVar5;
}

