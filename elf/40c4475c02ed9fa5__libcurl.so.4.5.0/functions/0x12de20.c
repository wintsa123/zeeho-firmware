// 功能：功能未能确认；可见将 9 写入 param_1 偏移 0xb4 处的操作。
// rea decompile_all
// name: FUN_0012de20
// address: 0x12de20
// body: available
// range: 0x12de20-0x12deef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012de20(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined1 *puVar5;
  
  lVar2 = *(long *)(*param_1 + 0x1e8);
  lVar4 = *(long *)(lVar2 + 0x18);
  if (lVar4 == 0) {
    lVar4 = *(long *)(lVar2 + 0x20);
    if (lVar4 == 0) {
      FUN_00113d60(*param_1,"Cannot FETCH without a UID.");
      return 3;
    }
    puVar5 = *(undefined1 **)(lVar2 + 0x28);
    if (*(long *)(lVar2 + 0x30) != 0) {
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_0014e745;
      }
      pcVar3 = "FETCH %s BODY[%s]<%s>";
      goto LAB_0012de5c;
    }
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = &DAT_0014e745;
    }
    pcVar3 = "FETCH %s BODY[%s]";
  }
  else {
    puVar5 = *(undefined1 **)(lVar2 + 0x28);
    if (*(long *)(lVar2 + 0x30) != 0) {
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_0014e745;
      }
      pcVar3 = "UID FETCH %s BODY[%s]<%s>";
LAB_0012de5c:
      uVar1 = FUN_0012d7d0(param_1,pcVar3,lVar4,puVar5);
      goto LAB_0012de64;
    }
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = &DAT_0014e745;
    }
    pcVar3 = "UID FETCH %s BODY[%s]";
  }
  uVar1 = FUN_0012d7d0(param_1,pcVar3,lVar4,puVar5);
LAB_0012de64:
  if ((int)uVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 9;
  }
  return uVar1;
}

