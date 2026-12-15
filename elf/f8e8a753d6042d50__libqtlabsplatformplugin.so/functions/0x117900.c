// 功能：功能未能确认；可见对 QKeySequence::QKeySequence、QVariant::type 的调用。
// rea decompile_all
// name: FUN_00117900
// address: 0x117900
// body: available
// range: 0x117900-0x117b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117900(long param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  code *pcVar7;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    return;
  }
  lVar4 = FUN_00117820();
  if (lVar4 != 0) {
    plVar6 = *(long **)(param_1 + 0x78);
    pcVar7 = *(code **)(*plVar6 + 0xc0);
    uVar2 = FUN_0011743c(param_1);
    (*pcVar7)(plVar6,uVar2);
    plVar6 = *(long **)(param_1 + 0x78);
    pcVar7 = *(code **)(*plVar6 + 0x88);
    uVar2 = FUN_00117458(param_1);
    (*pcVar7)(plVar6,uVar2);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x90))
              (*(long **)(param_1 + 0x78),*(undefined1 *)(param_1 + 0x23));
    (**(code **)(**(long **)(param_1 + 0x78) + 0xa8))
              (*(long **)(param_1 + 0x78),*(undefined1 *)(param_1 + 0x24));
    (**(code **)(**(long **)(param_1 + 0x78) + 0xb0))
              (*(long **)(param_1 + 0x78),*(undefined1 *)(param_1 + 0x25));
    (**(code **)(**(long **)(param_1 + 0x78) + 0xa0))
              (*(long **)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x28));
    (**(code **)(**(long **)(param_1 + 0x78) + 0x70))(*(long **)(param_1 + 0x78),param_1 + 0x30);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x98))(*(long **)(param_1 + 0x78),param_1 + 0x48);
    plVar6 = *(long **)(param_1 + 0x78);
    pcVar7 = *(code **)(*plVar6 + 0xd8);
    if (*(long *)(param_1 + 0x68) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00118284();
    }
    (*pcVar7)(plVar6,uVar1);
    if ((*(long *)(param_1 + 0x60) != 0) && (lVar4 = FUN_00114970(), lVar4 != 0)) {
      plVar6 = *(long **)(param_1 + 0x78);
      pcVar7 = *(code **)(*plVar6 + 0x80);
      uVar5 = FUN_00114970(*(undefined8 *)(param_1 + 0x60));
      (*pcVar7)(plVar6,uVar5);
    }
    QKeySequence::QKeySequence((QKeySequence *)&local_18);
    iVar3 = QVariant::type();
    if (iVar3 == 2) {
      uVar2 = QVariant::toInt((bool *)(param_1 + 0x38));
      QKeySequence::QKeySequence((QKeySequence *)&local_8,uVar2);
      uVar5 = local_18;
      local_18 = local_8;
      local_8 = uVar5;
      QKeySequence::~QKeySequence((QKeySequence *)&local_8);
    }
    else {
      QVariant::toString();
      QKeySequence::fromString((QKeySequence *)&uStack_10,(QKeySequence *)&local_8,1);
      uVar5 = local_18;
      local_18 = uStack_10;
      uStack_10 = uVar5;
      QKeySequence::~QKeySequence((QKeySequence *)&uStack_10);
      FUN_0010d074((QKeySequence *)&local_8);
    }
    plVar6 = *(long **)(param_1 + 0x78);
    pcVar7 = *(code **)(*plVar6 + 0xb8);
    QKeySequence::toString((QKeySequence *)&local_8,(QKeySequence *)&local_18,1);
    QKeySequence::QKeySequence((QKeySequence *)&uStack_10,(QKeySequence *)&local_8,0);
    (*pcVar7)(plVar6,(QKeySequence *)&uStack_10);
    QKeySequence::~QKeySequence((QKeySequence *)&uStack_10);
    FUN_0010d074((QKeySequence *)&local_8);
    if ((*(long *)(param_1 + 0x58) != 0) && (lVar4 = FUN_00114970(), lVar4 != 0)) {
      plVar6 = (long *)FUN_00114970(*(undefined8 *)(param_1 + 0x58));
      (**(code **)(*plVar6 + 0x70))(plVar6,*(undefined8 *)(param_1 + 0x78));
    }
    QKeySequence::~QKeySequence((QKeySequence *)&local_18);
  }
  return;
}

