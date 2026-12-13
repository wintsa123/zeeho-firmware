// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_001ba7c4
// address: 0x1ba7c4
// body: available
// range: 0x1ba7c4-0x1ba8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001ba7c4(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  FUN_001bd34c(param_1,(int)param_1[1]);
  if ((*(uint *)(*param_1 + 0x20) & *(uint *)(param_1 + 2)) == 0) {
    *(undefined4 *)(param_1 + 1) = 0;
  }
  *(int *)(param_1 + 1) = (int)param_1[1] + param_2;
  while( true ) {
    if (0 < (int)param_1[1]) break;
    lVar4 = *(long *)(*param_1 + 8);
    uVar1 = *(uint *)(lVar4 + 0x20);
    if (uVar1 == 0) break;
    *param_1 = lVar4;
    if ((uVar1 & *(uint *)(param_1 + 2)) != 0) {
      *(int *)(param_1 + 1) = (int)param_1[1] + *(int *)(lVar4 + 0x1c);
    }
    FUN_001bd34c(param_1);
  }
  do {
    iVar2 = (int)param_1[1];
    uVar1 = *(uint *)(*param_1 + 0x20);
    if (uVar1 == 0) {
LAB_001ba890:
      FUN_001bd304(param_1,iVar2);
      return param_1;
    }
    iVar3 = *(int *)(*param_1 + 0x1c);
    uVar1 = uVar1 & *(uint *)(param_1 + 2);
    if (iVar2 < iVar3) {
      if (uVar1 != 0) goto LAB_001ba890;
    }
    else if (uVar1 != 0) {
      *(int *)(param_1 + 1) = iVar2 - iVar3;
    }
    FUN_001bd304(param_1);
    *param_1 = *(long *)*param_1;
  } while( true );
}

