// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0032da68
// address: 0x32da68
// body: available
// range: 0x32da68-0x32dbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0032da68(long param_1)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  
  if (*(int *)(param_1 + 0x18) == 4) {
    lVar4 = *(long *)(param_1 + 0x40);
    if (lVar4 != 0) {
      sVar2 = strlen((char *)(lVar4 + 0x20));
      lVar1 = *(long *)(lVar4 + 0x10);
      lVar4 = sVar2 + 6;
      for (; lVar3 = lVar4, lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x10)) {
        while (lVar4 = FUN_0032da68(lVar1), lVar4 < 0) {
          lVar1 = *(long *)(lVar1 + 0x10);
          lVar3 = lVar4;
          if (lVar1 == 0) goto LAB_0032dba8;
        }
        if (-1 < lVar3) {
          lVar3 = lVar4 + lVar3 + sVar2 + 6;
        }
        lVar4 = lVar3;
      }
LAB_0032dba8:
      *(long *)(param_1 + 0x78) = lVar4;
      goto LAB_0032da88;
    }
    lVar1 = *(long *)(param_1 + 0xa0);
    lVar4 = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    if (lVar1 == 0) goto LAB_0032daa4;
LAB_0032da90:
    lVar4 = (**(code **)(lVar1 + 0x10))(param_1);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x78);
LAB_0032da88:
    lVar1 = *(long *)(param_1 + 0xa0);
    if (lVar1 != 0) goto LAB_0032da90;
  }
  if (lVar4 < 0) {
    return lVar4;
  }
LAB_0032daa4:
  if ((*(uint *)(param_1 + 0x80) >> 1 & 1) != 0) {
    return lVar4;
  }
  lVar1 = 0;
  for (puVar5 = *(undefined8 **)(param_1 + 0x50); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[1]) {
    sVar2 = strlen((char *)*puVar5);
    lVar1 = lVar1 + sVar2 + 2;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x58);
  lVar4 = lVar4 + lVar1;
  if (puVar5 != (undefined8 *)0x0) {
    lVar1 = 0;
    do {
      while (lVar3 = FUN_0032c638(puVar5,"Content-Type",0xc), lVar3 == 0) {
        sVar2 = strlen((char *)*puVar5);
        puVar5 = (undefined8 *)puVar5[1];
        lVar1 = sVar2 + lVar1 + 2;
        if (puVar5 == (undefined8 *)0x0) goto LAB_0032db38;
      }
      puVar5 = (undefined8 *)puVar5[1];
    } while (puVar5 != (undefined8 *)0x0);
LAB_0032db38:
    lVar4 = lVar4 + lVar1;
  }
  return lVar4 + 2;
}

