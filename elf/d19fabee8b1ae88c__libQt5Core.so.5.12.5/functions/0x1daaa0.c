// 功能：功能未能确认；可见返回表达式 auVar8._0_4_ & 0xff。
// rea decompile_all
// name: FUN_001daaa0
// address: 0x1daaa0
// body: available
// range: 0x1daaa0-0x1dac23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001daaa0(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if (*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) {
    auVar8 = FUN_001da130(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x10));
    if ((auVar8._0_8_ & 0xff) == 0) {
      return auVar8._0_4_ & 0xff;
    }
    auVar8 = FUN_001da130(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(auVar8._8_8_ + 0x18));
    if ((auVar8._0_8_ & 0xff) == 0) {
      return auVar8._0_4_ & 0xff;
    }
    auVar8 = FUN_001da130(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(auVar8._8_8_ + 0x20));
    uVar1 = auVar8._0_4_ & 0xff;
    if ((auVar8._0_8_ & 0xff) == 0) {
      return uVar1;
    }
    lVar4 = *(long *)(auVar8._8_8_ + 0x28);
    lVar6 = *(long *)(param_1 + 0x28);
    if (lVar6 != lVar4) {
      iVar2 = *(int *)(lVar6 + 4);
      if (iVar2 != *(int *)(lVar4 + 4)) {
        return 0;
      }
      lVar4 = lVar4 + *(long *)(lVar4 + 0x10);
      lVar5 = *(long *)(lVar6 + 0x10);
      for (lVar7 = lVar6 + lVar5; lVar7 != lVar6 + lVar5 + (long)iVar2 * 0x10; lVar7 = lVar7 + 0x10)
      {
        cVar3 = FUN_001dc344(lVar7,lVar4);
        if (cVar3 == '\0') {
          return 0;
        }
        lVar4 = lVar4 + 0x10;
      }
    }
    lVar4 = *(long *)(param_2 + 0x30);
    lVar6 = *(long *)(param_1 + 0x30);
    if (lVar6 == lVar4) {
      return uVar1;
    }
    iVar2 = *(int *)(lVar6 + 4);
    if (iVar2 == *(int *)(lVar4 + 4)) {
      lVar4 = lVar4 + *(long *)(lVar4 + 0x10);
      lVar5 = *(long *)(lVar6 + 0x10);
      lVar7 = lVar6 + lVar5;
      while( true ) {
        if (lVar7 == lVar6 + lVar5 + (long)iVar2 * 0x28) {
          return uVar1;
        }
        cVar3 = FUN_001dc344(lVar7,lVar4);
        if ((((cVar3 == '\0') ||
             (cVar3 = FUN_001da130(*(undefined8 *)(lVar7 + 0x10),*(undefined8 *)(lVar4 + 0x10)),
             cVar3 == '\0')) ||
            (cVar3 = FUN_001da130(*(undefined8 *)(lVar7 + 0x18),*(undefined8 *)(lVar4 + 0x18)),
            cVar3 == '\0')) ||
           (cVar3 = FUN_001da130(*(undefined8 *)(lVar7 + 0x20),*(undefined8 *)(lVar4 + 0x20)),
           cVar3 == '\0')) break;
        lVar7 = lVar7 + 0x28;
        lVar4 = lVar4 + 0x28;
      }
    }
  }
  return 0;
}

