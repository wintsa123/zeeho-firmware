// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001270e8
// address: 0x1270e8
// body: available
// range: 0x1270e8-0x1271eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001270e8(long param_1,uint param_2,void *param_3)

{
  undefined8 *__dest;
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  int extraout_w11;
  undefined1 auVar6 [16];
  
  if (param_3 == (void *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
  }
  else {
    puVar2 = (undefined8 *)FUN_001137b4(param_1 + 0x208,param_3);
    if (puVar2 == (undefined8 *)0x0 && extraout_w11 != 0) {
      iVar1 = FUN_0011a6a4(param_3);
      puVar2 = (undefined8 *)FUN_0012584c(param_1,(long)(iVar1 + 1) + 0x78);
      if (puVar2 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      __dest = puVar2 + 0xf;
      *(undefined1 *)(puVar2 + 1) = 1;
      *puVar2 = __dest;
      puVar2[5] = __dest;
      *(undefined1 *)(puVar2 + 6) = 2;
      puVar2[10] = __dest;
      *(undefined1 *)(puVar2 + 0xb) = 3;
      pvVar3 = memcpy(__dest,param_3,(long)(iVar1 + 1));
      auVar6 = FUN_00125eb8(param_1 + 0x208,pvVar3,puVar2);
      lVar5 = auVar6._0_8_;
      if (lVar5 != 0) {
        uVar4 = FUN_0011c490(param_1,auVar6._8_8_,lVar5);
        FUN_001269e8(uVar4,lVar5);
        return (undefined8 *)0x0;
      }
      goto LAB_001271d8;
    }
  }
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
LAB_001271d8:
  return puVar2 + (ulong)(param_2 & 0xff) * 5 + -5;
}

