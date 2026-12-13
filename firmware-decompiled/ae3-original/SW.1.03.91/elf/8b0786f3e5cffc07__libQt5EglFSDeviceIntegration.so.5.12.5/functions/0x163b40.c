// 功能：功能未能确认；可见将 1 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00163b40
// address: 0x163b40
// body: available
// range: 0x163b40-0x163c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00163b40(long *param_1,uint *param_2,char param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long extraout_x12;
  undefined4 *extraout_x13;
  
  lVar12 = param_1[3];
  uVar7 = (*(uint *)(lVar12 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(lVar12 + 0xc) & 0xff00ff) << 8;
  uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
  if (uVar7 != 0) {
    uVar9 = *param_2;
    if (param_3 != '\0') {
      if (uVar9 == 0xffffffff) {
        return 0;
      }
      uVar9 = uVar9 + 1;
    }
    uVar11 = 0;
    uVar10 = uVar7;
    do {
      uVar5 = uVar10 + uVar11 >> 1;
      uVar8 = (ulong)uVar5;
      lVar1 = (ulong)(uVar5 * 0xc) + 0x10;
      lVar2 = lVar12 + lVar1;
      uVar4 = *(uint *)(lVar12 + lVar1);
      uVar3 = *(uint *)(lVar2 + 4);
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      if (uVar9 < uVar4) {
        uVar10 = uVar5;
      }
      else {
        if (uVar9 <= uVar3) {
          uVar7 = *(uint *)(lVar2 + 8);
          uVar4 = uVar9 - uVar4;
          uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
          uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
          uVar11 = uVar4 + uVar7;
          if (~uVar4 < uVar7) {
            uVar11 = 0;
          }
          if (param_3 == '\0') {
            return uVar11;
          }
          lVar12 = *param_1;
          goto LAB_00163bd4;
        }
        uVar11 = uVar5 + 1;
      }
    } while (uVar11 < uVar10);
    if (param_3 != '\0') {
      lVar12 = *param_1;
      if (uVar3 < uVar9) {
        uVar8 = (ulong)(uVar5 + 1);
        uVar11 = 0;
        if (uVar7 == uVar5 + 1) {
          return 0;
        }
      }
      else {
        uVar11 = 0;
      }
LAB_00163bd4:
      *(undefined1 *)(param_1 + 5) = 1;
      uVar6 = *(undefined8 *)(lVar12 + 0x20);
      param_1[6] = (ulong)uVar9;
      param_1[8] = uVar8;
      if ((uVar11 < (uint)uVar6) && (uVar11 != 0)) {
        *(uint *)(param_1 + 7) = uVar11;
        *param_2 = (uint)param_1[6];
        return uVar11;
      }
      FUN_00163a7c(param_1);
      if (*(char *)(extraout_x12 + 0x28) == '\0') {
        uVar7 = 0;
      }
      else {
        uVar7 = *(uint *)(extraout_x12 + 0x38);
      }
      *extraout_x13 = (int)*(undefined8 *)(extraout_x12 + 0x30);
      return uVar7;
    }
  }
  return 0;
}

