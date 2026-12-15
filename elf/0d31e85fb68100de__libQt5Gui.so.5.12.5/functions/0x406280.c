// 功能：功能未能确认；函数体调用了 FUN_004002dc、FUN_00406174。
// rea decompile_all
// name: FUN_00406280
// address: 0x406280
// body: available
// range: 0x406280-0x4063eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406280(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_20 [32];
  
  FUN_004002dc(auStack_20);
  uVar2 = *(undefined1 *)(param_1 + 4);
  uVar3 = *(undefined1 *)(param_1 + 5);
  uVar10 = FUN_00406174(param_1 + 2,param_1);
  FUN_00401fd8(auStack_20,uVar10);
  while ((cVar6 = FUN_004002ec(auStack_20), cVar6 != '\0' &&
         (uVar7 = FUN_0040032c(auStack_20), uVar7 < CONCAT11(uVar2,uVar3)))) {
    uVar8 = FUN_00401cf4(auStack_20);
    cVar6 = FUN_00401514(*(undefined8 *)(param_2 + 8),uVar8);
    if (cVar6 != '\0') {
      uVar9 = FUN_0040032c(auStack_20);
      uVar7 = 0;
      puVar11 = &DAT_00466bd0;
      if (uVar9 < CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5))) {
        puVar11 = (undefined1 *)(param_1 + (ulong)uVar9 * 2 + 6);
      }
      puVar1 = &DAT_00466bd0;
      if (CONCAT11(*puVar11,puVar11[1]) != 0) {
        puVar1 = (undefined1 *)(param_1 + (ulong)CONCAT11(*puVar11,puVar11[1]));
      }
      uVar4 = *puVar1;
      uVar5 = puVar1[1];
      for (; uVar7 < CONCAT11(uVar4,uVar5); uVar7 = uVar7 + 1) {
        puVar11 = (undefined1 *)FUN_00401cc0(puVar1,uVar7);
        FUN_004013e0(*(undefined8 *)(param_2 + 8),CONCAT11(*puVar11,puVar11[1]));
      }
    }
    FUN_00402158(auStack_20);
  }
  return;
}

