// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_001a66cc
// address: 0x1a66cc
// body: available
// range: 0x1a66cc-0x1a67ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001a66cc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 BN_CTX *param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  BIGNUM *pBVar7;
  
  iVar5 = *(int *)(param_4 + 0x28);
  if (((1 < iVar5) && (iVar5 == *(int *)(param_2 + 1))) && (iVar5 == *(int *)(param_3 + 1))) {
    lVar6 = FUN_001a57d8(param_1,iVar5);
    if (lVar6 == 0) {
      return false;
    }
    iVar4 = FUN_0019bbc0(*param_1,*param_2,*param_3,*(undefined8 *)(param_4 + 0x20),param_4 + 0x50,
                         iVar5);
    if (iVar4 != 0) {
      uVar1 = *(uint *)(param_2 + 2);
      uVar2 = *(uint *)(param_3 + 2);
      *(int *)(param_1 + 1) = iVar5;
      *(uint *)(param_1 + 2) = uVar1 ^ uVar2;
      return true;
    }
  }
  if (iVar5 * 2 < *(int *)(param_2 + 1) + *(int *)(param_3 + 1)) {
    return false;
  }
  BN_CTX_start(param_5);
  pBVar7 = BN_CTX_get(param_5);
  if (pBVar7 != (BIGNUM *)0x0) {
    if (param_2 == param_3) {
      iVar5 = FUN_001ab4c4(pBVar7,param_2,param_5);
    }
    else {
      iVar5 = FUN_001a7a64(pBVar7,param_2,param_3,param_5);
    }
    if (iVar5 != 0) {
      iVar5 = FUN_001a6548(param_1,pBVar7,param_4);
      bVar3 = iVar5 != 0;
      goto LAB_001a67ac;
    }
  }
  bVar3 = false;
LAB_001a67ac:
  BN_CTX_end(param_5);
  return bVar3;
}

