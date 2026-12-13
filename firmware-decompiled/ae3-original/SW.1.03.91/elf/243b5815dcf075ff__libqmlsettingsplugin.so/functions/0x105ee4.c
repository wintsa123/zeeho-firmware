// 功能：功能未能确认；函数体调用了 FUN_00105a00、FUN_001059cc。
// rea decompile_all
// name: FUN_00105ee4
// address: 0x105ee4
// body: available
// range: 0x105ee4-0x105fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7a86f7f955b5b9079e1126357a537f9c20c3596af80e0f12d0cbf47e3c3850a3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105ee4(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  uVar1 = *(undefined1 *)(*param_2 + 0x20);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  puVar2 = (undefined8 *)FUN_00105a00();
  QTextStream::operator<<((QTextStream *)*puVar2,'(');
  FUN_001059cc(puVar2);
  lVar3 = *param_4;
  lVar5 = lVar3 + *(long *)(lVar3 + 0x10);
  lVar3 = lVar3 + *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 8;
  if (lVar5 != lVar3) {
    FUN_00105a70(param_2,lVar5);
    while (lVar5 = lVar5 + 8, lVar5 != lVar3) {
      uVar4 = FUN_00105a00(param_2,&DAT_0010655c);
      FUN_00105a70(uVar4,lVar5);
    }
  }
  QTextStream::operator<<((QTextStream *)*param_2,')');
  FUN_001059cc(param_2);
  *(undefined1 *)(*param_2 + 0x20) = uVar1;
  uVar4 = FUN_001059cc(param_2);
  FUN_001059b4(param_1,uVar4);
  return param_1;
}

