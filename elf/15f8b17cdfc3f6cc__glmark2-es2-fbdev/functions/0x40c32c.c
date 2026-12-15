// 功能：功能未能确认；函数体调用了 FUN_0040ca58、FUN_00441090。
// rea decompile_all
// name: FUN_0040c32c
// address: 0x40c32c
// body: available
// range: 0x40c32c-0x40c42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c32c(long *param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  for (puVar4 = (undefined8 *)param_1[1]; puVar4 != (undefined8 *)param_1[2]; puVar4 = puVar4 + 8) {
    cVar3 = (**(code **)(*(long *)*param_1 + 0x50))((long *)*param_1,puVar4,puVar4 + 4);
    if (cVar3 == '\0') {
      lVar7 = *param_1;
      lVar1 = lVar7 + 0x38;
      lVar2 = *(long *)(lVar7 + 0x40);
      lVar6 = lVar1;
      while (lVar5 = lVar2, lVar5 != 0) {
        cVar3 = FUN_0040ca58(lVar5 + 0x20,puVar4);
        if (cVar3 == '\0') {
          lVar2 = *(long *)(lVar5 + 0x10);
          lVar6 = lVar5;
        }
        else {
          lVar2 = *(long *)(lVar5 + 0x18);
        }
      }
      if (lVar1 != lVar6) {
        cVar3 = FUN_0040ca58(puVar4,lVar6 + 0x20);
        if (cVar3 != '\0') {
          lVar6 = lVar1;
        }
      }
      if (lVar1 == lVar6) {
        FUN_00441090("Warning: Scene \'%s\' doesn\'t accept option \'%s\'\n",
                     *(undefined8 *)(lVar7 + 0x10));
      }
      else {
        FUN_00441090("Warning: Scene \'%s\' doesn\'t accept value \'%s\' for option \'%s\'\n",
                     *(undefined8 *)(lVar7 + 0x10),puVar4[4],*puVar4);
      }
    }
  }
  return;
}

