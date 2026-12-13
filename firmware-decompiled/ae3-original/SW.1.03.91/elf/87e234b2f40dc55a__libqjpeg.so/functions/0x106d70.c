// 功能：功能未能确认；可见对 QImageIOHandler::device、QImage::setText 的调用。
// rea decompile_all
// name: FUN_00106d70
// address: 0x106d70
// body: available
// range: 0x106c78-0x106dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00106d70(long *param_1,QString *param_2)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 unaff_x19;
  long lVar7;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  cVar2 = (**(code **)(*param_1 + 0x18))();
  if (cVar2 == '\0') {
    return '\0';
  }
  puVar5 = (undefined4 *)param_1[2];
  if (puVar5[0x136] == 0) {
    uVar4 = QImageIOHandler::device();
    FUN_0010655c(puVar5,uVar4);
  }
  if (puVar5[0x136] == 1) {
    cVar2 = FUN_00105b78(param_2,*(undefined8 *)(puVar5 + 7),*(undefined8 *)(puVar5 + 9),
                         *(undefined8 *)(puVar5 + 0xb),*(undefined8 *)(puVar5 + 0xd),
                         *(undefined8 *)(puVar5 + 0xf),*puVar5,*(undefined8 *)(puVar5 + 0x134),
                         puVar5 + 0x16,puVar5 + 0xbc,unaff_x29,unaff_x30,unaff_x19,unaff_x20);
    if (cVar2 == '\0') {
      uVar3 = 3;
    }
    else {
      lVar7 = 0;
      while( true ) {
        lVar6 = *(long *)(puVar5 + 0x14);
        if ((*(int *)(lVar6 + 0xc) - *(int *)(lVar6 + 8)) + -1 <= (int)lVar7) break;
        lVar1 = *(int *)(lVar6 + 8) + lVar7;
        lVar7 = lVar7 + 2;
        QImage::setText(param_2,(QString *)(lVar6 + 0x10 + lVar1 * 8));
      }
      uVar3 = 2;
    }
    puVar5[0x136] = uVar3;
  }
  else {
    cVar2 = '\0';
  }
  return cVar2;
}

