// 功能：QHeaderView：处理重绘事件。
// 名称：paintEvent
// 地址：0x4192c378
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::paintEvent(QPaintEvent*) */

void __thiscall QHeaderView::paintEvent(QHeaderView *this,QPaintEvent *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  QPaintDevice *pQVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  QPainter aQStack_74 [4];
  QFont aQStack_70 [8];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  QVariant aQStack_58 [8];
  uint local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;

  iVar15 = *(int *)(this + 4);
  iVar2 = count(this);
  if (iVar2 == 0) {
    return;
  }
  pQVar10 = *(QPaintDevice **)(iVar15 + 0x150);
  if (pQVar10 != (QPaintDevice *)0x0) {
    pQVar10 = pQVar10 + 8;
  }
  QPainter::QPainter(aQStack_74,pQVar10);
  iVar16 = *(int *)(iVar15 + 0x25c);
  iVar2 = *(int *)(iVar15 + 0x260);
  iVar11 = *(int *)(param_1 + 0xc) + iVar16;
  iVar12 = *(int *)(param_1 + 0x14) + iVar16;
  iVar13 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar15 + 0x2a4) == 1) {
    iVar3 = visualIndexAt(this,iVar11);
    iVar4 = iVar12;
  }
  else {
    iVar3 = visualIndexAt(this,*(int *)(param_1 + 0x10) + iVar2);
    iVar4 = iVar2 + iVar13;
  }
  iVar4 = visualIndexAt(this,iVar4);
  iVar5 = FUN_4192ed3e(iVar15);
  if (iVar5 == 0) {
    if (iVar3 == -1) {
      iVar3 = 0;
    }
    if (iVar4 == -1) {
      iVar4 = count(this);
      iVar4 = iVar4 + -1;
    }
  }
  else {
    if (iVar3 == -1) {
      iVar3 = count(this);
      iVar3 = iVar3 + -1;
    }
    if (iVar4 == -1) {
      iVar4 = 0;
    }
  }
  if (iVar3 < iVar4) {
    iVar5 = iVar4;
  }
  else {
    iVar5 = iVar3;
    iVar3 = iVar4;
  }
  FUN_4192f3aa(iVar15);
  local_68 = 0;
  local_64 = 0;
  local_60 = -1;
  local_5c = -1;
  iVar14 = *(int *)(*(int *)(iVar15 + 0x150) + 0x14);
  iVar4 = *(int *)(iVar14 + 0x18) - *(int *)(iVar14 + 0x10);
  iVar14 = *(int *)(iVar14 + 0x1c) - *(int *)(iVar14 + 0x14);
  for (; iVar3 <= iVar5; iVar3 = iVar3 + 1) {
    iVar6 = FUN_4192ed6e(iVar15,iVar3);
    if (iVar6 == 0) {
      QPainter::save();
      iVar6 = logicalIndex(this,iVar3);
      if (*(int *)(iVar15 + 0x2a4) == 1) {
        iVar7 = sectionViewportPosition(this,iVar6);
        iVar8 = sectionSize(this,iVar6);
        local_5c = iVar14;
        local_68 = iVar7;
        local_64 = 0;
        local_60 = iVar7 + iVar8 + -1;
      }
      else {
        iVar7 = sectionViewportPosition(this,iVar6);
        iVar8 = sectionSize(this,iVar6);
        local_5c = iVar7 + iVar8 + -1;
        local_68 = 0;
        local_64 = iVar7;
        local_60 = iVar4;
      }
      local_68 = local_68 + iVar16;
      local_64 = local_64 + iVar2;
      local_60 = local_60 + iVar16;
      local_5c = local_5c + iVar2;
      (**(code **)(**(int **)(iVar15 + 0x18c) + 0x50))
                (aQStack_58,*(int **)(iVar15 + 0x18c),iVar6,*(undefined4 *)(iVar15 + 0x2a4),6);
      if (((local_50 & 0x3fffffff) != 0) &&
         (iVar7 = ::QVariant::canConvert((int)aQStack_58), iVar7 != 0)) {
        FUN_4192f584(aQStack_70,aQStack_58);
        QPainter::setFont((QFont *)aQStack_74);
        QFont::~QFont(aQStack_70);
      }
      (**(code **)(*(int *)this + 0x170))(this,(QFont *)aQStack_74,&local_68,iVar6);
      QPainter::restore();
      ::QVariant::~QVariant(aQStack_58);
    }
  }
  QStyleOption::QStyleOption((QStyleOption *)aQStack_58,1,0);
  QStyleOption::init((QStyleOption *)aQStack_58,(QWidget *)this);
  iVar15 = FUN_4192ed3e(iVar15);
  if (iVar15 == 0) {
    if (local_60 < iVar12) {
      local_48 = local_60 + 1;
      goto LAB_4192c58a;
    }
    uVar1 = local_50;
    if (iVar2 + iVar13 <= local_5c) goto LAB_4192c5a4;
    local_50 = local_50 & 0xffffff7f;
    local_44 = local_5c + 1;
    iVar14 = (iVar14 - local_5c) + local_44 + -1;
    local_48 = 0;
    local_40 = iVar4;
  }
  else {
    uVar1 = local_50 | 0x80;
    if (local_68 <= iVar11) goto LAB_4192c5a4;
    iVar12 = local_68 + -1;
    local_48 = iVar11;
LAB_4192c58a:
    local_44 = 0;
    local_50 = local_50 | 0x80;
    local_40 = iVar12;
  }
  local_3c = iVar14;
  piVar9 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar9 + 0x5c))(piVar9,0x2b,(QStyleOption *)aQStack_58,aQStack_74,this);
  uVar1 = local_50;
LAB_4192c5a4:
  local_50 = uVar1;
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_58);
  QPainter::~QPainter(aQStack_74);
  return;
}
