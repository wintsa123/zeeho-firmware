// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00139bac
// address: 0x139bac
// body: available
// range: 0x139bac-0x139ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00139bac(long param_1)

{
  size_t sVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (*(int *)(param_1 + 0x18) == 4) {
    lVar4 = *(long *)(param_1 + 0x40);
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      sVar1 = strlen((char *)(lVar4 + 0x20));
      lVar5 = *(long *)(lVar4 + 0x10);
      lVar4 = sVar1 + 6;
      for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x10)) {
        lVar3 = FUN_00139bac(lVar5);
        if ((-1 < lVar3) && (lVar3 = lVar4 + sVar1 + 6 + lVar3, lVar4 < 0)) {
          lVar3 = lVar4;
        }
        lVar4 = lVar3;
      }
    }
    *(long *)(param_1 + 0x78) = lVar4;
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
    lVar4 = *(long *)(param_1 + 0x78);
  }
  else {
    lVar4 = (**(code **)(*(long *)(param_1 + 0xa0) + 0x10))(param_1);
  }
  if ((-1 < lVar4) && ((*(uint *)(param_1 + 0x80) >> 1 & 1) == 0)) {
    lVar5 = 0;
    for (puVar6 = *(undefined8 **)(param_1 + 0x50); puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[1]) {
      sVar1 = strlen((char *)*puVar6);
      lVar5 = lVar5 + sVar1 + 2;
    }
    lVar3 = 0;
    for (puVar6 = *(undefined8 **)(param_1 + 0x58); puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[1]) {
      lVar2 = FUN_00138b6c(puVar6,"Content-Type",0xc);
      if (lVar2 == 0) {
        sVar1 = strlen((char *)*puVar6);
        lVar3 = lVar3 + 2 + sVar1;
      }
    }
    lVar4 = lVar4 + lVar5 + lVar3 + 2;
  }
  return lVar4;
}

