// 功能：功能未能确认；函数体调用了 FUN_00401244、FUN_0040006c。
// rea decompile_all
// name: FUN_0040947c
// address: 0x40947c
// body: available
// range: 0x40947c-0x4095cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040947c(undefined1 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  
  if (CONCAT11(*param_1,param_1[1]) == 1) {
    uVar9 = (uint)CONCAT11(param_1[2],param_1[3]);
    if (*(char *)(param_2 + 0x60) != '\0') {
      return 1;
    }
    if (uVar9 == 0) {
      return 1;
    }
    puVar11 = param_1 + 4;
    uVar8 = (uint)CONCAT11(param_1[4],param_1[5]);
    uVar10 = uVar8;
    while( true ) {
      uVar3 = uVar8 >> 0xd;
      lVar6 = FUN_00401244(param_2,uVar8);
      if (lVar6 == 0) break;
      puVar12 = puVar11;
      uVar5 = uVar10;
      do {
        uVar10 = uVar8;
        if (uVar10 < uVar5) {
          return 0;
        }
        FUN_0040006c(lVar6,uVar10);
        puVar11 = puVar12 + 2;
        uVar9 = uVar9 - 1;
        if (uVar9 == 0) {
          return 1;
        }
        uVar8 = (uint)CONCAT11(*puVar11,puVar12[3]);
        puVar12 = puVar11;
        uVar5 = uVar10;
      } while (uVar8 < (uVar3 + 1) * 0x2000);
    }
  }
  else if (CONCAT11(*param_1,param_1[1]) == 2) {
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    uVar9 = 0;
    while( true ) {
      if (CONCAT11(uVar1,uVar2) <= uVar9) {
        return 1;
      }
      uVar7 = FUN_00401dd8(param_1 + 2,uVar9);
      cVar4 = FUN_00409314(uVar7,param_2);
      if (cVar4 == '\0') break;
      uVar9 = uVar9 + 1;
    }
    return 0;
  }
  return 0;
}

