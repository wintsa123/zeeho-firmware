// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_004697e8
// address: 0x4697e8
// body: available
// range: 0x4697e8-0x46986b inclusive
// range: 0x469870-0x4698ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004697e8(code *param_1,undefined8 param_2,long *param_3,long param_4,long *param_5,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_8;
  
  lVar3 = *param_3;
  if (lVar3 == 0) {
    *param_5 = param_4;
    lVar3 = FUN_00437870(param_4);
    *param_3 = lVar3;
    if (lVar3 != 0) goto LAB_0046981c;
  }
  else {
    while( true ) {
      param_4 = *param_5;
LAB_0046981c:
      iVar2 = (*param_1)(param_2,lVar3,param_4,&local_8,param_6);
      if ((iVar2 != 0x22) || ((param_6 != (int *)0x0 && (*param_6 != -1)))) {
        if (*param_3 == 0) {
          return 0;
        }
        return local_8;
      }
      lVar4 = *param_5;
      lVar3 = *param_3;
      *param_5 = lVar4 << 1;
      lVar3 = FUN_00438090(lVar3,lVar4 << 1);
      if (lVar3 == 0) break;
      *param_3 = lVar3;
    }
    lVar3 = tpidr_el0;
    uVar1 = *(undefined4 *)((undefined *)0x80 + lVar3);
    FUN_00437fd0(*param_3);
    *(undefined4 *)((undefined *)0x80 + lVar3) = uVar1;
    *param_3 = 0;
  }
  return 0;
}

