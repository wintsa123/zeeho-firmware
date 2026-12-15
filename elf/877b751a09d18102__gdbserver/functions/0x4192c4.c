// 功能：功能未能确认；函数体调用了 FUN_0041b8a8、FUN_0041b8d8。
// rea decompile_all
// name: FUN_004192c4
// address: 0x4192c4
// body: available
// range: 0x4192c4-0x419507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004192c4(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  int local_8;
  int local_4;
  
  cVar2 = FUN_0041b8a8(param_1 + 8,param_2 + 8);
  if (cVar2 == '\0') {
    lVar4 = FUN_0041b8d8(param_1 + 0x28);
    lVar5 = FUN_0041b8d8(param_2 + 0x28);
    if (lVar4 == lVar5) {
      for (local_4 = 0; uVar6 = FUN_0041b8d8(param_1 + 0x28), (ulong)(long)local_4 < uVar6;
          local_4 = local_4 + 1) {
        uVar3 = FUN_0041b904(param_1 + 0x28,(long)local_4);
        uVar7 = FUN_0041b904(param_2 + 0x28,(long)local_4);
        cVar2 = FUN_0041b92c(uVar3,uVar7);
        if (cVar2 == '\0') {
LAB_004193dc:
          bVar1 = false;
        }
        else {
          uVar3 = FUN_0041b96c(uVar3);
          uVar7 = FUN_0041b96c(uVar7);
          cVar2 = FUN_0041b188(uVar3,uVar7);
          if (cVar2 == '\0') goto LAB_004193dc;
          bVar1 = true;
        }
        if (bVar1) {
          return 0;
        }
      }
      lVar4 = FUN_0041b988(param_1 + 0x40);
      lVar5 = FUN_0041b988(param_2 + 0x40);
      if (lVar4 == lVar5) {
        for (local_8 = 0; uVar6 = FUN_0041b988(param_1 + 0x40), (ulong)(long)local_8 < uVar6;
            local_8 = local_8 + 1) {
          uVar3 = FUN_0041b9b4(param_1 + 0x40,(long)local_8);
          uVar7 = FUN_0041b9b4(param_2 + 0x40,(long)local_8);
          cVar2 = FUN_0041b9dc(uVar3,uVar7);
          if (cVar2 == '\0') {
LAB_004194d4:
            bVar1 = false;
          }
          else {
            uVar3 = FUN_0041ba1c(uVar3);
            uVar7 = FUN_0041ba1c(uVar7);
            cVar2 = FUN_0041b294(uVar3,uVar7);
            if (cVar2 == '\0') goto LAB_004194d4;
            bVar1 = true;
          }
          if (bVar1) {
            return 0;
          }
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

