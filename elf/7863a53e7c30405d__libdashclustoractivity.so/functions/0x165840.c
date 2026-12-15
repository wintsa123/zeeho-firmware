// 功能：构造 CommonMessageBox 对象。
// 名称：CommonMessageBox
// 地址：0x165840
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::CommonMessageBox(QRect, QString, QFont, int, int, QWidget*) */

CommonMessageBox * __thiscall CommonMessageBox::CommonMessageBox(CommonMessageBox *this)

{
  undefined4 *puVar1;
  RefCount *pRVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *in_stack_00000004;
  QFont *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  QPalette aQStack_60 [8];
  RefCount *local_58 [4];
  undefined4 *local_48 [5];

  QDialog::QDialog((QDialog *)this,in_stack_00000014,0);
  pRVar2 = (RefCount *)*in_stack_00000004;
  *(RefCount **)(this + 0x18) = pRVar2;
  *(undefined ***)this = &PTR_metaObject_0212fb70;
  *(undefined **)(this + 8) = &DAT_0212fc54;
  QtPrivate::RefCount::ref(pRVar2);
  *(undefined4 **)(this + 0x1c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x20) = in_stack_00000010;
  *(undefined4 *)(this + 0x24) = 0;
  QFont::QFont((QFont *)(this + 0x28),in_stack_00000008);
  QFont::QFont((QFont *)(this + 0x30));
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  *(undefined4 *)(this + 0xa8) = 0xffffffff;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = in_stack_0000000c;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  QCoreApplication::translate((char *)local_58,"TrMenu",&DAT_0019a8ac,0);
  pRVar2 = local_58[0];
  local_58[0] = (RefCount *)&QArrayData::shared_null;
  *(RefCount **)(this + 0xb0) = pRVar2;
  QString::~QString((QString *)local_58);
  QCoreApplication::translate((char *)local_48,"TrMenu",&DAT_0019f5df,0);
  puVar1 = local_48[0];
  local_48[0] = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb4) = puVar1;
  QString::~QString((QString *)local_48);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 2;
  *(undefined2 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xd0] = (CommonMessageBox)0x0;
  QWidget::setGeometry((QRect *)this);
  QWidget::setFocusPolicy(this,0xb);
  QColor::QColor((QColor *)local_58,10);
  QColor::QColor((QColor *)local_48,0x13);
  QPalette::QPalette(aQStack_60,(QColor *)local_58,(QColor *)local_48);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_60);
  QWidget::setAutoFillBackground(SUB41(this,0));
  pRVar2 = *(RefCount **)(this + 0x18);
  *(undefined4 *)(this + 0x24) = 0x20;
  if (*(int *)(pRVar2 + 4) != 0) {
    local_58[0] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    QFont::QFont((QFont *)local_48,(QFont *)(this + 0x28));
    GetTextRect(&local_70,(QString *)local_58,(QString *)local_48,0x1be,*(undefined4 *)(this + 0x38)
               );
    *(undefined4 *)(this + 0x40) = local_70;
    *(undefined4 *)(this + 0x44) = uStack_6c;
    *(undefined4 *)(this + 0x48) = uStack_68;
    *(undefined4 *)(this + 0x4c) = uStack_64;
    QFont::~QFont((QFont *)local_48);
    QString::~QString((QString *)local_58);
    if (*(int *)(this + 0x48) - *(int *)(this + 0x40) < 0x1bd) {
      *(int *)(this + 0x48) = *(int *)(this + 0x40) + 0x1bd;
    }
    *(int *)(this + 0x24) =
         (*(int *)(this + 0x4c) - *(int *)(this + 0x44)) + 1 + *(int *)(this + 0x24);
  }
  iVar3 = *(int *)(this + 0x20);
  if (iVar3 != 0) {
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + 0x59;
  }
  iVar8 = *(int *)(this + 0x14);
  iVar6 = *(int *)(iVar8 + 0x10);
  iVar4 = *(int *)(this + 0x24) + 0x1e;
  iVar5 = *(int *)(iVar8 + 0x18);
  *(int *)(this + 0x24) = iVar4;
  iVar7 = *(int *)(iVar8 + 0x1c);
  iVar8 = *(int *)(iVar8 + 0x14);
  iVar5 = ((iVar5 - iVar6) + -0x1dd) / 2;
  *(int *)(this + 0xa8) = iVar5 + 0x1dd;
  iVar6 = (((iVar7 - iVar8) + -0x3f) - iVar4) / 2;
  *(int *)(this + 0xa0) = iVar5;
  *(int *)(this + 0xa4) = iVar6;
  *(int *)(this + 0xac) = iVar4 + iVar6 + -1;
  if (*(int *)(*in_stack_00000004 + 4) != 0) {
    iVar4 = *(int *)(this + 0x40);
    iVar8 = iVar6 + 0x20;
    iVar7 = *(int *)(this + 0x44);
    *(int *)(this + 0x40) = iVar5 + 0x10;
    *(int *)(this + 0x44) = iVar8;
    iVar7 = (*(int *)(this + 0x4c) - iVar7) + iVar8;
    *(int *)(this + 0x48) = (*(int *)(this + 0x48) - iVar4) + iVar5 + 0x10;
    *(int *)(this + 0x4c) = iVar7;
    iVar6 = iVar6 + (iVar7 - iVar8) + 0x21;
  }
  *(int *)(this + 0x80) = iVar5 + 4;
  *(int *)(this + 0x84) = iVar6 + 0x20;
  *(int *)(this + 0x88) = iVar5 + 0x1da;
  *(int *)(this + 0x8c) = iVar6 + 0x20;
  *(int *)(this + 0x90) = iVar5 + 0xef;
  *(int *)(this + 0x94) = iVar6 + 0x36;
  *(int *)(this + 0x98) = iVar5 + 0xef;
  *(int *)(this + 0x9c) = iVar6 + 0x62;
  if (iVar3 == 2) {
    *(int *)(this + 0x60) = iVar5 + 0x10;
    *(int *)(this + 100) = iVar6 + 0x3f;
    *(int *)(this + 0x68) = iVar5 + 0xde;
    *(int *)(this + 0x6c) = iVar6 + 0x58;
    *(int *)(this + 0x70) = iVar5 + 0xff;
    *(int *)(this + 0x74) = iVar6 + 0x3f;
    *(int *)(this + 0x78) = iVar5 + 0x1cd;
  }
  else {
    if (iVar3 != 1) goto LAB_00165ac4;
    *(int *)(this + 0x70) = iVar5 + 0x10;
    *(int *)(this + 0x78) = iVar5 + 0x1cd;
    *(int *)(this + 0x74) = iVar6 + 0x3f;
  }
  *(int *)(this + 0x7c) = iVar6 + 0x58;
LAB_00165ac4:
  ConnectCancle(this);
  return this;
}
