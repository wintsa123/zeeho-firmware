// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00132f10
// address: 0x132f10
// body: available
// range: 0x132f10-0x1330ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00132f10(long param_1,byte *param_2,undefined8 *param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  int local_4;
  
  pbVar7 = (byte *)(param_1 + 5);
  local_4 = 0;
  if (pbVar7 <= param_2) {
    bVar2 = *(byte *)(param_1 + 4);
    bVar3 = *(byte *)(param_1 + 3);
    uVar1 = *(int *)(param_3 + 0x11) + (uint)bVar2;
    if (*(uint *)((long)param_3 + 0x8c) < uVar1) {
      uVar1 = uVar1 + 3 & 0xfffffffc;
      uVar4 = FUN_00113dec(*param_3,0x28,*(int *)(param_3 + 0x11),uVar1,param_3[0x12],&local_4);
      param_3[0x12] = uVar4;
      if (local_4 != 0) {
        return local_4;
      }
      *(uint *)((long)param_3 + 0x8c) = uVar1;
    }
    if (pbVar7 + ((bVar3 & 1) + 8 + (bVar3 >> 1 & 1) + (bVar3 >> 2 & 1) + (bVar3 >> 3 & 1) +
                 (bVar3 >> 4 & 1)) * (uint)bVar2 <= param_2) {
      uVar1 = *(uint *)(param_3 + 0x11);
      puVar5 = (uint *)(param_3[0x12] + (ulong)uVar1 * 0x28);
      puVar10 = puVar5 + (ulong)bVar2 * 10;
      for (; puVar5 != puVar10; puVar5 = puVar5 + 10) {
        uVar6 = (uint)*pbVar7;
        if ((bVar3 & 1) == 0) {
          pbVar8 = pbVar7 + 1;
        }
        else {
          pbVar8 = pbVar7 + 2;
          uVar6 = (uint)CONCAT11(*pbVar7,pbVar7[1]);
        }
        *puVar5 = uVar6;
        uVar6 = (uint)*pbVar8;
        if ((bVar3 & 2) == 0) {
          pbVar7 = pbVar8 + 1;
        }
        else {
          pbVar7 = pbVar8 + 2;
          uVar6 = (uint)CONCAT11(*pbVar8,pbVar8[1]);
        }
        puVar5[1] = uVar6;
        puVar5[2] = (uint)*pbVar7;
        if ((bVar3 & 4) == 0) {
          pbVar8 = pbVar7 + 3;
          uVar6 = (uint)CONCAT11(pbVar7[1],pbVar7[2]);
        }
        else {
          pbVar8 = pbVar7 + 4;
          uVar6 = (uint)pbVar7[2] << 8 | (uint)pbVar7[1] << 0x10 | (uint)pbVar7[3];
        }
        puVar5[5] = uVar6;
        if ((bVar3 & 8) == 0) {
          pbVar9 = pbVar8 + 2;
          uVar6 = (uint)CONCAT11(*pbVar8,pbVar8[1]);
        }
        else {
          pbVar9 = pbVar8 + 3;
          uVar6 = (uint)pbVar8[1] << 8 | (uint)*pbVar8 << 0x10 | (uint)pbVar8[2];
        }
        puVar5[6] = uVar6;
        uVar6 = (uint)*pbVar9;
        if ((bVar3 & 0x10) == 0) {
          pbVar7 = pbVar9 + 1;
        }
        else {
          pbVar7 = pbVar9 + 2;
          uVar6 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
        }
        puVar5[7] = uVar6;
      }
      *(uint *)(param_3 + 0x11) = uVar1 + bVar2;
      return local_4;
    }
  }
  return 8;
}

