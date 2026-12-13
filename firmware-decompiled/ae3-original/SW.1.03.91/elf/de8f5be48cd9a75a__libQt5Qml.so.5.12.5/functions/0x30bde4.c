// 功能：功能未能确认；可见对 QMapDataBase::createData、QMapDataBase::recalcMostLeftNode 的调用。
// rea decompile_all
// name: FUN_0030bde4
// address: 0x30bde4
// body: available
// range: 0x30bde4-0x30bf27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0030bde4(long *param_1,QString *param_2,QString *param_3)

{
  char cVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  
  cVar1 = FUN_001bd1f8(*param_1);
  if (cVar1 != '\0') {
    lVar2 = QMapDataBase::createData();
    if (*(long *)(*param_1 + 0x10) != 0) {
      puVar3 = (ulong *)FUN_0030bd28(*(long *)(*param_1 + 0x10),lVar2);
      uVar5 = *puVar3;
      *(ulong **)(lVar2 + 0x10) = puVar3;
      *puVar3 = uVar5 & 3 | lVar2 + 8U;
    }
    cVar1 = FUN_001b88e8(*param_1);
    if (cVar1 == '\0') {
      FUN_0030b06c(*param_1);
    }
    *param_1 = lVar2;
    QMapDataBase::recalcMostLeftNode();
  }
  bVar8 = true;
  lVar2 = 0;
  lVar4 = *(long *)(*param_1 + 0x10);
  lVar7 = *param_1 + 8;
  while (lVar6 = lVar4, lVar6 != 0) {
    cVar1 = operator<((QString *)(lVar6 + 0x18),param_2);
    if (cVar1 != '\0') {
      lVar4 = *(long *)(lVar6 + 0x10);
    }
    else {
      lVar4 = *(long *)(lVar6 + 8);
      lVar2 = lVar6;
    }
    bVar8 = cVar1 == '\0';
    lVar7 = lVar6;
  }
  if ((lVar2 == 0) || (cVar1 = operator<(param_2,(QString *)(lVar2 + 0x18)), cVar1 != '\0')) {
    lVar2 = FUN_0030aef8(*param_1,param_2,param_3,lVar7,bVar8);
  }
  else {
    QString::operator=((QString *)(lVar2 + 0x20),param_3);
    *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(param_3 + 8);
  }
  return lVar2;
}

