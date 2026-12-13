// 功能：功能未能确认；函数体调用了 FUN_00157200、FUN_00155b90。
// rea decompile_all
// name: cacoshl
// address: 0x122f80
// body: available
// range: 0x122f80-0x12329b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] cacoshl(undefined8 param_1,undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  
  uVar4 = param_2._0_8_;
  iVar2 = FUN_00157200(param_1,param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_00155b90(param_1);
    if (iVar2 < 1) {
      iVar2 = FUN_00155b90(param_1,0);
      if ((iVar2 < 0) && (iVar2 = FUN_00155a80(param_1,0), iVar2 == 0)) {
        iVar2 = FUN_00157200(uVar4,uVar4);
        if (iVar2 != 0) {
LAB_0012321c:
          return ZEXT816(0x7fff800000000000) << 0x40;
        }
        iVar2 = FUN_00155b90(uVar4,0xffffffffffffffff);
        if (iVar2 < 1) {
          iVar2 = FUN_00155b90(uVar4,0);
          if ((iVar2 < 0) && (iVar2 = FUN_00155a80(uVar4,0), iVar2 == 0)) {
            return ZEXT816(0);
          }
LAB_00123124:
          auVar3 = FUN_00124488(uVar4,param_1,1);
          if (param_2._8_8_ < 0) {
            return auVar3;
          }
          auVar1._8_8_ = auVar3._8_8_ ^ 0x8000000000000000;
          auVar1._0_8_ = auVar3._0_8_;
          return auVar1;
        }
      }
      else {
        iVar2 = FUN_00157200(uVar4,uVar4);
        if (iVar2 != 0) goto LAB_0012321c;
        iVar2 = FUN_00155b90(uVar4,0xffffffffffffffff);
        if (iVar2 < 1) goto LAB_00123124;
      }
LAB_001231a4:
      return ZEXT816(0x7fff000000000000) << 0x40;
    }
    iVar2 = FUN_00157200(uVar4,uVar4);
    if (iVar2 == 0) {
      iVar2 = FUN_00155b90(uVar4,0xffffffffffffffff);
      if (0 < iVar2) {
        FUN_00155cd8(param_1,0);
      }
      goto LAB_001231a4;
    }
  }
  else {
    iVar2 = FUN_00157200(uVar4,uVar4);
    if ((iVar2 != 0) || (iVar2 = FUN_00155b90(uVar4,0xffffffffffffffff), iVar2 < 1))
    goto LAB_0012321c;
  }
  return ZEXT816(0x7fff000000000000) << 0x40;
}

