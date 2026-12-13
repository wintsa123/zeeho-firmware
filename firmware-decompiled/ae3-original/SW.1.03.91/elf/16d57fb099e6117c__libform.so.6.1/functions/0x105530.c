// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00105530
// address: 0x105530
// body: available
// range: 0x105530-0x1055e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00105530(undefined8 param_1,ushort *param_2,undefined8 param_3,undefined8 *param_4)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  
  if ((param_2 == (ushort *)0x0) || (uVar1 = *param_2, (uVar1 >> 2 & 1) == 0)) {
    return 0;
  }
  if ((uVar1 & 1) != 0) {
    cVar2 = FUN_00105530(param_1,*(undefined8 *)(param_2 + 8),param_3,*param_4);
    if (cVar2 == '\0') {
      uVar3 = FUN_00105530(param_1,*(undefined8 *)(param_2 + 0xc),param_3,param_4[1]);
      uVar3 = uVar3 & 0xff;
    }
    else {
      uVar3 = 1;
    }
    return (ulong)(uVar3 & 1);
  }
  if ((uVar1 >> 4 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x001055dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(param_2 + 0x28))(param_3);
    return uVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x001055c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(param_2 + 0x28))(param_1,param_3,param_4);
  return uVar4;
}

