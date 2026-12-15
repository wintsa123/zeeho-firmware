// 功能：注册 printf_specifier。
// rea decompile_all
// name: register_printf_specifier
// address: 0x1496c8
// body: available
// range: 0x1496c8-0x1497d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] register_printf_specifier(uint param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  void *pvVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  if (0xff < param_1) {
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar3) = 0x16;
    auVar10._8_8_ = lVar3;
    auVar10._0_8_ = 0xffffffff;
    return auVar10;
  }
  do {
    uVar6 = DAT_00249454;
    if (DAT_00249454 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249454,0x10);
    if (bVar2) {
      DAT_00249454 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (uVar6 != 0) {
    FUN_001d5870();
  }
  if (DAT_0024bdd0 == 0) {
    DAT_00248598 = calloc(0x100,0x10);
    uVar8 = 0xffffffff;
    if (DAT_00248598 == (void *)0x0) goto LAB_00149740;
    DAT_0024bdd0 = (long)DAT_00248598 + 0x800;
  }
  pvVar5 = DAT_00248598;
  uVar8 = 0;
  *(undefined8 *)(DAT_0024bdd0 + (long)(int)param_1 * 8) = param_2;
  *(undefined8 *)((long)pvVar5 + (long)(int)param_1 * 8) = param_3;
LAB_00149740:
  do {
    uVar6 = DAT_00249454;
    uVar7 = (ulong)DAT_00249454;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249454,0x10);
    if (bVar2) {
      DAT_00249454 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < (int)uVar6) {
    uVar7 = 0x81;
    CallSupervisor(0);
  }
  auVar9._8_8_ = uVar7;
  auVar9._0_8_ = uVar8;
  return auVar9;
}

