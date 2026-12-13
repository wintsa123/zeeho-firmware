// 功能：功能未能确认；可见对 _IO_switch_to_wget_mode、_IO_free_wbackup_area 的调用。
// rea decompile_all
// name: __wuflow
// address: 0x1648c0
// body: available
// range: 0x1648c0-0x164a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __wuflow(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  
  if ((int)param_1[0x30] < 0) {
    return 0xffffffff;
  }
  if (param_1[0x30] == 0) {
    iVar3 = FUN_00167430(param_1,1);
    if (iVar3 != 1) {
      return 0xffffffff;
    }
    if (param_1[0x30] == 0) {
      FUN_00167430(param_1,1);
    }
  }
  if (((*param_1 >> 0xb & 1) != 0) && (iVar3 = _IO_switch_to_wget_mode(param_1), iVar3 == -1)) {
    return 0xffffffff;
  }
  puVar4 = *(ulong **)(param_1 + 0x28);
  puVar5 = (uint *)*puVar4;
  puVar1 = (uint *)puVar4[1];
  if (puVar5 < puVar1) {
    uVar2 = *puVar5;
    *puVar4 = (ulong)(puVar5 + 1);
LAB_00164994:
    return (ulong)uVar2;
  }
  if ((*param_1 >> 8 & 1) != 0) {
    uVar7 = puVar4[2];
    puVar5 = (uint *)puVar4[8];
    puVar6 = (uint *)puVar4[10];
    *param_1 = *param_1 & 0xfffffeff;
    puVar4[1] = (ulong)puVar6;
    puVar4[2] = (ulong)puVar5;
    puVar4[8] = uVar7;
    puVar4[10] = (ulong)puVar1;
    if (puVar5 < puVar6) {
      uVar2 = *puVar5;
      *puVar4 = (ulong)(puVar5 + 1);
      goto LAB_00164994;
    }
    *puVar4 = (ulong)puVar5;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    if (puVar4[8] != 0) {
      _IO_free_wbackup_area(param_1);
    }
  }
  else {
    iVar3 = FUN_00163fe8(param_1 + 0x18,param_1 + 0x28,puVar4[1]);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
  lVar8 = *(long *)(param_1 + 0x36);
  if (0xbcf < lVar8 - 0x243db0U) {
    FUN_0016a2d8();
  }
                    /* WARNING: Could not recover jumptable at 0x00164984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar7 = (**(code **)(lVar8 + 0x28))(param_1);
  return uVar7;
}

