// 功能：功能未能确认；可见对 NAN、QV4::Object::virtualGet 的调用。
// rea decompile_all
// name: FUN_00355f28
// address: 0x355f28
// body: available
// range: 0x355f28-0x3560cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00355f28(long *param_1,ulong param_2,undefined8 param_3,undefined1 *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  Object *pOVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  long *plVar10;
  double dVar11;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar7 = *(long *)(*(long *)*param_1 + 8);
  if ((param_2 >> 0x31 == 0) || (uVar6 = (uint)param_2, uVar6 == 0xffffffff)) {
    if (*(ulong *)(*(long *)(*(long *)(lVar7 + 0x420) + 0x60) + 0x10) == param_2) {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
      uVar6 = *(uint *)(**(long **)(*param_1 + 0x18) + 4);
      if (uVar6 < 0x7fffffff) {
        uVar2 = (ulong)uVar6 | 0x3800000000000;
      }
      else {
        dVar11 = (double)uVar6;
        if (NAN(dVar11)) {
          dVar11 = NAN;
        }
        uVar2 = (ulong)dVar11 ^ 0xfffc000000000000;
      }
    }
    else {
      uVar2 = QV4::Object::virtualGet();
    }
  }
  else {
    plVar10 = *(long **)(lVar7 + 8);
    *(long **)(lVar7 + 8) = plVar10 + 1;
    lVar3 = *param_1;
    *plVar10 = lVar3;
    lVar3 = **(long **)(lVar3 + 0x18);
    if (uVar6 < *(uint *)(lVar3 + 4)) {
      puVar1 = (undefined8 *)(lVar3 + *(long *)(lVar3 + 0x10) + (long)(int)uVar6 * 0x10);
      lVar3 = FUN_0034a2f0(lVar7);
      if (*(undefined8 **)(lVar3 + 8) == (undefined8 *)0x0) {
        local_8 = 0;
      }
      else {
        local_8 = **(undefined8 **)(lVar3 + 8);
      }
      puVar8 = *(undefined8 **)(lVar7 + 8);
      *(undefined8 **)(lVar7 + 8) = puVar8 + 1;
      local_10 = puVar8;
      pOVar4 = QV4::Value::as<QV4::Object>((Value *)&local_8);
      if (pOVar4 == (Object *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined8 *)pOVar4;
      }
      *puVar8 = uVar5;
      lVar3 = **(long **)(lVar7 + 0x18);
      uVar5 = *(undefined8 *)(lVar3 + 8);
      uVar2 = FUN_00355e80();
      **(ulong **)(lVar3 + 8) = uVar2;
      *(undefined8 *)(lVar3 + 8) = uVar5;
      puVar9 = *(ulong **)(lVar7 + 8);
      *(ulong **)(lVar7 + 8) = puVar9 + 1;
      *puVar9 = uVar2;
      uVar5 = FUN_002127a0(&local_10);
      FUN_001c0794(puVar9,uVar5);
      uVar2 = *puVar9;
      uVar5 = puVar1[1];
      *(undefined8 *)(uVar2 + 0x18) = *puVar1;
      *(undefined8 *)(uVar2 + 0x20) = uVar5;
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
    }
    else {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 0;
      }
      uVar2 = 0;
    }
    *(long **)(lVar7 + 8) = plVar10;
  }
  return uVar2;
}

