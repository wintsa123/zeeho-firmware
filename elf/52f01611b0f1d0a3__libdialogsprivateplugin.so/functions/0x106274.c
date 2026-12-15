// 功能：功能未能确认；可见对 QListData::append、QFontDatabase::writingSystems 的调用。
// rea decompile_all
// name: FUN_00106274
// address: 0x106274
// body: available
// range: 0x106274-0x1063b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4523fbc0f8a0f4752d9dfb6b5d3f2d797b29db0c194945064f106c046198426c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106274(long param_1,QString *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *local_10;
  QString aQStack_8 [8];
  
  lVar6 = *(long *)(param_1 + 0x20);
  FUN_001059ec(aQStack_8);
  cVar2 = operator==(param_2,aQStack_8);
  FUN_001064a4(aQStack_8);
  if (cVar2 == '\0') {
    local_10 = &QListData::shared_null;
    cVar2 = FUN_00106448();
    if (cVar2 == '\0') {
      puVar3 = (undefined8 *)QListData::append();
    }
    else {
      puVar3 = (undefined8 *)FUN_00106854(&local_10,0x7fffffff,1);
    }
    puVar4 = operator_new(4);
    *puVar4 = 0;
    *puVar3 = puVar4;
    QFontDatabase::writingSystems();
    FUN_00106998(&local_10,aQStack_8);
    FUN_00106538(aQStack_8);
    puVar5 = (undefined8 *)FUN_001064e8(&local_10);
    puVar3 = local_10 + (long)*(int *)((long)local_10 + 0xc) + 2;
    do {
      if (puVar5 == puVar3) goto LAB_00106384;
      uVar1 = *(undefined4 *)*puVar5;
      QFontDatabase::writingSystemName(aQStack_8,uVar1);
      cVar2 = operator==(param_2,aQStack_8);
      FUN_001064a4(aQStack_8);
      puVar5 = puVar5 + 1;
    } while (cVar2 == '\0');
    *(undefined4 *)(lVar6 + 0x10) = uVar1;
    FUN_00105c8c(param_1);
LAB_00106384:
    FUN_00106538(&local_10);
  }
  return;
}

