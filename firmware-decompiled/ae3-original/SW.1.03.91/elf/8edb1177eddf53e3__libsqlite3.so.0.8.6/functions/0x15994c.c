// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_0015994c
// address: 0x15994c
// body: available
// range: 0x15994c-0x159a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015994c(long param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_001299f4();
    if (*(char *)(param_1 + 0x10) == '\x02') {
      plVar5 = *(long **)(param_1 + 8);
      lVar4 = *plVar5;
      iVar3 = *(int *)(lVar4 + 0x2c);
      if (iVar3 == 0) {
        if (((*(char *)(lVar4 + 0x14) == '\x02') && (*(char *)(lVar4 + 8) != '\0')) &&
           (*(char *)(lVar4 + 9) == '\x01')) {
          *(undefined1 *)(lVar4 + 0x14) = 1;
        }
        else {
          *(int *)(lVar4 + 0x84) = *(int *)(lVar4 + 0x84) + 1;
          uVar2 = FUN_0012ca60(lVar4,*(undefined1 *)(lVar4 + 0x17),1);
          iVar3 = FUN_00124a74(lVar4,uVar2);
        }
      }
      uVar1 = (param_2 ^ 1) & 1;
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        FUN_0011d968(param_1);
        return iVar3;
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
      *(undefined1 *)((long)plVar5 + 0x24) = 1;
      FUN_0011bba8(plVar5[0xb]);
      plVar5[0xb] = 0;
    }
    FUN_00159834(param_1);
    FUN_0011d968(param_1);
  }
  return 0;
}

