// 功能：功能未能确认；函数体调用了 FUN_00430140、FUN_00437fd0。
// rea decompile_all
// name: FUN_0042d7f8
// address: 0x42d7f8
// body: available
// range: 0x42d7f8-0x42d8e3 inclusive
// range: 0x42d8e8-0x42d94f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042d7f8(uint *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  code *pcVar9;
  long lVar10;
  ulong local_8;
  
  if ((*param_1 >> 2 & 1) != 0) {
    *param_1 = *param_1 | 0x20;
    lVar10 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar10) = 9;
    return 0xffffffff;
  }
  puVar7 = *(ulong **)(param_1 + 0x28);
  if ((undefined4 *)*puVar7 < (undefined4 *)puVar7[1]) {
    return *(undefined4 *)*puVar7;
  }
  local_8 = *(ulong *)(param_1 + 2);
  lVar10 = *(long *)(param_1 + 0x26);
  if (*(ulong *)(param_1 + 4) <= local_8) {
    iVar6 = FUN_00430140();
    if (iVar6 == -1) {
      return 0xffffffff;
    }
    local_8 = *(ulong *)(param_1 + 2);
    puVar7 = *(ulong **)(param_1 + 0x28);
  }
  if (puVar7[6] == 0) {
    if (puVar7[8] != 0) {
      FUN_00437fd0();
      *param_1 = *param_1 & 0xfffffeff;
    }
    FUN_0042c260(param_1);
    puVar7 = *(ulong **)(param_1 + 0x28);
  }
  puVar7[0xc] = puVar7[0xb];
  puVar8 = *(undefined8 **)(param_1 + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 2);
  uVar4 = *(undefined8 *)(param_1 + 4);
  pcVar9 = *(code **)(lVar10 + 0x18);
  uVar2 = puVar8[6];
  *puVar8 = uVar2;
  puVar8[2] = uVar2;
  (*pcVar9)(lVar10,puVar8 + 0xb,uVar1,uVar4,&local_8,uVar2,puVar8[7],puVar8 + 1);
  *(ulong *)(param_1 + 2) = local_8;
  puVar3 = (undefined4 *)**(ulong **)(param_1 + 0x28);
  if (puVar3 < (undefined4 *)(*(ulong **)(param_1 + 0x28))[1]) {
    return *puVar3;
  }
  lVar10 = tpidr_el0;
  uVar5 = *param_1;
  *(undefined4 *)((undefined *)0x80 + lVar10) = 0x54;
  *param_1 = uVar5 | 0x20;
  return 0xffffffff;
}

