// 功能：功能未能确认。
// rea decompile_all
// name: IDEA_set_encrypt_key
// address: 0x22a3a8
// body: available
// range: 0x22a3a8-0x22a523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void IDEA_set_encrypt_key(byte *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  
  bVar5 = *param_1;
  puVar1 = param_2 + 0x30;
  *param_2 = (uint)bVar5 << 8;
  *param_2 = (uint)CONCAT11(bVar5,param_1[1]);
  bVar5 = param_1[2];
  param_2[1] = (uint)bVar5 << 8;
  param_2[1] = (uint)CONCAT11(bVar5,param_1[3]);
  bVar5 = param_1[4];
  param_2[2] = (uint)bVar5 << 8;
  param_2[2] = (uint)CONCAT11(bVar5,param_1[5]);
  bVar5 = param_1[6];
  param_2[3] = (uint)bVar5 << 8;
  param_2[3] = (uint)CONCAT11(bVar5,param_1[7]);
  bVar5 = param_1[8];
  param_2[4] = (uint)bVar5 << 8;
  param_2[4] = (uint)CONCAT11(bVar5,param_1[9]);
  bVar5 = param_1[10];
  param_2[5] = (uint)bVar5 << 8;
  param_2[5] = (uint)CONCAT11(bVar5,param_1[0xb]);
  bVar5 = param_1[0xc];
  param_2[6] = (uint)bVar5 << 8;
  param_2[6] = (uint)CONCAT11(bVar5,param_1[0xd]);
  bVar5 = param_1[0xe];
  param_2[7] = (uint)bVar5 << 8;
  param_2[7] = (uint)CONCAT11(bVar5,param_1[0xf]);
  puVar6 = param_2;
  while( true ) {
    puVar7 = puVar6 + 8;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *puVar7 = (uVar3 >> 7 | uVar2 << 9) & 0xffff;
    uVar4 = param_2[3];
    puVar6[9] = (uVar4 >> 7 | uVar3 << 9) & 0xffff;
    uVar3 = param_2[4];
    puVar6[10] = (uVar3 >> 7 | uVar4 << 9) & 0xffff;
    uVar4 = param_2[5];
    puVar6[0xb] = (uVar4 >> 7 | uVar3 << 9) & 0xffff;
    uVar3 = param_2[6];
    puVar6[0xc] = (uVar3 >> 7 | uVar4 << 9) & 0xffff;
    uVar4 = param_2[7];
    puVar6[0xd] = (uVar4 >> 7 | uVar3 << 9) & 0xffff;
    uVar3 = *param_2;
    if (puVar7 == puVar1) break;
    puVar6[0xe] = (uVar3 >> 7 | uVar4 << 9) & 0xffff;
    param_2 = param_2 + 8;
    puVar6[0xf] = (uVar2 >> 7 | uVar3 << 9) & 0xffff;
    puVar6 = puVar7;
  }
  return;
}

