// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00348488
// address: 0x348488
// body: available
// range: 0x348488-0x348647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00348488(long param_1,byte *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong local_240 [72];
  
  lVar4 = 0;
  do {
    *(undefined8 *)((long)local_240 + lVar4) = *(undefined8 *)(param_1 + lVar4 + 8);
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x40);
  puVar1 = local_240 + 8;
  lVar4 = 0;
  do {
    puVar1[lVar4] =
         (ulong)param_2[1] << 0x10 | (ulong)*param_2 << 0x18 |
         (ulong)CONCAT11(param_2[2],param_2[3]);
    lVar4 = lVar4 + 1;
    param_2 = param_2 + 4;
  } while (lVar4 != 0x10);
  puVar5 = puVar1;
  do {
    puVar2 = puVar5 + 1;
    uVar6 = (uint)puVar5[1];
    uVar3 = (uint)puVar5[0xe];
    puVar5[0x10] = ((ulong)((uVar3 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 0x11 | uVar3 << 0xf)) ^
                   puVar5[0xe] >> 10 & 0x3fffff) +
                   ((ulong)((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19)) ^
                   puVar5[1] >> 3 & 0x1fffffff) + puVar5[9] + *puVar5;
    puVar5 = puVar2;
  } while (local_240 + 0x38 != puVar2);
  lVar8 = 0x428a2f98;
  lVar4 = 0;
  uVar9 = local_240[6];
  local_240[6] = local_240[5];
  while( true ) {
    uVar7 = local_240[2];
    local_240[2] = local_240[1];
    local_240[5] = local_240[4];
    local_240[1] = local_240[0];
    lVar8 = (ulong)(((uint)(local_240[5] >> 6) & 0x3ffffff | (uint)(local_240[5] << 0x1a)) ^
                    ((uint)(local_240[5] >> 0xb) & 0x1fffff | (uint)(local_240[5] << 0x15)) ^
                   ((uint)local_240[5] >> 0x19 | (uint)local_240[5] << 7)) +
            (uVar9 ^ (uVar9 ^ local_240[6]) & local_240[5]) + *(long *)((long)puVar1 + lVar4) +
            local_240[7] + lVar8;
    local_240[4] = local_240[3] + lVar8;
    local_240[0] = (ulong)(((uint)(local_240[1] >> 2) & 0x3fffffff | (uint)(local_240[1] << 0x1e)) ^
                           ((uint)(local_240[1] >> 0xd) & 0x7ffff | (uint)(local_240[1] << 0x13)) ^
                          ((uint)local_240[1] >> 0x16 | (uint)local_240[1] << 10)) +
                   ((local_240[2] | local_240[1]) & uVar7 | local_240[2] & local_240[1]) + lVar8;
    if (lVar4 + 8 == 0x200) break;
    lVar8 = *(long *)((long)&DAT_0042c3a0 + lVar4);
    lVar4 = lVar4 + 8;
    local_240[3] = uVar7;
    local_240[7] = uVar9;
    uVar9 = local_240[6];
    local_240[6] = local_240[5];
  }
  local_240[3] = uVar7;
  local_240[7] = uVar9;
  for (lVar4 = 8; *(ulong *)(param_1 + lVar4) = *(long *)(param_1 + lVar4) + local_240[0],
      lVar4 != 0x40; lVar4 = lVar4 + 8) {
    local_240[0] = *(ulong *)((long)local_240 + lVar4);
  }
  return 0;
}

