// 功能：功能未能确认；可见对 BN_copy、BN_GF2m_poly2arr 的调用。
// rea decompile_all
// name: FUN_001d5d60
// address: 0x1d5d60
// body: available
// range: 0x1d5d60-0x1d5e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d5d60(long param_1,BIGNUM *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  BIGNUM *pBVar3;
  long lVar4;
  long lVar5;
  
  pBVar3 = BN_copy(*(BIGNUM **)(param_1 + 0x40),param_2);
  if (pBVar3 != (BIGNUM *)0x0) {
    lVar5 = param_1 + 0x48;
    uVar1 = BN_GF2m_poly2arr(*(undefined8 *)(param_1 + 0x40),lVar5,6);
    if ((uVar1 & 0xfffffffd) == 4) {
      iVar2 = BN_GF2m_mod_arr(*(undefined8 *)(param_1 + 0x60),param_3,lVar5);
      if ((iVar2 != 0) &&
         (lVar4 = FUN_001a57d8(*(undefined8 *)(param_1 + 0x60),
                               (*(int *)(param_1 + 0x48) + 0x3f) / 0x40), lVar4 != 0)) {
        FUN_001a46d4(*(undefined8 *)(param_1 + 0x60));
        iVar2 = BN_GF2m_mod_arr(*(undefined8 *)(param_1 + 0x68),param_4,lVar5);
        if ((iVar2 != 0) &&
           (lVar5 = FUN_001a57d8(*(undefined8 *)(param_1 + 0x68),
                                 (*(int *)(param_1 + 0x48) + 0x3f) / 0x40), lVar5 != 0)) {
          FUN_001a46d4(*(undefined8 *)(param_1 + 0x68));
          return 1;
        }
      }
    }
    else {
      ERR_put_error(0x10,0xc3,0x83,"crypto/ec/ec2_smpl.c",0x6a);
    }
  }
  return 0;
}

