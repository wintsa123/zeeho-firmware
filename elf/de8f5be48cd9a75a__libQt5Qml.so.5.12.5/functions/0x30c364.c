// 功能：功能未能确认；函数体调用了 FUN_0030bf28。
// rea decompile_all
// name: FUN_0030c364
// address: 0x30c364
// body: available
// range: 0x30c364-0x30c50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0030c364(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_10;
  long local_8;
  
  lVar3 = *param_2;
  lVar4 = *param_3;
  lVar1 = *param_4;
  if (lVar4 != lVar3) {
    if (lVar4 == lVar1) {
      *param_1 = lVar3;
      return param_1;
    }
    lVar7 = (lVar4 - lVar3) * 0x20000000 >> 0x20;
    lVar2 = (lVar1 - lVar3) * 0x20000000 >> 0x20;
    if (lVar7 != lVar2 - lVar7) {
      lVar1 = lVar3 + ((lVar1 - lVar4) * 0x20000000 >> 0x20) * 8;
      do {
        lVar4 = lVar2 - lVar7;
        if (lVar7 < lVar4) {
          lVar5 = 0;
          while( true ) {
            local_8 = lVar3 + lVar7 * 8 + lVar5 * 8;
            local_10 = lVar3 + lVar5 * 8;
            if (lVar4 <= lVar5) break;
            lVar5 = lVar5 + 1;
            FUN_0030bf28(&local_10,&local_8);
          }
          lVar5 = 0;
          if (lVar7 != 0) {
            lVar5 = lVar2 / lVar7;
          }
          if (lVar4 < 0) {
            lVar4 = 0;
          }
          lVar3 = lVar3 + lVar4 * 8;
          lVar2 = lVar2 - lVar5 * lVar7;
          if (lVar2 == 0) {
LAB_0030c498:
            *param_1 = lVar1;
            return param_1;
          }
          lVar5 = lVar7 - lVar2;
          lVar4 = lVar7;
        }
        else {
          lVar3 = lVar3 + lVar2 * 8;
          lVar6 = 0;
          lVar8 = lVar3 + lVar4 * -8;
          for (lVar5 = 0; lVar6 = lVar6 + -8, lVar5 < lVar7; lVar5 = lVar5 + 1) {
            local_10 = lVar8 + lVar6;
            local_8 = lVar3 + lVar6;
            FUN_0030bf28(&local_10,&local_8);
          }
          if (lVar7 < 0) {
            lVar7 = 0;
          }
          lVar3 = lVar8 + lVar7 * -8;
          lVar7 = 0;
          if (lVar4 != 0) {
            lVar7 = lVar2 / lVar4;
          }
          lVar5 = lVar2 - lVar7 * lVar4;
          if (lVar5 == 0) goto LAB_0030c498;
        }
        lVar2 = lVar4;
        lVar7 = lVar5;
      } while( true );
    }
    local_10 = lVar4;
    for (; lVar1 = local_10 + 8, lVar4 != lVar3; lVar3 = lVar3 + 8) {
      local_8 = lVar3;
      FUN_0030bf28(&local_8,&local_10);
      local_10 = lVar1;
    }
    lVar1 = *param_3;
  }
  *param_1 = lVar1;
  return param_1;
}

