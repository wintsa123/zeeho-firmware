// 功能：功能未能确认；可见对 QV4::Object::virtualPut、QImage::width 的调用。
// rea decompile_all
// name: FUN_00398710
// address: 0x398710
// body: available
// range: 0x398710-0x398897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00398710(long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  long *local_8;
  
  iVar3 = FUN_003a20d4();
  if (iVar3 == 0) {
    uVar2 = QV4::Object::virtualPut(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  lVar13 = *(long *)(*(long *)*param_1 + 8);
  plVar12 = *(long **)(lVar13 + 8);
  if (*(char *)(lVar13 + 0x10) == '\0') {
    if (param_2 >> 0x31 == 0) {
      param_2 = 0xffffffff;
    }
    *(long **)(lVar13 + 8) = plVar12 + 1;
    *plVar12 = *param_1;
    local_8 = plVar12;
    uVar4 = FUN_003a2188(param_3);
    lVar8 = FUN_003a262c(&local_8);
    if (lVar8 != 0) {
      uVar1 = (uint)param_2;
      iVar3 = QImage::width();
      iVar5 = QImage::height();
      if ((uVar1 < (uint)(iVar3 * iVar5 * 4)) && (uVar4 < 0x100)) {
        uVar10 = uVar1 & 3;
        uVar6 = QImage::width();
        uVar11 = 0;
        if (uVar6 != 0) {
          uVar11 = (uVar1 >> 2) / uVar6;
        }
        lVar8 = (ulong)((uVar1 >> 2) - uVar11 * uVar6) * 4;
        lVar9 = QImage::scanLine((int)*(undefined8 *)(*plVar12 + 0x18));
        uVar1 = *(uint *)(lVar9 + lVar8);
        if (uVar10 == 2) {
          uVar6 = uVar1 >> 0x18;
          uVar11 = uVar4;
LAB_00398884:
          uVar10 = uVar1 >> 8 & 0xff;
LAB_00398874:
          uVar4 = uVar1 >> 0x10 & 0xff;
        }
        else {
          if (uVar10 == 3) {
            uVar11 = uVar1 & 0xff;
            uVar6 = uVar4;
            goto LAB_00398884;
          }
          uVar6 = uVar1 >> 0x18;
          uVar11 = uVar1 & 0xff;
          if (uVar10 == 1) {
            uVar10 = uVar4;
            goto LAB_00398874;
          }
          uVar10 = uVar1 >> 8 & 0xff;
        }
        uVar7 = FUN_003a1fa8(uVar4,uVar10,uVar11,uVar6);
        *(undefined4 *)(lVar9 + lVar8) = uVar7;
        uVar2 = 1;
        goto LAB_00398788;
      }
    }
  }
  uVar2 = 0;
LAB_00398788:
  *(long **)(lVar13 + 8) = plVar12;
  return uVar2;
}

