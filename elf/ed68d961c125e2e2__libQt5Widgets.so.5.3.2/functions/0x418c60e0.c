// 功能：QCalendarWidget：设置 DateTextFormat。
// 名称：setDateTextFormat
// 地址：0x418c60e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setDateTextFormat(QDate const&, QTextCharFormat const&) */

void __thiscall
QCalendarWidget::setDateTextFormat(QCalendarWidget *this,QDate *param_1,QTextCharFormat *param_2)

{
  int iVar1;
  QWidget *this_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_30 [3];

  iVar6 = *(int *)(this + 4);
  iVar1 = FUN_418c80c8(param_1);
  iVar4 = *(int *)(iVar6 + 0x100);
  if (iVar1 == 0) {
    local_30[0] = *(undefined4 *)(iVar4 + 0x40);
    *(undefined4 **)(iVar4 + 0x40) = &QMapDataBase::shared_null;
    FUN_418c8588(local_30);
    goto LAB_418c6110;
  }
  FUN_418c85ea(iVar4 + 0x40);
  iVar1 = FUN_418c8374(*(undefined4 *)(iVar4 + 0x40),param_1);
  if (iVar1 == 0) {
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)local_30);
    FUN_418c85ea(iVar4 + 0x40);
    iVar2 = *(int *)(iVar4 + 0x40);
    iVar4 = *(int *)(iVar2 + 0xc);
    iVar5 = iVar2 + 8;
    while (iVar7 = iVar4, iVar7 != 0) {
      iVar4 = *(int *)(param_1 + 4);
      iVar5 = *(int *)(iVar7 + 0x14);
      bVar8 = *(uint *)(iVar7 + 0x10) < *(uint *)param_1;
      if ((int)((iVar5 - iVar4) - (uint)bVar8) < 0 ==
          (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar8))) {
        iVar4 = *(int *)(iVar7 + 4);
        iVar1 = iVar7;
      }
      else {
        iVar4 = *(int *)(iVar7 + 8);
      }
      iVar5 = iVar7;
    }
    if (iVar1 == 0) {
LAB_418c61ae:
      iVar1 = QMapDataBase::createNode(iVar2,0x20,(QMapNodeBase *)0x8,SUB41(iVar5,0));
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)param_1;
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
      QTextFormat::QTextFormat((QTextFormat *)(iVar1 + 0x18),(QTextFormat *)local_30);
    }
    else {
      iVar4 = *(int *)(param_1 + 4);
      iVar7 = *(int *)(iVar1 + 0x14);
      bVar8 = *(uint *)param_1 < *(uint *)(iVar1 + 0x10);
      if ((int)((iVar4 - iVar7) - (uint)bVar8) < 0 !=
          (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar8))) goto LAB_418c61ae;
      QTextFormat::operator=((QTextFormat *)(iVar1 + 0x18),(QTextFormat *)local_30);
    }
    QTextFormat::~QTextFormat((QTextFormat *)local_30);
  }
  QTextFormat::operator=((QTextFormat *)(iVar1 + 0x18),(QTextFormat *)param_2);
LAB_418c6110:
  this_00 = (QWidget *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(iVar6 + 0x104));
  QWidget::update(this_00);
  QWidget::updateGeometry(*(QWidget **)(iVar6 + 0x104));
  return;
}
