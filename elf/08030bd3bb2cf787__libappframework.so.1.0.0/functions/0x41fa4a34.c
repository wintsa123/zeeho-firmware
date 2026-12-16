// 功能：UIManagerIpml：初始化 Hierarchy。
// 名称：initHierarchy
// 地址：0x41fa4a34
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::initHierarchy() */

void __thiscall spappframework::UIManagerIpml::initHierarchy(UIManagerIpml *this)

{
  QWidget *pQVar1;
  QObject *pQVar2;
  int iVar3;
  undefined4 uVar4;

  pQVar1 = operator_new(0x18);
  QWidget::QWidget(pQVar1,0);
  pQVar2 = operator_new(0x10);
  *(QWidget **)(pQVar2 + 0xc) = pQVar1;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::ExternalRefCountWithCustomDeleter<QWidget,QtSharedPointer::NormalDeleter>::
       deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(pQVar1,0));
  iVar3 = *(int *)(this + 4);
  *(QWidget **)this = pQVar1;
  *(QObject **)(this + 4) = pQVar2;
  if (iVar3 != 0) {
    FUN_41fa4a0c();
  }
  uVar4 = *(undefined4 *)this;
  pQVar1 = operator_new(0x18);
  QWidget::QWidget(pQVar1,uVar4,0);
  *(QWidget **)(this + 8) = pQVar1;
  uVar4 = *(undefined4 *)this;
  pQVar1 = operator_new(0x18);
  QWidget::QWidget(pQVar1,uVar4,0);
  *(QWidget **)(this + 0xc) = pQVar1;
  uVar4 = *(undefined4 *)this;
  pQVar1 = operator_new(0x18);
  QWidget::QWidget(pQVar1,uVar4,0);
  *(QWidget **)(this + 0x10) = pQVar1;
  if (*(int *)(this + 0x1c) == *(int *)(this + 0x14) + -1) {
    if (*(int *)(this + 0x20) == *(int *)(this + 0x18) + -1) goto LAB_41fa4b04;
  }
  QWidget::setGeometry(*(QRect **)this);
  QWidget::setGeometry(*(QRect **)(this + 8));
  QWidget::setGeometry(*(QRect **)(this + 0xc));
  QWidget::setGeometry(*(QRect **)(this + 0x10));
LAB_41fa4b04:
  QWidget::setWindowFlags(*(undefined4 *)this,0x800);
  QWidget::setAttribute(*(undefined4 *)this,0x78,1);
  QWidget::show();
  QWidget::show();
  return;
}
