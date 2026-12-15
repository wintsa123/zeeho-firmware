// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00137208
// address: 0x137208
// body: available
// range: 0x137208-0x137377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00137208(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar10 = *param_3;
  puVar5 = (undefined8 *)FUN_0012624c(uVar10,0x20);
  pbVar1 = param_1 + 4;
  if (pbVar1 <= param_2) {
    bVar2 = *param_1;
    *(byte *)(puVar5 + 1) = bVar2;
    *(ushort *)((long)puVar5 + 10) = CONCAT11(param_1[1],param_1[2]);
    bVar3 = param_1[3];
    *(byte *)((long)puVar5 + 9) = bVar3;
    puVar5[2] = pbVar1 + ((ulong)*(uint *)(param_3 + 1) - param_3[0x1d]);
    iVar8 = 3;
    if ((bVar3 & 1) != 0) {
      iVar8 = 5;
    }
    *(int *)((long)puVar5 + 0xc) = iVar8;
    if ((bVar3 >> 1 & 1) != 0) {
      *(int *)((long)puVar5 + 0xc) = iVar8 + 1;
    }
    if (pbVar1 + (uint)bVar2 * *(int *)((long)puVar5 + 0xc) <= param_2) {
      if (bVar2 == 0) {
        FUN_0012660c(uVar10);
        return 0;
      }
      uVar6 = (ulong)((bVar2 - 1) * *(int *)((long)puVar5 + 0xc));
      if ((bVar3 & 1) == 0) {
        *(uint *)(puVar5 + 3) = (uint)param_1[5] | (uint)param_1[4] << 0x10;
        uVar4 = (uint)pbVar1[uVar6];
        uVar9 = (uint)pbVar1[uVar6 + 1];
      }
      else {
        *(uint *)(puVar5 + 3) =
             CONCAT22(CONCAT11(param_1[4],param_1[5]),CONCAT11(param_1[6],param_1[7]));
        uVar4 = (uint)CONCAT11(pbVar1[uVar6],pbVar1[uVar6 + 1]);
        uVar9 = (uint)CONCAT11(pbVar1[uVar6 + 2],pbVar1[uVar6 + 3]);
      }
      *(uint *)((long)puVar5 + 0x1c) = uVar9 | uVar4 << 0x10;
      puVar7 = (undefined8 *)param_3[0x1b];
      *puVar5 = 0;
      *puVar7 = puVar5;
      param_3[0x1b] = puVar5;
      *(uint *)(param_3 + 0x19) = *(int *)(param_3 + 0x19) + (uint)*(byte *)(puVar5 + 1);
      return 0;
    }
  }
  FUN_0012660c(uVar10);
  return 8;
}

