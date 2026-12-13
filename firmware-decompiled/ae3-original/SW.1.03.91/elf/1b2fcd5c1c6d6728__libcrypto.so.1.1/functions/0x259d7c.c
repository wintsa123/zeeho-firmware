// 功能：功能未能确认；函数体调用了 FUN_00259b40。
// rea decompile_all
// name: FUN_00259d7c
// address: 0x259d7c
// body: available
// range: 0x259d7c-0x259d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00259d7c(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 extraout_d0;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 extraout_d16;
  undefined8 extraout_d17;
  undefined8 extraout_d18;
  undefined8 extraout_d19;
  undefined8 extraout_d20;
  undefined8 extraout_d21;
  undefined8 extraout_d22;
  undefined8 extraout_d23;
  undefined8 extraout_d24;
  
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[7];
  uVar9 = param_1[8];
  uVar10 = param_1[9];
  uVar11 = param_1[10];
  uVar12 = param_1[0xb];
  uVar13 = param_1[0xc];
  uVar14 = param_1[0xd];
  uVar15 = param_1[0xe];
  uVar16 = param_1[0xf];
  puVar1 = (undefined8 *)FUN_00259b40(*param_1);
  *puVar1 = extraout_d0;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  puVar1[4] = uVar5;
  puVar1[5] = uVar6;
  puVar1[6] = uVar7;
  puVar1[7] = uVar8;
  puVar1[8] = uVar9;
  puVar1[9] = uVar10;
  puVar1[10] = uVar11;
  puVar1[0xb] = uVar12;
  puVar1[0xc] = uVar13;
  puVar1[0xd] = uVar14;
  puVar1[0xe] = uVar15;
  puVar1[0xf] = uVar16;
  puVar1[0x10] = extraout_d16;
  puVar1[0x11] = extraout_d17;
  puVar1[0x12] = extraout_d18;
  puVar1[0x13] = extraout_d19;
  puVar1[0x14] = extraout_d20;
  puVar1[0x15] = extraout_d21;
  puVar1[0x16] = extraout_d22;
  puVar1[0x17] = extraout_d23;
  puVar1[0x18] = extraout_d24;
  return;
}

