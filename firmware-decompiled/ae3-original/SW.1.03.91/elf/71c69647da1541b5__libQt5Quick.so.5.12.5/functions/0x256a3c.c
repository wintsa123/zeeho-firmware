// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_00256a3c
// address: 0x256a3c
// body: available
// range: 0x256a3c-0x256bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00256a3c(long param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long local_20;
  QKeySequence aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  plVar1 = (long *)(param_1 + 0x48);
  FUN_00257550(&local_20,plVar1,*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8),0xffffffff);
  uVar2 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
  uVar6 = *(uint *)(*(long *)(param_1 + 0x48) + 8) & 0x7fffffff;
  if ((int)uVar6 < (int)uVar2) {
    uVar7 = 8;
    uVar6 = uVar2;
  }
  else {
    uVar7 = 0;
  }
  FUN_002572b8(plVar1,uVar2,uVar6,uVar7);
  lVar8 = 0;
  bVar3 = *(int *)(local_20 + 4) != 0;
  while( true ) {
    lVar5 = *param_2;
    if (*(int *)(lVar5 + 0xc) - *(int *)(lVar5 + 8) <= (int)lVar8) break;
    QVariant::QVariant(aQStack_10,*(QVariant **)(lVar5 + (lVar8 + *(int *)(lVar5 + 8)) * 8 + 0x10));
    FUN_00257494(plVar1);
    lVar5 = *plVar1 + *(long *)(*plVar1 + 0x10) + lVar8 * 0x20;
    cVar4 = QVariant::cmp(aQStack_10);
    if (cVar4 == '\0') {
      FUN_00256200(aQStack_18,aQStack_10);
      bVar3 = true;
      FUN_002565a4(param_1,lVar5);
      QVariant::operator=((QVariant *)(lVar5 + 8),aQStack_10);
      QKeySequence::operator=((QKeySequence *)(lVar5 + 0x18),aQStack_18);
      FUN_00256594(param_1,lVar5,*(undefined4 *)(param_1 + 0x24));
      QKeySequence::~QKeySequence(aQStack_18);
      QVariant::~QVariant(aQStack_10);
    }
    else {
      QVariant::~QVariant(aQStack_10);
    }
    lVar8 = lVar8 + 1;
  }
  if (bVar3) {
    FUN_00255e18(param_1);
  }
  FUN_002570cc(&local_20);
  return;
}

