// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: _mcount
// address: 0x1cb298
// body: available
// range: 0x1cb298-0x1cb3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _mcount(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long unaff_x30;
  
  uVar7 = DAT_00247198;
  lVar6 = DAT_00247188;
  lVar3 = DAT_00247178;
  do {
    lVar8 = DAT_00247160;
    if (DAT_00247160 != 0) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x247160,0x10);
    if (bVar5) {
      DAT_00247160 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (lVar8 == 0) {
    if (DAT_002471b0 < (ulong)(param_1 - DAT_002471a0)) {
      DAT_00247160 = 0;
      return;
    }
    lVar8 = (long)(int)((ulong)(param_1 - DAT_002471a0) >> (DAT_002471c0 & 0x3f));
    lVar9 = *(long *)(DAT_00247178 + lVar8 * 8);
    if (lVar9 == 0) {
      uVar1 = *(long *)(DAT_00247188 + 0x10) + 1;
      *(ulong *)(DAT_00247188 + 0x10) = uVar1;
      if (uVar1 < uVar7) {
        *(ulong *)(lVar3 + lVar8 * 8) = uVar1;
        lVar3 = lVar6 + uVar1 * 0x18;
        *(long *)(lVar6 + uVar1 * 0x18) = unaff_x30;
        *(undefined8 *)(lVar3 + 8) = 1;
        *(undefined8 *)(lVar3 + 0x10) = 0;
        DAT_00247160 = 0;
        return;
      }
    }
    else {
      lVar9 = lVar9 * 0x18;
      lVar10 = DAT_00247188 + lVar9;
      if (unaff_x30 == *(long *)(DAT_00247188 + lVar9)) {
        DAT_00247160 = 0;
        *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        return;
      }
      while (lVar9 = *(long *)(lVar10 + 0x10), lVar9 != 0) {
        lVar2 = DAT_00247188 + lVar9 * 0x18;
        if (unaff_x30 == *(long *)(DAT_00247188 + lVar9 * 0x18)) {
          *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
          *(undefined8 *)(lVar10 + 0x10) = *(undefined8 *)(lVar2 + 0x10);
          *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar3 + lVar8 * 8);
          *(long *)(lVar3 + lVar8 * 8) = lVar9;
          DAT_00247160 = 0;
          return;
        }
        lVar10 = lVar2;
      }
      uVar1 = *(long *)(DAT_00247188 + 0x10) + 1;
      *(ulong *)(DAT_00247188 + 0x10) = uVar1;
      if (uVar1 < uVar7) {
        lVar9 = lVar6 + uVar1 * 0x18;
        *(long *)(lVar6 + uVar1 * 0x18) = unaff_x30;
        *(undefined8 *)(lVar9 + 8) = 1;
        *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(lVar3 + lVar8 * 8);
        *(ulong *)(lVar3 + lVar8 * 8) = uVar1;
        DAT_00247160 = 0;
        return;
      }
    }
    DAT_00247160 = 2;
  }
  return;
}

