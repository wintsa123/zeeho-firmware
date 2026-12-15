// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::palette、QPalette::QPalette、QWidget::backgroundRole、QPalette::brush、QBrush::QBrush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4190331a
// 地址：0x4190331a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190331a(int param_1)

{
  QPalette *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  QWidget *this;
  int iVar8;
  QWidget *pQVar9;
  QWidget *this_00;
  bool bVar10;
  QBrush aQStack_34 [4];
  QPalette aQStack_30 [12];

  pQVar9 = (QWidget *)0x0;
  if (*(undefined4 **)(param_1 + 300) != (undefined4 *)0x0) {
    pQVar9 = (QWidget *)**(undefined4 **)(param_1 + 300);
  }
  iVar8 = 0;
  bVar10 = false;
  while( true ) {
    iVar6 = *(int *)(param_1 + 0x124);
    if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= iVar8) break;
    puVar7 = *(undefined4 **)(iVar6 + (*(int *)(iVar6 + 8) + iVar8) * 4 + 0x10);
    this = (QWidget *)*puVar7;
    *(int *)(this + 0x1c) = iVar8;
    if (bVar10) {
      this_00 = (QWidget *)puVar7[2];
      pQVar1 = (QPalette *)QWidget::palette(this);
      QPalette::QPalette(aQStack_30,pQVar1);
      uVar2 = QWidget::backgroundRole(this);
      uVar3 = QWidget::palette(this_00);
      uVar4 = QWidget::backgroundRole(this_00);
      piVar5 = (int *)QPalette::brush(uVar3,4,uVar4);
      QBrush::QBrush(aQStack_34,*piVar5 + 8,1);
      QPalette::setBrush(aQStack_30,5,uVar2,aQStack_34);
      QBrush::~QBrush(aQStack_34);
      QWidget::setPalette((QPalette *)this);
      QWidget::update(this);
      QPalette::~QPalette(aQStack_30);
    }
    else {
      iVar6 = QWidget::backgroundRole(this);
      if (iVar6 != 10) {
        QWidget::setBackgroundRole(this,10);
        QWidget::update(this);
      }
    }
    iVar8 = iVar8 + 1;
    bVar10 = pQVar9 == this;
  }
  return;
}
