// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00116324
// address: 0x116324
// body: available
// range: 0x116324-0x1163ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116324(long *param_1,long *param_2,undefined8 *param_3,void *param_4)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  
  if (*param_2 != 0) {
    return;
  }
  puVar3 = (undefined8 *)FUN_001162fc();
  *param_2 = (long)puVar3;
  iVar5 = 0;
  uVar2 = param_3[1];
  *puVar3 = *param_3;
  puVar3[1] = uVar2;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_3 + 2);
  lVar4 = 1;
  do {
    pbVar1 = (byte *)((long)param_3 + lVar4);
    lVar4 = lVar4 + 1;
    iVar5 = iVar5 + (uint)*pbVar1;
  } while (lVar4 != 0x11);
  if (0xff < iVar5 - 1U) {
    puVar3 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar3 + 5) = 9;
    (*(code *)*puVar3)(param_1);
  }
  memcpy((void *)(*param_2 + 0x11),param_4,(long)iVar5);
  memset((void *)(*param_2 + (long)iVar5 + 0x11U),0,(long)(0x100 - iVar5));
  *(undefined4 *)(*param_2 + 0x114) = 0;
  return;
}

