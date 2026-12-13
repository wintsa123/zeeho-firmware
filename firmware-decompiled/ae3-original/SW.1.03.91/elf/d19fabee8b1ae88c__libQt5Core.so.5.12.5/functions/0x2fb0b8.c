// 功能：功能未能确认；可见对 QMapDataBase::createData、QMapDataBase::recalcMostLeftNode 的调用。
// rea decompile_all
// name: FUN_002fb0b8
// address: 0x2fb0b8
// body: available
// range: 0x2fb0b8-0x2fb1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fb0b8(long *param_1,QString *param_2,undefined8 param_3)

{
  char cVar1;
  QMapDataBase *this;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  
  cVar1 = FUN_0019a450(*param_1);
  if (cVar1 != '\0') {
    this = (QMapDataBase *)QMapDataBase::createData();
    if (*(long *)(*param_1 + 0x10) != 0) {
      puVar2 = (ulong *)FUN_002908ac(*(long *)(*param_1 + 0x10),this);
      uVar4 = *puVar2;
      *(ulong **)(this + 0x10) = puVar2;
      *puVar2 = uVar4 & 3 | (ulong)(this + 8);
    }
    cVar1 = FUN_001945f4(*param_1);
    if (cVar1 == '\0') {
      FUN_0028f370(*param_1);
    }
    *param_1 = (long)this;
    QMapDataBase::recalcMostLeftNode(this);
  }
  bVar6 = true;
  lVar5 = *param_1 + 8;
  lVar7 = *(long *)(*param_1 + 0x10);
  while (lVar7 != 0) {
    cVar1 = operator<((QString *)(lVar7 + 0x18),param_2);
    if (cVar1 != '\0') {
      lVar3 = *(long *)(lVar7 + 0x10);
    }
    else {
      lVar3 = *(long *)(lVar7 + 8);
    }
    bVar6 = cVar1 == '\0';
    lVar5 = lVar7;
    lVar7 = lVar3;
  }
  FUN_0028deec(*param_1,param_2,param_3,lVar5,bVar6);
  return;
}

