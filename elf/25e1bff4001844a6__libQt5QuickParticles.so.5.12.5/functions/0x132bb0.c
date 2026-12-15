// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_00132bb0
// address: 0x132bb0
// body: available
// range: 0x132bb0-0x132c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132bb0(long param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  QString *pQVar6;
  QString *pQVar7;
  undefined8 local_8;
  
  lVar4 = *(long *)(param_1 + 0x48);
  lVar5 = *param_2;
  if (lVar4 == lVar5) {
    return;
  }
  iVar1 = *(int *)(lVar4 + 0xc);
  if (*(int *)(lVar5 + 0xc) - *(int *)(lVar5 + 8) == iVar1 - *(int *)(lVar4 + 8)) {
    pQVar7 = (QString *)(lVar5 + 0x10 + (long)*(int *)(lVar5 + 8) * 8);
    for (pQVar6 = (QString *)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8);
        pQVar6 != (QString *)(lVar4 + 0x10 + (long)iVar1 * 8); pQVar6 = pQVar6 + 8) {
      cVar2 = operator==(pQVar6,pQVar7);
      if (cVar2 == '\0') goto LAB_00132c30;
      pQVar7 = pQVar7 + 8;
    }
  }
  else {
LAB_00132c30:
    if (*(long *)(param_1 + 0x48) != *param_2) {
      FUN_0013034c(&local_8,param_2);
      uVar3 = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x48) = local_8;
      local_8 = uVar3;
      FUN_00120574(&local_8);
    }
    *(undefined1 *)(param_1 + 0x78) = 1;
    FUN_00132a68(param_1,param_2);
  }
  return;
}

