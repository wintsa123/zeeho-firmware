// 功能：功能未能确认；可见对 QRegion::isEmpty、QPaintEngine::paintDevice 的调用。
// rea decompile_all
// name: FUN_003ac5ac
// address: 0x3ac5ac
// body: available
// range: 0x3ac5ac-0x3ac7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ac5ac(long param_1)

{
  QRegion *this;
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  QPaintEngine *this_00;
  undefined1 auVar7 [16];
  QPainterPath aQStack_68 [8];
  QPainterPath aQStack_60 [8];
  QPainterPath aQStack_58 [88];
  
  this_00 = *(QPaintEngine **)(param_1 + 0x10);
  this = (QRegion *)(param_1 + 0x20);
  lVar4 = FUN_003b0e98(this_00);
  *(byte *)(lVar4 + 0x1c9) = *(byte *)(lVar4 + 0x1c9) | 1;
  cVar2 = QRegion::isEmpty(this);
  if (cVar2 == '\0') {
    plVar5 = (long *)QPaintEngine::paintDevice(this_00);
    (**(code **)(*plVar5 + 0x10))();
    *(undefined1 *)(param_1 + 0x242) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x242) = 0;
  }
  lVar4 = FUN_003b0e98(this_00);
  *(byte *)(lVar4 + 0x1c8) = *(byte *)(lVar4 + 0x1c8) & 0xfb;
  lVar4 = FUN_003b0e98(this_00);
  *(byte *)(lVar4 + 0x1c8) = *(byte *)(lVar4 + 0x1c8) | 2;
  lVar4 = FUN_003b0e98(this_00);
  *(uint *)(lVar4 + 0x1c8) =
       *(uint *)(lVar4 + 0x1c8) & 0xfffe0000 | *(uint *)(lVar4 + 0x1c8) & 0x1ff | 0x200;
  *(undefined4 *)(param_1 + 0x260) = 1;
  lVar4 = FUN_003b0e98(this_00);
  if (*(char *)(param_1 + 0x242) == '\0') {
    iVar3 = *(int *)(param_1 + 0x220);
    iVar1 = *(int *)(param_1 + 0x224);
    *(undefined8 *)(lVar4 + 0x1cc) = 0;
    *(int *)(lVar4 + 0x1d4) = iVar3 + -1;
    *(int *)(lVar4 + 0x1d8) = iVar1 + -1;
  }
  else {
    auVar7 = QRegion::boundingRect(this);
    *(undefined1 (*) [16])(lVar4 + 0x1cc) = auVar7;
  }
  FUN_003abd0c(param_1);
  iVar3 = QRegion::rectCount(this);
  if (iVar3 == 1) {
    auVar7 = QRegion::boundingRect(this);
    if ((((auVar7._0_4_ == 0) && (*(int *)(param_1 + 0x220) + -1 == auVar7._8_4_)) &&
        (auVar7._4_4_ == 0)) && (*(int *)(param_1 + 0x224) + -1 == auVar7._12_4_)) {
      *(undefined1 *)(param_1 + 0x242) = 0;
    }
  }
  else if (*(char *)(param_1 + 0x242) != '\0') {
    FUN_003ac238(param_1,0);
    QPainterPath::QPainterPath(aQStack_68);
    QPainterPath::addRegion(aQStack_68,this);
    lVar4 = FUN_003b0e98(this_00);
    *(uint *)(lVar4 + 0x1c8) = *(uint *)(lVar4 + 0x1c8) & 0xfffe01ff;
    lVar4 = FUN_003b0e98(this_00);
    QTransform::inverted((bool *)(lVar4 + 0xd0));
    QTransform::map(aQStack_58);
    uVar6 = qtVectorPathForPath(aQStack_60);
    FUN_003ac2d8(param_1,uVar6,1);
    QPainterPath::~QPainterPath(aQStack_60);
    lVar4 = FUN_003b0e98(this_00);
    *(uint *)(lVar4 + 0x1c8) =
         *(uint *)(lVar4 + 0x1c8) & 0xfffe0000 | *(uint *)(lVar4 + 0x1c8) & 0x1ff | 0x200;
    lVar4 = FUN_003b0e98(this_00);
    *(byte *)(lVar4 + 0x1c8) = *(byte *)(lVar4 + 0x1c8) | 4;
    QPainterPath::~QPainterPath(aQStack_68);
  }
  return;
}

