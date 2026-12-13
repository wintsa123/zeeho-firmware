// 功能：功能未能确认；通过 param_1 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_003fd55c
// address: 0x3fd55c
// body: available
// range: 0x3fd55c-0x3fd63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003fd55c(long param_1,ulong param_2,long param_3)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  char cVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  long lVar12;
  
  puVar10 = (undefined1 *)(param_3 + 2);
  puVar1 = puVar10 + (param_2 & 0xffffffff) * 4;
  for (; puVar10 != puVar1; puVar10 = puVar10 + 4) {
    if ((*(int *)(param_1 + 0x38) != 0) && (*(long *)(param_1 + 0x28) != 0)) {
      lVar12 = *(long *)(param_1 + 0x20);
      uVar4 = *puVar10;
      uVar5 = puVar10[1];
      lVar8 = FUN_0041ae28();
      if (lVar12 != lVar8) {
        uVar6 = CONCAT11(uVar4,uVar5);
        cVar7 = FUN_00401514(*(undefined8 *)(param_1 + 0x30),uVar6);
        if (cVar7 == '\0') {
          uVar2 = *(undefined8 *)(param_1 + 8);
          uVar3 = *(undefined8 *)(param_1 + 0x10);
          uVar11 = *(undefined8 *)(param_1 + 0x18);
          uVar9 = FUN_0041ae28();
          *(undefined8 *)(param_1 + 8) = uVar9;
          *(undefined8 *)(param_1 + 0x10) = uVar9;
          *(undefined8 *)(param_1 + 0x18) = uVar9;
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          (**(code **)(param_1 + 0x28))(param_1,uVar6);
          *(undefined8 *)(param_1 + 8) = uVar2;
          *(undefined8 *)(param_1 + 0x10) = uVar3;
          *(undefined8 *)(param_1 + 0x18) = uVar11;
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          FUN_004013e0(*(undefined8 *)(param_1 + 0x30),uVar6);
        }
      }
    }
  }
  return;
}

