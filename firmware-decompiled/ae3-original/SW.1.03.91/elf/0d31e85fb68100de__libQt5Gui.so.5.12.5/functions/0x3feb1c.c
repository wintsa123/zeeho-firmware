// 功能：功能未能确认；函数体调用了 FUN_003fcc70、FUN_00406174。
// rea decompile_all
// name: FUN_003feb1c
// address: 0x3feb1c
// body: available
// range: 0x3feb1c-0x3fec6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2
FUN_003feb1c(undefined8 param_1,undefined4 param_2,uint param_3,uint *param_4,long param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  
  lVar7 = FUN_003fcc70();
  uVar4 = CONCAT11(*(undefined1 *)(lVar7 + 6),*(undefined1 *)(lVar7 + 7));
  puVar9 = &DAT_00466bd0;
  if (uVar4 != 0) {
    puVar9 = (undefined1 *)(lVar7 + (ulong)uVar4);
  }
  uVar8 = FUN_00406174(puVar9,puVar9);
  uVar6 = FUN_00401ed4(uVar8,param_2);
  if (uVar6 == 0xffffffff) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
    }
    uVar5 = 0;
  }
  else {
    puVar2 = &DAT_00466bd0;
    if (uVar6 < CONCAT11(puVar9[2],puVar9[3])) {
      puVar2 = puVar9 + (ulong)uVar6 * 2 + 4;
    }
    puVar3 = &DAT_00466bd0;
    if (CONCAT11(*puVar2,puVar2[1]) != 0) {
      puVar3 = puVar9 + CONCAT11(*puVar2,puVar2[1]);
    }
    if (param_4 != (uint *)0x0) {
      lVar7 = 0;
      uVar6 = CONCAT11(*puVar3,puVar3[1]) - param_3;
      if (CONCAT11(*puVar3,puVar3[1]) < param_3) {
        uVar6 = 0;
      }
      uVar1 = *param_4;
      if (uVar6 < *param_4) {
        uVar1 = uVar6;
      }
      *param_4 = uVar1;
      puVar9 = puVar3 + (ulong)param_3 * 2 + 2;
      for (; (uint)lVar7 < uVar1; lVar7 = lVar7 + 1) {
        *(uint *)(param_5 + lVar7 * 4) = (uint)CONCAT11(*puVar9,puVar9[1]);
        puVar9 = puVar9 + 2;
      }
    }
    uVar5 = CONCAT11(*puVar3,puVar3[1]);
  }
  return uVar5;
}

