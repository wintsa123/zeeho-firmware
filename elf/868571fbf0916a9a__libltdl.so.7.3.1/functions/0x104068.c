// 功能：功能未能确认；可见对 lt__error_string、lt__set_last_error 的调用。
// rea decompile_all
// name: lt_dlclose
// address: 0x104068
// body: available
// range: 0x104068-0x104153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lt_dlclose(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  puVar2 = DAT_00117290;
  puVar3 = DAT_00117290;
  puVar8 = DAT_00117290;
  while (puVar6 = puVar3, puVar6 != (undefined8 *)0x0 && puVar6 != param_1) {
    puVar8 = puVar6;
    puVar3 = (undefined8 *)*puVar6;
  }
  if (puVar6 == (undefined8 *)0x0) {
    uVar7 = 0xc;
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      if ((*(byte *)((long)param_1 + 0x24) & 1) == 0) {
        lVar1 = param_1[1];
        uVar7 = *(undefined8 *)(lVar1 + 0x38);
        if (puVar2 == param_1) {
          DAT_00117290 = (undefined8 *)*param_1;
        }
        else {
          *puVar8 = (undefined8 *)*param_1;
        }
        iVar4 = (**(code **)(lVar1 + 0x18))(uVar7,param_1[7]);
        iVar5 = FUN_001042d4(param_1);
        free((void *)param_1[9]);
        free((void *)param_1[2]);
        free((void *)param_1[3]);
        free(param_1);
        return iVar4 + iVar5;
      }
    }
    else if ((*(byte *)((long)param_1 + 0x24) & 1) == 0) {
      return 0;
    }
    uVar7 = 0x10;
  }
  lt__error_string(uVar7);
  lt__set_last_error();
  return 1;
}

