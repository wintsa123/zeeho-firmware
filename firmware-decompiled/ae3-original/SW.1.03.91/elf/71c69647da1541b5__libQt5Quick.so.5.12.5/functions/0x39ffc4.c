// 功能：功能未能确认；可见对 QArrayData::allocate、QTransform::map 的调用。
// rea decompile_all
// name: FUN_0039ffc4
// address: 0x39ffc4
// body: available
// range: 0x39ffc4-0x3a0503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ffc4(long param_1)

{
  QTransform *this;
  uint uVar1;
  double *pdVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_180;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  undefined8 local_148 [11];
  QTransform aQStack_f0 [88];
  QPainterPath aQStack_98 [8];
  QBrush aQStack_90 [8];
  QBrush aQStack_88 [8];
  byte local_80;
  undefined4 local_7c;
  double local_78;
  double local_70;
  int local_68;
  int local_64;
  long local_60;
  undefined8 local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  QColor aQStack_30 [16];
  int local_20;
  QFont aQStack_18 [16];
  undefined4 local_8;
  undefined4 local_4;
  
  cVar3 = FUN_00229bf8(*(undefined8 *)(param_1 + 0x100));
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(*(long *)(param_1 + 0x100) + 8);
    if ((uVar1 & 0x7fffffff) == 0) {
      uVar4 = QArrayData::allocate(0xf0,8,0,2);
      *(undefined8 *)(param_1 + 0x100) = uVar4;
    }
    else {
      FUN_003a581c(param_1 + 0x100,*(undefined4 *)(*(long *)(param_1 + 0x100) + 4),
                   uVar1 & 0x7fffffff,0);
    }
  }
  lVar6 = *(long *)(param_1 + 0x100);
  FUN_003a2884(aQStack_f0,lVar6 + *(long *)(lVar6 + 0x10) + -0xf0 + (long)*(int *)(lVar6 + 4) * 0xf0
              );
  this = (QTransform *)(param_1 + 0x10);
  FUN_003a5a1c(param_1 + 0x100,*(int *)(*(long *)(param_1 + 0x100) + 4) + -1);
  cVar3 = QTransform::operator!=(this,aQStack_f0);
  if (cVar3 != '\0') {
    FUN_003a41dc(*(undefined8 *)(param_1 + 0x110),aQStack_f0);
  }
  if (local_78 != *(double *)(param_1 + 0x88)) {
    lVar6 = *(long *)(param_1 + 0x110);
    local_178 = local_78;
    local_148[0] = CONCAT44(local_148[0]._4_4_,9);
    FUN_003a3024(lVar6 + 0x30,local_148);
    FUN_003a2c58(lVar6 + 0x48,&local_178);
  }
  if (local_20 != *(int *)(param_1 + 0xe0)) {
    FUN_003a30d8(*(undefined8 *)(param_1 + 0x110));
  }
  cVar3 = FUN_003a2058(aQStack_88,(QBrush *)(param_1 + 0x78));
  if (cVar3 != '\0') {
    FUN_003a37e8(*(undefined8 *)(param_1 + 0x110),aQStack_88,0,0);
  }
  cVar3 = FUN_003a2058(aQStack_90,(QBrush *)(param_1 + 0x70));
  if (cVar3 != '\0') {
    FUN_003a384c(*(undefined8 *)(param_1 + 0x110),aQStack_90,0,0);
  }
  if (local_70 != *(double *)(param_1 + 0x90)) {
    lVar6 = *(long *)(param_1 + 0x110);
    local_170 = local_70;
    local_148[0] = CONCAT44(local_148[0]._4_4_,0xd);
    FUN_003a3024(lVar6 + 0x30,local_148);
    FUN_003a2c58(lVar6 + 0x48,&local_170);
  }
  if (local_68 != *(int *)(param_1 + 0x98)) {
    FUN_003a3128(*(undefined8 *)(param_1 + 0x110));
  }
  if (local_64 != *(int *)(param_1 + 0x9c)) {
    FUN_003a3178(*(undefined8 *)(param_1 + 0x110));
  }
  if (local_50 != *(double *)(param_1 + 0xb0)) {
    lVar6 = *(long *)(param_1 + 0x110);
    local_168 = local_50;
    local_148[0] = CONCAT44(local_148[0]._4_4_,0x12);
    FUN_003a3024(lVar6 + 0x30,local_148);
    FUN_003a2c58(lVar6 + 0x48,&local_168);
  }
  if (((local_80 >> 5 & 1) != (*(byte *)(param_1 + 0x80) >> 5 & 1)) ||
     (cVar3 = QPainterPath::operator!=(aQStack_98,(QPainterPath *)(param_1 + 0x68)), cVar3 != '\0'))
  {
    FUN_003a45c8(*(undefined8 *)(param_1 + 0x110),local_80 >> 5 & 1,aQStack_98);
  }
  if (local_38 != *(double *)(param_1 + 200)) {
    lVar6 = *(long *)(param_1 + 0x110);
    local_160 = local_38;
    local_148[0] = CONCAT44(local_148[0]._4_4_,0x15);
    FUN_003a3024(lVar6 + 0x30,local_148);
    FUN_003a2c58(lVar6 + 0x48,&local_160);
  }
  cVar3 = QColor::operator!=(aQStack_30,(QColor *)(param_1 + 0xd0));
  if (cVar3 != '\0') {
    lVar6 = *(long *)(param_1 + 0x110);
    local_148[0] = CONCAT44(local_148[0]._4_4_,0x16);
    FUN_003a3024(lVar6 + 0x30,local_148);
    FUN_003a4800(lVar6 + 0x58,aQStack_30);
  }
  if (local_48 != *(double *)(param_1 + 0xb8)) {
    lVar6 = *(long *)(param_1 + 0x110);
    local_158 = local_48;
    local_148[0] = CONCAT44(local_148[0]._4_4_,0x13);
    FUN_003a3024(lVar6 + 0x30,local_148);
    FUN_003a2c58(lVar6 + 0x48,&local_158);
  }
  if (local_40 != *(double *)(param_1 + 0xc0)) {
    lVar6 = *(long *)(param_1 + 0x110);
    local_150 = local_40;
    local_148[0] = CONCAT44(local_148[0]._4_4_,0x14);
    FUN_003a3024(lVar6 + 0x30,local_148);
    FUN_003a2c58(lVar6 + 0x48,&local_150);
  }
  lVar6 = *(long *)(param_1 + 0xa0);
  if (local_60 != lVar6) {
    if (*(int *)(local_60 + 4) == *(int *)(lVar6 + 4)) {
      lVar9 = *(long *)(lVar6 + 0x10);
      lVar8 = local_60 + *(long *)(local_60 + 0x10);
      lVar5 = FUN_00393214();
      lVar7 = 0;
      do {
        if (lVar5 == lVar8 + lVar7) goto LAB_003a0350;
        pdVar2 = (double *)(lVar8 + lVar7);
        lVar7 = lVar7 + 8;
      } while (*pdVar2 == *(double *)(lVar6 + lVar9 + lVar7 + -8));
    }
    FUN_003a31c8(*(undefined8 *)(param_1 + 0x110),&local_60);
  }
LAB_003a0350:
  QTransform::map((QPainterPath *)this);
  uVar4 = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x118) = local_148[0];
  local_148[0] = uVar4;
  QPainterPath::~QPainterPath((QPainterPath *)local_148);
  QTransform::operator=(this,aQStack_f0);
  QPainterPath::operator=((QPainterPath *)(param_1 + 0x68),aQStack_98);
  QBrush::operator=((QBrush *)(param_1 + 0x70),aQStack_90);
  QBrush::operator=((QBrush *)(param_1 + 0x78),aQStack_88);
  *(double *)(param_1 + 0x88) = local_78;
  *(double *)(param_1 + 0x90) = local_70;
  *(byte *)(param_1 + 0x80) =
       *(byte *)(param_1 + 0x80) & 0xc0 |
       local_80 & 1 | (local_80 >> 1 & 1) << 1 | (local_80 >> 2 & 1) << 2 | (local_80 >> 3 & 1) << 3
       | (local_80 >> 4 & 1) << 4 | (local_80 >> 5 & 1) << 5;
  *(undefined4 *)(param_1 + 0x84) = local_7c;
  *(int *)(param_1 + 0x98) = local_68;
  *(int *)(param_1 + 0x9c) = local_64;
  FUN_003a29c4(param_1 + 0xa0,&local_60);
  *(undefined8 *)(param_1 + 0xa8) = local_58;
  *(double *)(param_1 + 0xb0) = local_50;
  *(double *)(param_1 + 0xb8) = local_48;
  *(double *)(param_1 + 0xc0) = local_40;
  *(double *)(param_1 + 200) = local_38;
  QColor::operator=((QColor *)(param_1 + 0xd0),aQStack_30);
  *(int *)(param_1 + 0xe0) = local_20;
  QFont::operator=((QFont *)(param_1 + 0xe8),aQStack_18);
  *(undefined4 *)(param_1 + 0xf8) = local_8;
  *(undefined4 *)(param_1 + 0xfc) = local_4;
  QTransform::inverted((bool *)this);
  QTransform::map((QPainterPath *)local_148);
  uVar4 = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x118) = local_180;
  local_180 = uVar4;
  QPainterPath::~QPainterPath((QPainterPath *)&local_180);
  FUN_003a24bc(aQStack_f0);
  return;
}

