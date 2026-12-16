// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b88ca8、QTransform::isAffine、QTextCharFormat::QTextCharFormat、malloc、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b8dd04
// 地址：0x41b8dd04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8dd04(undefined4 *param_1,float param_2,float param_3,float param_4,undefined4 *param_5,
                 char param_6,char param_7,char param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint in_fpscr;
  float fVar8;
  int local_554;
  QTextCharFormat aQStack_514 [8];
  undefined4 local_50c;
  undefined4 uStack_508;
  undefined4 local_504;
  undefined4 uStack_500;
  float local_4fc;
  float local_4f8;
  undefined1 *local_4f4;
  int *local_4f0;
  undefined1 *local_4ec;
  float local_4e8;
  int *piStack_4e4;
  float local_4e0;
  float local_4dc;
  undefined1 *local_4d8;
  undefined1 auStack_4d0 [128];
  float local_450;
  float local_44c;
  undefined1 *local_448;
  undefined1 auStack_440 [512];
  float local_240;
  float local_23c;
  int *local_238;
  float local_234;
  int local_230;
  QFont aQStack_22c [8];
  QColor aQStack_224 [16];
  byte local_214;
  undefined4 local_210;
  undefined4 uStack_20c;

  iVar3 = 0;
  iVar4 = 0;
  uVar1 = *param_1;
  FUN_41b88ca8(param_1,param_1[2]);
  local_554 = 0;
  piVar7 = *(int **)*param_5;
  piVar5 = (int *)((int)param_3 + 4);
  for (iVar6 = 0; iVar6 < (int)param_4; iVar6 = iVar6 + 1) {
    (**(code **)(*piVar7 + 0x70))
              ((QFontEngine *)&local_240,piVar7,*(undefined4 *)((int)param_2 + iVar6 * 4));
    if ((((((iVar6 == 0) || (piVar5[-1] < local_554)) && (local_554 = piVar5[-1], iVar6 == 0)) ||
         (iVar3 < *piVar5)) && (iVar3 = *piVar5, iVar6 == 0)) || (iVar4 < piVar5[-1] + local_230)) {
      iVar4 = local_230 + piVar5[-1];
    }
    piVar5 = piVar5 + 2;
  }
  if ((param_1[0x18] == 0) || (iVar6 = QTransform::isAffine(), iVar6 == 0)) {
    QTextCharFormat::QTextCharFormat(aQStack_514);
    local_50c = 0;
    uStack_508 = 0;
    local_504 = 0;
    uStack_500 = 0;
    local_4e8 = 0.0;
    piStack_4e4 = piVar7;
    local_4dc = param_4;
    local_44c = param_4;
    local_23c = param_4;
    if ((int)param_4 < 0x81) {
      local_448 = auStack_440;
      local_450 = 1.79366e-43;
      local_238 = &local_230;
      local_240 = 1.79366e-43;
      local_4d8 = auStack_4d0;
      local_4e0 = 1.79366e-43;
    }
    else {
      local_448 = malloc((int)param_4 << 2);
      local_450 = param_4;
      local_238 = malloc((int)param_4 << 2);
      local_240 = param_4;
      local_4d8 = malloc((size_t)param_4);
      local_4e0 = param_4;
    }
    memset(local_4d8,0,(size_t)param_4);
    memset(local_448,0,(int)local_44c << 2);
    memset(local_238,0,(int)local_23c << 2);
    local_4f4 = local_448;
    local_4f0 = local_238;
    local_4ec = local_4d8;
    local_4fc = param_3;
    local_4f8 = param_2;
    local_4e8 = param_4;
    (**(code **)(*(int *)param_1[0x16] + 0x44))();
    if (local_4d8 != auStack_4d0) {
      free(local_4d8);
    }
    if (local_238 != &local_230) {
      free(local_238);
    }
    if (local_448 != auStack_440) {
      free(local_448);
    }
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_514);
  }
  else {
    local_238 = (int *)0x0;
    local_230 = 0;
    QFont::QFont(aQStack_22c);
    QColor::invalidate(aQStack_224);
    local_210 = 0;
    uStack_20c = 0;
    local_214 = local_214 & 0xfc;
    QPen::color();
    QColor::operator=(aQStack_224,(QColor *)&local_450);
    QFont::operator=(aQStack_22c,(QFont *)(param_1[2] + 0x10));
    QStaticTextItem::setFontEngine((QFontEngine *)&local_240);
    local_240 = param_3;
    local_23c = param_2;
    local_234 = param_4;
    (**(code **)(*(int *)param_1[0x18] + 0xb0))((int *)param_1[0x18],(QFontEngine *)&local_240);
    QStaticTextItem::~QStaticTextItem((QStaticTextItem *)&local_240);
  }
  if (param_7 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x20;
  }
  if (param_6 != '\0') {
    uVar2 = uVar2 | 0x10;
  }
  if (param_8 != '\0') {
    uVar2 = uVar2 | 0x40;
  }
  local_450 = (float)VectorSignedToFloat(local_554,(byte)(in_fpscr >> 0x16) & 3);
  local_450 = local_450 * 0.015625;
  local_44c = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  local_44c = local_44c * 0.015625;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_240);
  fVar8 = (float)VectorSignedToFloat(iVar4 - local_554,(byte)(in_fpscr >> 0x16) & 3);
  FUN_41b8d718(fVar8 * 0.015625,uVar1,&local_450,piVar7,0,param_7,uVar2,
               (QTextCharFormat *)&local_240);
  QTextFormat::~QTextFormat((QTextFormat *)&local_240);
  return;
}
