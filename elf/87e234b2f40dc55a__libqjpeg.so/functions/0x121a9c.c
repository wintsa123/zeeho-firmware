// 功能：功能未能确认；可见将 0x7c 写入 lVar2 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00121a9c
// address: 0x121a9c
// body: available
// range: 0x121a9c-0x121baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00121a9c(long *param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  lVar2 = *param_1;
  iVar4 = *(int *)((long)param_1 + 0x234);
  *(undefined4 *)(lVar2 + 0x28) = 0x7c;
  *(int *)(lVar2 + 0x2c) = iVar4;
  *(int *)(lVar2 + 0x30) = param_2;
  (**(code **)(lVar2 + 8))(param_1,0xffffffff);
  do {
    if (iVar4 < 0xc0) {
LAB_00121b94:
      iVar3 = 2;
    }
    else if (((iVar4 - 0xd0U < 8) && (iVar4 != (param_2 + 1U & 7) + 0xd0)) &&
            (iVar4 != (param_2 + 2U & 7) + 0xd0)) {
      if (iVar4 == (param_2 - 1U & 7) + 0xd0) goto LAB_00121b94;
      iVar3 = (iVar4 == (param_2 - 2U & 7) + 0xd0) + 1;
    }
    else {
      iVar3 = 3;
    }
    lVar2 = *param_1;
    *(undefined4 *)(lVar2 + 0x28) = 99;
    *(int *)(lVar2 + 0x2c) = iVar4;
    *(int *)(lVar2 + 0x30) = iVar3;
    (**(code **)(lVar2 + 8))(param_1,4);
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        *(undefined4 *)((long)param_1 + 0x234) = 0;
      }
      return 1;
    }
    uVar1 = FUN_001205c8(param_1);
    if ((int)uVar1 == 0) {
      return uVar1;
    }
    iVar4 = *(int *)((long)param_1 + 0x234);
  } while( true );
}

