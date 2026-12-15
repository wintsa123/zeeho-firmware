// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: BN_consttime_swap
// address: 0x1a4f40
// body: available
// range: 0x1a4f40-0x1a519f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void BN_consttime_swap(long param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  int iVar9;
  
  uVar2 = -(ulong)(-1 < param_1 + -1);
  uVar7 = (uint)uVar2;
  uVar6 = (*(uint *)(param_2 + 1) ^ *(uint *)(param_3 + 1)) & uVar7;
  *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) ^ uVar6;
  uVar1 = *(uint *)(param_2 + 2);
  *(uint *)(param_3 + 1) = *(uint *)(param_3 + 1) ^ uVar6;
  uVar6 = (uVar1 ^ *(uint *)(param_3 + 2)) & uVar7;
  *(uint *)(param_2 + 2) = uVar1 ^ uVar6;
  uVar1 = *(uint *)((long)param_2 + 0x14);
  *(uint *)(param_3 + 2) = *(uint *)(param_3 + 2) ^ uVar6;
  uVar7 = uVar7 & (uVar1 ^ *(uint *)((long)param_3 + 0x14)) & 4;
  *(uint *)((long)param_2 + 0x14) = uVar1 ^ uVar7;
  *(uint *)((long)param_3 + 0x14) = *(uint *)((long)param_3 + 0x14) ^ uVar7;
  puVar8 = (ulong *)*param_2;
  puVar3 = (ulong *)*param_3;
  switch(param_4) {
  default:
    lVar4 = 0x50;
    for (iVar9 = 10; iVar9 < param_4; iVar9 = iVar9 + 1) {
      uVar5 = (*(ulong *)((long)puVar8 + lVar4) ^ *(ulong *)((long)puVar3 + lVar4)) & uVar2;
      *(ulong *)((long)puVar8 + lVar4) = *(ulong *)((long)puVar8 + lVar4) ^ uVar5;
      *(ulong *)((long)puVar3 + lVar4) = *(ulong *)((long)puVar3 + lVar4) ^ uVar5;
      lVar4 = lVar4 + 8;
    }
  case 10:
    uVar5 = (puVar8[9] ^ puVar3[9]) & uVar2;
    puVar8[9] = puVar8[9] ^ uVar5;
    puVar3[9] = puVar3[9] ^ uVar5;
  case 9:
    uVar5 = (puVar8[8] ^ puVar3[8]) & uVar2;
    puVar8[8] = puVar8[8] ^ uVar5;
    puVar3[8] = puVar3[8] ^ uVar5;
  case 8:
    uVar5 = (puVar8[7] ^ puVar3[7]) & uVar2;
    puVar8[7] = puVar8[7] ^ uVar5;
    puVar3[7] = puVar3[7] ^ uVar5;
  case 7:
    uVar5 = (puVar8[6] ^ puVar3[6]) & uVar2;
    puVar8[6] = puVar8[6] ^ uVar5;
    puVar3[6] = puVar3[6] ^ uVar5;
  case 6:
    uVar5 = (puVar8[5] ^ puVar3[5]) & uVar2;
    puVar8[5] = puVar8[5] ^ uVar5;
    puVar3[5] = puVar3[5] ^ uVar5;
  case 5:
    uVar5 = (puVar8[4] ^ puVar3[4]) & uVar2;
    puVar8[4] = puVar8[4] ^ uVar5;
    puVar3[4] = puVar3[4] ^ uVar5;
  case 4:
    uVar5 = (puVar8[3] ^ puVar3[3]) & uVar2;
    puVar8[3] = puVar8[3] ^ uVar5;
    puVar3[3] = puVar3[3] ^ uVar5;
  case 3:
    uVar5 = (puVar8[2] ^ puVar3[2]) & uVar2;
    puVar8[2] = puVar8[2] ^ uVar5;
    puVar3[2] = puVar3[2] ^ uVar5;
  case 2:
    uVar5 = (puVar8[1] ^ puVar3[1]) & uVar2;
    puVar8[1] = puVar8[1] ^ uVar5;
    puVar3[1] = puVar3[1] ^ uVar5;
  case 1:
    uVar2 = (*puVar8 ^ *puVar3) & uVar2;
    *puVar8 = *puVar8 ^ uVar2;
    *puVar3 = *puVar3 ^ uVar2;
    return;
  }
}

