// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: FUN_00107acc
// address: 0x107acc
// body: available
// range: 0x107acc-0x107ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00107acc(long param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if (param_2 < *(ulong *)(param_1 + 0x48)) {
    lVar6 = *(long *)(param_1 + 0x58);
    lVar5 = param_2 * 0x20;
    lVar1 = lVar6 + lVar5;
    if ((*(uint **)(lVar1 + 8) == (uint *)0x0) || ((**(uint **)(lVar1 + 8) >> 3 & 1) == 0)) {
      if ((*(long *)(lVar6 + lVar5) != 0) && (iVar2 = FUN_001075c0(param_1), iVar2 < 0))
      goto LAB_00107b54;
      if (*(long *)(lVar1 + 8) == 0) {
        lVar3 = FUN_00105720(*(undefined8 *)(lVar6 + lVar5));
        *(long *)(lVar1 + 8) = lVar3;
        if (lVar3 == 0) {
          uVar4 = 0xe;
          goto LAB_00107af4;
        }
      }
      if ((*(long *)(lVar6 + lVar5) != 0) &&
         (lVar5 = *(long *)(*(long *)(lVar6 + lVar5) + 0x40), lVar5 != 0)) {
        lVar6 = *(long *)(lVar1 + 8);
        lVar5 = FUN_001071d0(lVar5,param_1 + 0x10);
        *(long *)(lVar6 + 0x40) = lVar5;
        if (lVar5 == 0) goto LAB_00107b54;
      }
      **(uint **)(lVar1 + 8) = **(uint **)(lVar1 + 8) | 8;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0x12;
LAB_00107af4:
    zip_error_set(param_1 + 0x10,uVar4,0);
LAB_00107b54:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

