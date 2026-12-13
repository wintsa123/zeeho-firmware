// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、pathToRect 的调用。
// rea decompile_all
// name: QPathClipper::clip
// address: 0x34d53c
// body: available
// range: 0x34d53c-0x34d82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPathClipper::clip(QPathClipper::Operation) */

QPainterPath *
QPathClipper::clip(QPainterPath *param_1,undefined1 param_2 [16],void *param_3,undefined8 param_4,
                  void *param_5,QPainterPath *param_6,int param_7)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  QPainterPath *this;
  QRectF *pQVar7;
  QPainterPath *this_00;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  void *pvStack_78;
  undefined8 local_70;
  void *pvStack_68;
  undefined8 local_60;
  void *local_58;
  undefined8 local_50;
  void *local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [56];
  
  this_00 = param_6 + 8;
  *(int *)(param_6 + 0x10) = param_7;
  if (param_7 == 3) goto LAB_0034d7bc;
  cVar2 = QPainterPath::operator==(param_6,this_00);
  if (cVar2 != '\0') {
    if (*(int *)(param_6 + 0x10) == 2) goto LAB_0034d588;
LAB_0034d620:
    this_00 = param_6;
LAB_0034d79c:
    QPainterPath::QPainterPath(param_1,this_00);
    return param_1;
  }
  cVar2 = pathToRect(param_6,(QRectF *)0x0);
  cVar3 = pathToRect(this_00,(QRectF *)0x0);
  local_80 = QPainterPath::boundingRect(this_00);
  pQVar7 = (QRectF *)&local_80;
  pvStack_78 = param_3;
  local_70 = param_4;
  pvStack_68 = param_5;
  local_60 = QPainterPath::boundingRect(param_6);
  local_58 = param_3;
  local_50 = param_4;
  local_48 = param_5;
  cVar4 = QRectF::intersects(pQVar7);
  if (cVar4 == '\0') {
    iVar6 = *(int *)(param_6 + 0x10);
    if (iVar6 == 1) {
      this = (QPainterPath *)&local_90;
      QPainterPath::QPainterPath(this,param_6);
      iVar6 = QPainterPath::fillRule(this);
      iVar5 = QPainterPath::fillRule(this_00);
      if (iVar6 == iVar5) {
LAB_0034d654:
        QPainterPath::addPath(this,this_00);
      }
      else {
        iVar6 = QPainterPath::fillRule(this);
        if (iVar6 == 1) {
          QPainterPath::simplified();
          uVar1 = local_90;
          local_90 = uStack_88;
          uStack_88 = uVar1;
          QPainterPath::~QPainterPath((QPainterPath *)&uStack_88);
          goto LAB_0034d654;
        }
        QPainterPath::simplified();
        QPainterPath::addPath(this,(QPainterPath *)&uStack_88);
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_88);
      }
      QPainterPath::QPainterPath(param_1,this);
      goto LAB_0034d670;
    }
    if (iVar6 == 0) goto LAB_0034d588;
    if (iVar6 == 2) goto LAB_0034d620;
  }
  cVar4 = QRectF::contains(pQVar7);
  if (cVar4 == '\0') {
    cVar4 = QRectF::contains((QRectF *)&local_60);
    if ((cVar4 != '\0') && (cVar2 != '\0')) {
      iVar6 = *(int *)(param_6 + 0x10);
      if (iVar6 == 1) goto LAB_0034d620;
      if (iVar6 == 0) goto LAB_0034d79c;
      if (iVar6 == 2) {
        this = (QPainterPath *)&uStack_88;
        iVar6 = QPainterPath::fillRule(this_00);
        if (iVar6 == 0) {
          QPainterPath::QPainterPath(this,this_00);
        }
        else {
          QPainterPath::simplified();
        }
        QPainterPath::addRect(this,(QRectF *)&local_60);
        QPainterPath::QPainterPath(param_1,this);
LAB_0034d670:
        QPainterPath::~QPainterPath(this);
        return param_1;
      }
    }
  }
  else if (cVar3 != '\0') {
    iVar6 = *(int *)(param_6 + 0x10);
    if (iVar6 == 1) goto LAB_0034d79c;
    if (iVar6 == 0) goto LAB_0034d620;
    if (iVar6 == 2) {
LAB_0034d588:
      QPainterPath::QPainterPath(param_1);
      return param_1;
    }
  }
  if (*(int *)(param_6 + 0x10) != 0) {
LAB_0034d7bc:
    FUN_0034c848(&local_60,param_6,this_00);
    doClip((QPathClipper *)param_6,&local_60,0);
    FUN_0034927c((QPainterPath *)&local_80,&local_60);
    QPainterPath::QPainterPath(param_1,(QPainterPath *)&local_80);
    QPainterPath::~QPainterPath((QPainterPath *)&local_80);
    FUN_0034d9a8(auStack_38);
    FUN_00326b94(auStack_40);
    if (local_48 != (void *)0x0) {
      free(local_48);
    }
    if (local_58 != (void *)0x0) {
      free(local_58);
    }
    return param_1;
  }
  if (cVar2 == '\0') {
    if (cVar3 == '\0') goto LAB_0034d7bc;
  }
  else {
    param_6 = this_00;
    pQVar7 = (QRectF *)&local_60;
  }
  intersect(param_6,pQVar7);
  return param_1;
}

