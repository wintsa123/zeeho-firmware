// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_00142528
// address: 0x142528
// body: available
// range: 0x142528-0x1425ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142528(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  if (*(char *)(param_1 + 0x89) == '\0') {
    lVar7 = 0;
    *(long *)(param_1 + 0x80) = param_2;
    do {
      lVar6 = *(long *)(param_2 + 0x10);
      iVar2 = (int)lVar7;
      if (*(int *)(lVar6 + 0xc) - *(int *)(lVar6 + 8) <= iVar2) {
        uVar4 = 0xffffffff;
        goto LAB_00142560;
      }
      lVar1 = lVar7 + *(int *)(lVar6 + 8);
      lVar7 = lVar7 + 1;
      local_8 = *(undefined8 *)(*(long *)(lVar6 + lVar1 * 8 + 0x10) + 0x10);
      FUN_001203c4();
      cVar3 = operator==((QString *)&local_8,(QString *)(param_1 + 0x70));
      FUN_001221cc((QString *)&local_8);
    } while (cVar3 == '\0');
    *(int *)(param_1 + 0x78) = iVar2;
  }
  else {
    puVar5 = (undefined4 *)FUN_00122514(*(long *)(param_1 + 0x28) + 0x38,param_1 + 0x70);
    uVar4 = *puVar5;
LAB_00142560:
    *(undefined4 *)(param_1 + 0x78) = uVar4;
  }
  return;
}

