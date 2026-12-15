// 功能：注册 printf_modifier。
// rea decompile_all
// name: register_printf_modifier
// address: 0x14aee8
// body: available
// range: 0x14aee8-0x14b0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 register_printf_modifier(uint *param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  
  if (0xfe < *param_1 - 1) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar4) = 0x16;
    return 0xffffffff;
  }
  puVar9 = param_1;
  while( true ) {
    puVar9 = puVar9 + 1;
    if (*puVar9 == 0) break;
    if (0xff < *puVar9) {
      puVar5 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar4) = 0x16;
      return 0xffffffff;
    }
  }
  if (DAT_00249458 - 0x10 < 8) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    uVar8 = 0xffffffff;
    *(undefined4 *)(puVar5 + lVar4) = 0x1c;
  }
  else {
    do {
      iVar6 = DAT_0024945c;
      if (DAT_0024945c != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x24945c,0x10);
      if (bVar3) {
        DAT_0024945c = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870();
    }
    if ((DAT_0024bdd8 == (void *)0x0) &&
       (DAT_0024bdd8 = calloc(0xff,8), DAT_0024bdd8 == (void *)0x0)) {
      uVar8 = 0xffffffff;
    }
    else {
      puVar7 = malloc(((long)puVar9 - (long)param_1) + 0x10);
      if (puVar7 == (undefined8 *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar1 = DAT_00249458 & 0x1f;
        DAT_00249458 = DAT_00249458 + 1;
        *puVar7 = *(undefined8 *)((long)DAT_0024bdd8 + ((ulong)*param_1 & 0xff) * 8);
        *(int *)(puVar7 + 1) = 1 << (ulong)uVar1;
        wmemcpy((wchar_t *)((long)puVar7 + 0xc),(wchar_t *)(param_1 + 1),
                (long)puVar9 - (long)param_1 >> 2);
        uVar8 = *(undefined4 *)(puVar7 + 1);
        *(undefined8 **)((long)DAT_0024bdd8 + (ulong)(byte)*param_1 * 8) = puVar7;
      }
    }
    do {
      iVar6 = DAT_0024945c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x24945c,0x10);
      if (bVar3) {
        DAT_0024945c = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
  }
  return uVar8;
}

