// 功能：功能未能确认；可见调用方 QFontEngine::loadKerningPairs。
// rea decompile_all
// name: FUN_00270e44
// address: 0x270e44
// body: available
// range: 0x270e44-0x270f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00270e44(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  long extraout_x8;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar5 + 2, puVar6 != param_2) {
      uVar1 = *puVar6;
      if (*param_1 <= uVar1) {
        do {
          FUN_00270e1c(puVar6);
          puVar5 = puVar6;
          while( true ) {
            puVar6 = puVar5 + 2;
            if (puVar6 == param_2) {
              return;
            }
            uVar1 = *puVar6;
            if (*param_1 <= uVar1) break;
            uVar2 = puVar5[3];
            lVar3 = (long)puVar6 - (long)param_1 >> 3;
            lVar4 = lVar3 * extraout_x8;
            for (; 0 < lVar3; lVar3 = lVar3 + -1) {
              *(undefined8 *)((long)puVar6 + lVar3 * 8 + lVar4) =
                   *(undefined8 *)((long)puVar6 + lVar3 * 8 + lVar4 + -8);
            }
            *param_1 = uVar1;
            param_1[1] = uVar2;
            puVar5 = puVar6;
          }
        } while( true );
      }
      uVar2 = puVar5[3];
      lVar3 = (long)puVar6 - (long)param_1 >> 3;
      for (lVar4 = lVar3; 0 < lVar4; lVar4 = lVar4 + -1) {
        *(undefined8 *)(puVar6 + lVar3 * -2 + lVar4 * 2) =
             *(undefined8 *)(puVar6 + lVar3 * -2 + lVar4 * 2 + -2);
      }
      *param_1 = uVar1;
      param_1[1] = uVar2;
      puVar5 = puVar6;
    }
  }
  return;
}

