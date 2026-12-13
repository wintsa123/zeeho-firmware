// 功能：功能未能确认；可见对 QV4::Object::virtualGet、QImage::width 的调用。
// rea decompile_all
// name: FUN_003935d0
// address: 0x3935d0
// body: available
// range: 0x3935d0-0x39370b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003935d0(long *param_1,ulong param_2,undefined8 param_3,undefined1 *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  iVar3 = FUN_003a20d4();
  if (iVar3 == 0) {
    uVar6 = QV4::Object::virtualGet(param_1,param_2,param_3,param_4);
    return uVar6;
  }
  if (param_2 >> 0x31 == 0) {
    param_2 = 0xffffffff;
  }
  lVar9 = *(long *)(*(long *)*param_1 + 8);
  plVar8 = *(long **)(lVar9 + 8);
  *(long **)(lVar9 + 8) = plVar8 + 1;
  *plVar8 = *param_1;
  iVar3 = QImage::width();
  iVar4 = QImage::height();
  if ((uint)param_2 < (uint)(iVar3 * iVar4 * 4)) {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 1;
    }
    uVar1 = (uint)((param_2 & 0xffffffff) >> 2);
    uVar5 = QImage::width();
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = uVar1 / uVar5;
    }
    lVar7 = QImage::constScanLine((int)*(undefined8 *)(*plVar8 + 0x18));
    uVar1 = *(uint *)(lVar7 + (ulong)(uVar1 - uVar2 * uVar5) * 4);
    uVar2 = (uint)param_2 & 3;
    if (uVar2 != 2) {
      if (uVar2 != 3) {
        uVar5 = uVar1 >> 8;
        if (uVar2 != 1) {
          uVar5 = uVar1 >> 0x10;
        }
        uVar6 = (ulong)uVar5 & 0xff | 0x3800000000000;
        goto LAB_003936e0;
      }
      uVar1 = uVar1 >> 0x18;
    }
    uVar6 = (ulong)uVar1 & 0xff | 0x3800000000000;
  }
  else {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
    uVar6 = 0;
  }
LAB_003936e0:
  *(long **)(lVar9 + 8) = plVar8;
  return uVar6;
}

