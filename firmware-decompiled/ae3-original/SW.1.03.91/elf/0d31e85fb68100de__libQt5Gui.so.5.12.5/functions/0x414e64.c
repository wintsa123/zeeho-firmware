// 功能：功能未能确认；检查 uVar4 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00414e64
// address: 0x414e64
// body: available
// range: 0x414e64-0x414f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00414e64(long *param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_4 [4];
  
  if ((param_2 == 0xdda) || (param_2 - 0xddcU < 3)) {
    lVar5 = *(long *)(*param_1 + 0x428);
    uVar4 = FUN_00413c90();
    if ((uVar4 & 2) == 0) {
      iVar3 = FUN_003faa18(param_1[2],param_2,auStack_4);
      if ((iVar3 == 0) ||
         (cVar2 = FUN_00416058(lVar5 + 0x40,auStack_4,1,*(undefined8 *)(param_1[2] + 0x70)),
         cVar2 == '\0')) goto LAB_00414f0c;
    }
    *param_3 = 0xdd9;
    *param_4 = param_2;
    bVar1 = true;
  }
  else {
LAB_00414f0c:
    lVar5 = param_1[3];
    *param_3 = param_2;
    *param_4 = 0;
    iVar3 = (**(code **)(lVar5 + 0xa0))(lVar5,param_2,param_3,param_4,*(undefined8 *)(lVar5 + 0xe0))
    ;
    bVar1 = iVar3 != 0;
  }
  return bVar1;
}

