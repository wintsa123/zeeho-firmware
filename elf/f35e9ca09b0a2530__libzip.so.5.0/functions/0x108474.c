// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: FUN_00108474
// address: 0x108474
// body: available
// range: 0x108474-0x1085c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00108474(long param_1,long param_2,long param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  
  if ((*(uint *)(param_1 + 0x24) >> 1 & 1) != 0) {
    uVar3 = 0x19;
LAB_001084a0:
    zip_error_set(param_1 + 0x10,uVar3,0);
    return -1;
  }
  lVar6 = *(long *)(param_1 + 0x48);
  if ((param_2 == -1) &&
     ((((param_5 >> 0xd & 1) == 0 ||
       (param_2 = FUN_00109a9c(param_1,param_3,param_5,0), param_2 == -1)) &&
      (param_2 = FUN_00103cec(param_1), param_2 < 0)))) {
    return -1;
  }
  if ((param_3 != 0) && (iVar1 = FUN_0010b230(param_1,param_2,param_3,param_5), iVar1 != 0)) {
    if (*(long *)(param_1 + 0x48) == lVar6) {
      return -1;
    }
    FUN_00106a70(*(long *)(param_1 + 0x58) + param_2 * 0x20);
    *(long *)(param_1 + 0x48) = lVar6;
    return -1;
  }
  lVar5 = param_2 * 0x20;
  FUN_0010ee7c(*(long *)(param_1 + 0x58) + lVar5);
  lVar6 = *(long *)(param_1 + 0x58) + lVar5;
  if (*(long *)(*(long *)(param_1 + 0x58) + lVar5) != 0) {
    puVar4 = *(uint **)(lVar6 + 8);
    if (puVar4 == (uint *)0x0) {
      lVar2 = FUN_00105720();
      *(long *)(lVar6 + 8) = lVar2;
      if (lVar2 == 0) {
        uVar3 = 0xe;
        goto LAB_001084a0;
      }
    }
    else if ((*puVar4 & 1) != 0) goto LAB_00108574;
    puVar4 = *(uint **)(*(long *)(param_1 + 0x58) + lVar5 + 8);
    puVar4[4] = 0xfffffffe;
    *puVar4 = *puVar4 | 1;
  }
LAB_00108574:
  *(undefined8 *)(*(long *)(param_1 + 0x58) + lVar5 + 0x10) = param_4;
  return param_2;
}

