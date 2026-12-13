// 功能：功能未能确认；可见对 QMatrix4x4::QMatrix4x4 的调用。
// rea decompile_all
// name: FUN_0024d644
// address: 0x24d644
// body: available
// range: 0x24d644-0x24d787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024d644(QMatrix4x4 *param_1,long *param_2,long param_3,undefined1 *param_4)

{
  double dVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong *puVar7;
  long *local_40 [8];
  
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  puVar5 = *(undefined8 **)(param_3 + 8);
  *(undefined8 **)(param_3 + 8) = puVar5 + 1;
  local_40[0] = param_2;
  cVar2 = FUN_0024cc90(local_40);
  if (cVar2 == '\0') {
    param_2 = (long *)0x0;
  }
  else if (*(char *)(*(long *)(*param_2 + 0x10) + 0x13) != '\x04') {
    param_2 = (long *)0x0;
  }
  *puVar5 = param_2;
  cVar2 = FUN_0024cc90(puVar5);
  if ((cVar2 == '\0') ||
     (lVar3 = (**(code **)(*(long *)(*param_2 + 0x10) + 0x88))(puVar5), lVar3 != 0x10)) {
LAB_0024d6dc:
    FUN_0024cc70(param_1);
  }
  else {
    puVar7 = *(ulong **)(param_3 + 8);
    uVar6 = 0;
    *(ulong **)(param_3 + 8) = puVar7 + 1;
    *puVar7 = 0;
    do {
      uVar4 = (**(code **)(*(long *)(*(long *)*puVar5 + 0x10) + 0x38))
                        (puVar5,uVar6 | 0x3800000000000,puVar5,0);
      *puVar7 = uVar4;
      if (uVar4 >> 0x2f < 7) goto LAB_0024d6dc;
      dVar1 = (double)FUN_0024cd04(puVar7);
      *(float *)((long)local_40 + uVar6 * 4) = (float)dVar1;
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x10);
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 1;
    }
    QMatrix4x4::QMatrix4x4(param_1,(float *)local_40);
  }
  *(undefined8 **)(param_3 + 8) = puVar5;
  return;
}

