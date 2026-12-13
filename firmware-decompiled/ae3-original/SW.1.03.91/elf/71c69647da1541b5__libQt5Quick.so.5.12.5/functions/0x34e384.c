// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_0034e384
// address: 0x34e384
// body: available
// range: 0x34e384-0x34e4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0034e384(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  
  if (*(int *)(*param_1 + 0x14) != 0) {
    cVar6 = FUN_00229bf8(*param_1 + 0x10);
    if (cVar6 != '\0') {
      lVar7 = QHashData::detach_helper
                        ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_0034dbe0,0x34dbdc,0x20);
      cVar6 = FUN_00217750(*param_1 + 0x10);
      if (cVar6 == '\0') {
        QHashData::free_helper((_func_void_Node_ptr *)*param_1);
      }
      *param_1 = lVar7;
    }
    plVar8 = (long *)*param_1;
    uVar3 = *(uint *)(plVar8 + 4);
    if (uVar3 == 0) {
      plVar10 = param_1;
    }
    else {
      uVar2 = *param_2;
      uVar1 = *(uint *)((long)plVar8 + 0x24) ^ (uVar2 >> 0x10 | uVar2 << 0x10) ^ param_2[1];
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = uVar1 / uVar3;
      }
      plVar10 = (long *)(plVar8[1] + (ulong)(uVar1 - uVar5 * uVar3) * 8);
      while ((plVar9 = (long *)*plVar10, plVar8 != plVar9 &&
             (((uVar1 != *(uint *)(plVar9 + 1) || (uVar2 != *(uint *)((long)plVar9 + 0xc))) ||
              (param_2[1] != *(uint *)(plVar9 + 2)))))) {
        plVar10 = plVar9;
      }
    }
    plVar9 = (long *)*plVar10;
    if (plVar9 != plVar8) {
      lVar7 = *plVar9;
      lVar11 = plVar9[3];
      QHashData::freeNode(plVar8);
      *plVar10 = lVar7;
      lVar7 = *param_1;
      iVar4 = *(int *)(lVar7 + 0x14) + -1;
      *(int *)(lVar7 + 0x14) = iVar4;
      if (*(int *)(lVar7 + 0x20) >> 3 < iVar4) {
        return lVar11;
      }
      if (*(short *)(lVar7 + 0x1c) < *(short *)(lVar7 + 0x1e)) {
        QHashData::rehash((int)lVar7);
        return lVar11;
      }
      return lVar11;
    }
  }
  return 0;
}

