// 功能：功能未能确认；可见对 _IO_wdoallocbuf 的调用。
// rea decompile_all
// name: FUN_0016674c
// address: 0x16674c
// body: available
// range: 0x16674c-0x1668bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016674c(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined *puVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  code *pcVar8;
  long lVar9;
  ulong local_8;
  
  if ((*param_1 >> 2 & 1) != 0) {
    puVar3 = PTR_00246e40;
    lVar9 = tpidr_el0;
    *param_1 = *param_1 | 0x20;
    *(undefined4 *)(puVar3 + lVar9) = 9;
    return 0xffffffff;
  }
  puVar4 = *(ulong **)(param_1 + 0x28);
  if ((uint *)*puVar4 < (uint *)puVar4[1]) {
    return (ulong)*(uint *)*puVar4;
  }
  uVar5 = *(ulong *)(param_1 + 2);
  lVar9 = *(long *)(param_1 + 0x26);
  if (uVar5 < *(ulong *)(param_1 + 4)) {
    uVar7 = puVar4[6];
  }
  else {
    uVar5 = FUN_0016bd10();
    if ((int)uVar5 == -1) {
      return uVar5;
    }
    puVar4 = *(ulong **)(param_1 + 0x28);
    uVar5 = *(ulong *)(param_1 + 2);
    uVar7 = puVar4[6];
  }
  local_8 = uVar5;
  if (uVar7 == 0) {
    if ((void *)puVar4[8] != (void *)0x0) {
      free((void *)puVar4[8]);
      *param_1 = *param_1 & 0xfffffeff;
    }
    _IO_wdoallocbuf(param_1);
    puVar4 = *(ulong **)(param_1 + 0x28);
    uVar5 = *(ulong *)(param_1 + 2);
    uVar7 = puVar4[6];
  }
  uVar6 = *(undefined8 *)(param_1 + 4);
  pcVar8 = *(code **)(lVar9 + 0x18);
  *puVar4 = uVar7;
  puVar4[2] = uVar7;
  puVar4[0xc] = puVar4[0xb];
  (*pcVar8)(lVar9,puVar4 + 0xb,uVar5,uVar6,&local_8,uVar7,puVar4[7],puVar4 + 1);
  *(ulong *)(param_1 + 2) = local_8;
  puVar1 = (uint *)**(ulong **)(param_1 + 0x28);
  if (puVar1 < (uint *)(*(ulong **)(param_1 + 0x28))[1]) {
    return (ulong)*puVar1;
  }
  puVar3 = PTR_00246e40;
  lVar9 = tpidr_el0;
  uVar2 = *param_1;
  *(undefined4 *)(puVar3 + lVar9) = 0x54;
  *param_1 = uVar2 | 0x20;
  return 0xffffffff;
}

