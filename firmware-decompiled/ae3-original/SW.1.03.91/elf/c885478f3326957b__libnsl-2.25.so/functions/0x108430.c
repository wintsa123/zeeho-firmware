// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __nisbind_next
// address: 0x108430
// body: available
// range: 0x108430-0x1085d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __nisbind_next(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  
  plVar6 = (long *)*param_1;
  if (plVar6 != (long *)0x0) {
    if ((int)param_1[5] != 0) {
      (**(code **)(*(long *)(*plVar6 + 0x38) + 0x20))(*plVar6);
      plVar6 = (long *)*param_1;
    }
    (**(code **)(plVar6[1] + 0x20))();
    *param_1 = 0;
  }
  uVar2 = *(uint *)(param_1 + 2);
  uVar3 = *(uint *)((long)param_1 + 0x1c);
  if (uVar3 < uVar2) {
    uVar1 = *(uint *)((long)param_1 + 0x14);
    lVar10 = param_1[1];
    uVar9 = (int)param_1[3] + 1;
    lVar7 = lVar10 + (ulong)uVar1 * 0x30;
    uVar4 = *(uint *)(lVar7 + 8);
    if (uVar9 < uVar4) {
      puVar8 = (undefined8 *)(*(long *)(lVar7 + 0x10) + (ulong)uVar9 * 0x18 + 8);
      do {
        iVar5 = strcmp((char *)*puVar8,"inet");
        if ((iVar5 == 0) && (*(char *)puVar8[1] == '-')) goto LAB_001085a4;
        uVar9 = uVar9 + 1;
        puVar8 = puVar8 + 3;
      } while (uVar9 < uVar4);
    }
    *(uint *)((long)param_1 + 0x1c) = uVar3 + 1;
    uVar1 = uVar1 + 1;
    if (uVar1 < uVar2) {
      *(uint *)((long)param_1 + 0x14) = uVar1;
      lVar10 = lVar10 + (ulong)uVar1 * 0x30;
    }
    else {
      *(undefined4 *)((long)param_1 + 0x14) = 0;
    }
    uVar2 = *(uint *)(lVar10 + 8);
    if (uVar2 != 0) {
      uVar9 = 0;
      puVar8 = (undefined8 *)(*(long *)(lVar10 + 0x10) + 8);
      do {
        iVar5 = strcmp((char *)*puVar8,"inet");
        if ((iVar5 == 0) && (*(char *)puVar8[1] == '-')) {
LAB_001085a4:
          *(uint *)(param_1 + 3) = uVar9;
          return 0;
        }
        uVar9 = uVar9 + 1;
        puVar8 = puVar8 + 3;
      } while (uVar9 != uVar2);
    }
  }
  return 0x28;
}

