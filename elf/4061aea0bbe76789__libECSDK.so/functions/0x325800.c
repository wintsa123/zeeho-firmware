// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_00325800
// address: 0x325800
// body: available
// range: 0x325800-0x32592b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00325800(long *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong extraout_x1;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_1 == (long *)0x0) {
    auVar7._8_8_ = param_2;
    auVar7._0_8_ = 1;
    return auVar7;
  }
  uVar3 = 1;
  uVar2 = *param_1 - 0xbab1e;
  if (uVar2 == 0) {
    uVar2 = (ulong)*(byte *)(param_1 + 0x30);
    uVar3 = 8;
    if (*(byte *)(param_1 + 0x30) == 0) {
      *param_1 = 0;
      plVar4 = (long *)param_1[1];
      while (plVar4 != (long *)0x0) {
        while( true ) {
          plVar5 = (long *)*plVar4;
          if (((*(byte *)((long)plVar4 + 0x15b5) >> 3 & 1) == 0) && (plVar4[2] != 0)) {
            FUN_00325588(plVar4,0,1);
          }
          if ((int)plVar4[0x17] != 1) break;
          FUN_003337b0(plVar4,plVar4[0x16]);
          plVar4[0x16] = 0;
          *(undefined4 *)(plVar4 + 0x17) = 0;
          plVar4[0x18] = 0;
          plVar4[0x215] = 0;
          plVar4 = plVar5;
          if (plVar5 == (long *)0x0) goto LAB_003258bc;
        }
        plVar4[0x18] = 0;
        plVar4[0x215] = 0;
        plVar4 = plVar5;
      }
LAB_003258bc:
      FUN_0032bb90(param_1 + 0x1e);
      FUN_00345560(param_1 + 0x17);
      FUN_0032b310(param_1 + 0x1e);
      FUN_00345018(param_1 + 4,0);
      FUN_00345018(param_1 + 8,0);
      FUN_00345560(param_1 + 0x10);
      (*(code *)PTR_free_004f1838)(param_1);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = extraout_x1;
      return auVar1 << 0x40;
    }
  }
  auVar6._8_8_ = uVar2;
  auVar6._0_8_ = uVar3;
  return auVar6;
}

