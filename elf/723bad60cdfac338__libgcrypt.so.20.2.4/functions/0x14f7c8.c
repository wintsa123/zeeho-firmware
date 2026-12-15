// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0014f7c8
// address: 0x14f7c8
// body: available
// range: 0x14f7c8-0x14fd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f7c8(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int local_40 [16];
  
  do {
    iVar2 = *(int *)(param_1 + 0xa8);
    uVar4 = *(uint *)(param_1 + 0xac);
    lVar10 = 0;
    uVar3 = *(uint *)(param_1 + 0xb0);
    uVar5 = *(uint *)(param_1 + 0xb4);
    do {
      *(undefined4 *)((long)local_40 + lVar10) = *(undefined4 *)(param_2 + lVar10);
      lVar10 = lVar10 + 4;
    } while (lVar10 != 0x40);
    uVar1 = ((uVar3 ^ uVar5) & uVar4 ^ uVar5) + iVar2 + local_40[0];
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = ((uVar4 ^ uVar3) & uVar6 ^ uVar3) + uVar5 + local_40[1];
    uVar7 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = ((uVar4 ^ uVar6) & uVar7 ^ uVar4) + uVar3 + local_40[2];
    uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
    uVar1 = ((uVar6 ^ uVar7) & uVar8 ^ uVar6) + uVar4 + local_40[3];
    param_2 = param_2 + 0x40;
    param_3 = param_3 + -1;
    uVar9 = uVar1 >> 0xd | uVar1 * 0x80000;
    uVar1 = ((uVar7 ^ uVar8) & uVar9 ^ uVar7) + uVar6 + local_40[4];
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = ((uVar8 ^ uVar9) & uVar6 ^ uVar8) + uVar7 + local_40[5];
    uVar7 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = ((uVar9 ^ uVar6) & uVar7 ^ uVar9) + uVar8 + local_40[6];
    uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
    uVar1 = ((uVar6 ^ uVar7) & uVar8 ^ uVar6) + uVar9 + local_40[7];
    uVar9 = uVar1 >> 0xd | uVar1 * 0x80000;
    uVar1 = ((uVar7 ^ uVar8) & uVar9 ^ uVar7) + uVar6 + local_40[8];
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = ((uVar8 ^ uVar9) & uVar6 ^ uVar8) + uVar7 + local_40[9];
    uVar7 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = ((uVar9 ^ uVar6) & uVar7 ^ uVar9) + uVar8 + local_40[10];
    uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
    uVar1 = ((uVar6 ^ uVar7) & uVar8 ^ uVar6) + uVar9 + local_40[0xb];
    uVar9 = uVar1 >> 0xd | uVar1 * 0x80000;
    uVar1 = ((uVar7 ^ uVar8) & uVar9 ^ uVar7) + uVar6 + local_40[0xc];
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = ((uVar8 ^ uVar9) & uVar6 ^ uVar8) + uVar7 + local_40[0xd];
    uVar7 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = ((uVar9 ^ uVar6) & uVar7 ^ uVar9) + uVar8 + local_40[0xe];
    uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
    uVar1 = ((uVar6 ^ uVar7) & uVar8 ^ uVar6) + uVar9 + local_40[0xf];
    uVar9 = uVar1 >> 0xd | uVar1 * 0x80000;
    uVar1 = ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + uVar6 + local_40[0] + 0x5a827999;
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = ((uVar8 | uVar9) & uVar6 | uVar8 & uVar9) + uVar7 + local_40[4] + 0x5a827999;
    uVar7 = uVar1 >> 0x1b | uVar1 * 0x20;
    uVar1 = ((uVar9 | uVar6) & uVar7 | uVar9 & uVar6) + uVar8 + local_40[8] + 0x5a827999;
    uVar8 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = ((uVar6 | uVar7) & uVar8 | uVar6 & uVar7) + uVar9 + local_40[0xc] + 0x5a827999;
    uVar9 = uVar1 >> 0x13 | uVar1 * 0x2000;
    uVar1 = ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + uVar6 + local_40[1] + 0x5a827999;
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = ((uVar8 | uVar9) & uVar6 | uVar8 & uVar9) + uVar7 + local_40[5] + 0x5a827999;
    uVar7 = uVar1 >> 0x1b | uVar1 * 0x20;
    uVar1 = ((uVar9 | uVar6) & uVar7 | uVar9 & uVar6) + uVar8 + local_40[9] + 0x5a827999;
    uVar8 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = ((uVar6 | uVar7) & uVar8 | uVar6 & uVar7) + uVar9 + local_40[0xd] + 0x5a827999;
    uVar9 = uVar1 >> 0x13 | uVar1 * 0x2000;
    uVar1 = ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + uVar6 + local_40[2] + 0x5a827999;
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = ((uVar8 | uVar9) & uVar6 | uVar8 & uVar9) + uVar7 + local_40[6] + 0x5a827999;
    uVar7 = uVar1 >> 0x1b | uVar1 * 0x20;
    uVar1 = ((uVar9 | uVar6) & uVar7 | uVar9 & uVar6) + uVar8 + local_40[10] + 0x5a827999;
    uVar8 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = ((uVar6 | uVar7) & uVar8 | uVar6 & uVar7) + uVar9 + local_40[0xe] + 0x5a827999;
    uVar9 = uVar1 >> 0x13 | uVar1 * 0x2000;
    uVar1 = ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + uVar6 + local_40[3] + 0x5a827999;
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = ((uVar8 | uVar9) & uVar6 | uVar8 & uVar9) + uVar7 + local_40[7] + 0x5a827999;
    uVar7 = uVar1 >> 0x1b | uVar1 * 0x20;
    uVar1 = ((uVar9 | uVar6) & uVar7 | uVar9 & uVar6) + uVar8 + local_40[0xb] + 0x5a827999;
    uVar8 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = ((uVar6 | uVar7) & uVar8 | uVar6 & uVar7) + uVar9 + local_40[0xf] + 0x5a827999;
    uVar9 = uVar1 >> 0x13 | uVar1 * 0x2000;
    uVar1 = (uVar7 ^ uVar8 ^ uVar9) + uVar6 + local_40[0] + 0x6ed9eba1;
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = (uVar8 ^ uVar9 ^ uVar6) + uVar7 + local_40[8] + 0x6ed9eba1;
    uVar7 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = (uVar9 ^ uVar6 ^ uVar7) + uVar8 + local_40[4] + 0x6ed9eba1;
    uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
    uVar1 = (uVar6 ^ uVar7 ^ uVar8) + uVar9 + local_40[0xc] + 0x6ed9eba1;
    uVar9 = uVar1 >> 0x11 | uVar1 * 0x8000;
    uVar1 = (uVar7 ^ uVar8 ^ uVar9) + uVar6 + local_40[2] + 0x6ed9eba1;
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = (uVar8 ^ uVar9 ^ uVar6) + uVar7 + local_40[10] + 0x6ed9eba1;
    uVar7 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = (uVar9 ^ uVar6 ^ uVar7) + uVar8 + local_40[6] + 0x6ed9eba1;
    uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
    uVar1 = (uVar6 ^ uVar7 ^ uVar8) + uVar9 + local_40[0xe] + 0x6ed9eba1;
    uVar9 = uVar1 >> 0x11 | uVar1 * 0x8000;
    uVar1 = (uVar7 ^ uVar8 ^ uVar9) + uVar6 + local_40[1] + 0x6ed9eba1;
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = (uVar8 ^ uVar9 ^ uVar6) + uVar7 + local_40[9] + 0x6ed9eba1;
    uVar7 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = (uVar9 ^ uVar6 ^ uVar7) + uVar8 + local_40[5] + 0x6ed9eba1;
    uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
    uVar1 = (uVar6 ^ uVar7 ^ uVar8) + uVar9 + local_40[0xd] + 0x6ed9eba1;
    uVar9 = uVar1 >> 0x11 | uVar1 * 0x8000;
    uVar1 = (uVar7 ^ uVar8 ^ uVar9) + uVar6 + local_40[3] + 0x6ed9eba1;
    uVar6 = uVar1 >> 0x1d | uVar1 * 8;
    uVar1 = (uVar8 ^ uVar9 ^ uVar6) + uVar7 + local_40[0xb] + 0x6ed9eba1;
    uVar7 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = (uVar9 ^ uVar6 ^ uVar7) + uVar8 + local_40[7] + 0x6ed9eba1;
    uVar1 = uVar1 >> 0x15 | uVar1 * 0x800;
    *(uint *)(param_1 + 0xb0) = uVar3 + uVar1;
    *(uint *)(param_1 + 0xb4) = uVar5 + uVar7;
    uVar3 = (uVar6 ^ uVar7 ^ uVar1) + uVar9 + local_40[0xf] + 0x6ed9eba1;
    *(uint *)(param_1 + 0xa8) = iVar2 + uVar6;
    *(uint *)(param_1 + 0xac) = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar4;
  } while (param_3 != 0);
  return 0x80;
}

