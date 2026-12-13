// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00128948
// address: 0x128948
// body: available
// range: 0x128948-0x128a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00128948(long param_1,long *param_2)

{
  char cVar1;
  code *pcVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if ((*(long *)(param_1 + 0x18) != 0) || (uVar4 = FUN_001257fc(), (int)uVar4 == 0)) {
    lVar6 = *param_2;
    cVar1 = *(char *)(*(long *)(param_1 + 0x10) + 0x5c);
    if (cVar1 == '\x01') {
      pcVar2 = FUN_00143de8;
    }
    else {
      pcVar2 = FUN_00143f60;
      if (cVar1 != '\x02') {
        pcVar2 = FUN_00143c90;
      }
    }
    *(code **)(param_1 + 0x40) = pcVar2;
    plVar3 = (long *)FUN_001260a0(0x200);
    if (plVar3 == (long *)0x0) {
      uVar4 = 7;
    }
    else {
      while (lVar6 != 0) {
        lVar5 = param_2[1];
        if (lVar5 == 0) {
          lVar5 = *(long *)(lVar6 + 8);
        }
        else if (lVar5 == lVar6) {
          lVar5 = 0;
        }
        else {
          lVar5 = lVar5 + *(int *)(lVar6 + 8);
        }
        *(undefined8 *)(lVar6 + 8) = 0;
        for (plVar7 = plVar3; *plVar7 != 0; plVar7 = plVar7 + 1) {
          lVar6 = FUN_00115100(param_1,lVar6);
          *plVar7 = 0;
        }
        *plVar7 = lVar6;
        lVar6 = lVar5;
      }
      lVar6 = 0;
      lVar5 = 0;
      do {
        if (plVar3[lVar6] != 0) {
          if (lVar5 == 0) {
            lVar5 = plVar3[lVar6];
          }
          else {
            lVar5 = FUN_00115100(param_1,lVar5);
          }
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x40);
      *param_2 = lVar5;
      sqlite3_free(plVar3);
      uVar4 = (ulong)*(byte *)(*(long *)(param_1 + 0x18) + 0x13);
    }
  }
  return uVar4;
}

