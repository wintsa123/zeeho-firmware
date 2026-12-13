// 功能：功能未能确认；函数体调用了 FUN_00401514、FUN_004013e0。
// rea decompile_all
// name: FUN_00401854
// address: 0x401854
// body: available
// range: 0x401854-0x40198b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401854(undefined1 *param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  
  uVar8 = 0;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  puVar9 = param_1;
  do {
    puVar9 = puVar9 + 2;
    if (CONCAT11(uVar3,uVar4) <= uVar8) {
      return;
    }
    uVar10 = 1;
    puVar11 = &DAT_00466bd0;
    if (uVar8 < CONCAT11(*param_1,param_1[1])) {
      puVar11 = puVar9;
    }
    puVar1 = &DAT_00466bd0;
    if (CONCAT11(*puVar11,puVar11[1]) != 0) {
      puVar1 = param_1 + CONCAT11(*puVar11,puVar11[1]);
    }
    puVar11 = puVar1 + 4;
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
    for (; uVar10 < CONCAT11(uVar5,uVar6); uVar10 = uVar10 + 1) {
      puVar2 = &DAT_00466bd0;
      if (uVar10 < CONCAT11(puVar1[2],puVar1[3])) {
        puVar2 = puVar11;
      }
      puVar11 = puVar11 + 2;
      cVar7 = FUN_00401514(*(undefined8 *)(param_2 + 8),CONCAT11(*puVar2,puVar2[1]));
      if (cVar7 == '\0') goto LAB_00401964;
    }
    FUN_004013e0(*(undefined8 *)(param_2 + 8),CONCAT11(*puVar1,puVar1[1]));
LAB_00401964:
    uVar8 = uVar8 + 1;
  } while( true );
}

