// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_001b399c
// address: 0x1b399c
// body: available
// range: 0x1b399c-0x1b3adf inclusive
// range: 0x1b3af4-0x1b3aff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001b399c(long *param_1,long *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 *local_8;
  
  lVar7 = *param_2;
  if (*(int *)(lVar7 + 4) == 0) {
    *param_1 = lVar7;
    FUN_001945ac(lVar7);
  }
  else {
    puVar4 = (undefined1 *)FUN_001b3768();
    lVar5 = *(long *)(lVar7 + 0x10);
    cVar3 = FUN_0019a450(lVar7);
    puVar6 = (undefined1 *)(lVar7 + lVar5);
    lVar7 = *param_2;
    if (cVar3 == '\0') {
      *param_2 = (long)&QArrayData::shared_null;
      local_8 = (undefined4 *)lVar7;
    }
    else {
      QByteArray::QByteArray((QByteArray *)&local_8,*(undefined4 *)(lVar7 + 4),0);
    }
    puVar1 = (undefined1 *)((long)local_8 + *(long *)((long)local_8 + 0x10));
    puVar9 = puVar1;
    while (puVar6 != puVar4) {
      cVar3 = FUN_001b3780(*puVar6);
      puVar8 = puVar9;
      if (cVar3 == '\0') {
        while( true ) {
          uVar2 = *puVar6;
          cVar3 = FUN_001b3780(uVar2);
          puVar9 = puVar8 + 1;
          if (cVar3 != '\0') break;
          *puVar8 = uVar2;
          puVar6 = puVar6 + 1;
          puVar8 = puVar9;
          if (puVar4 == puVar6) goto LAB_001b3a98;
        }
        *puVar8 = 0x20;
      }
      else {
        puVar6 = puVar6 + 1;
      }
    }
LAB_001b3a98:
    if (puVar1 != puVar9) {
      puVar9 = puVar9 + -(ulong)(puVar9[-1] == ' ');
    }
                    /* try { // try from 001b3abc to 001b3abf has its CatchHandler @ 001b3ae0 */
    QByteArray::resize((QByteArray *)&local_8,(int)puVar9 - (int)puVar1);
    *param_1 = (long)local_8;
    local_8 = &QArrayData::shared_null;
    FUN_00198484((QByteArray *)&local_8);
  }
  return param_1;
}

