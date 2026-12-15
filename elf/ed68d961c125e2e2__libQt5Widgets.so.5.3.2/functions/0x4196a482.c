// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsScene::items、FUN_419602ea、FUN_4195fe68、FUN_4195fff8、QGraphicsItem::parentItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4196a482
// 地址：0x4196a482
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a482(int param_1,QPalette *param_2)

{
  int iVar1;
  int *piVar2;
  QGraphicsItem *this;
  QObject *pQVar3;
  QGraphicsScene aQStack_2c [4];
  QEvent aQStack_28 [4];
  int local_24;
  undefined4 *local_20;

  pQVar3 = *(QObject **)(param_1 + 4);
  QPalette::operator=((QPalette *)(param_1 + 0x114),param_2);
  QGraphicsScene::items(aQStack_2c,pQVar3,1);
  FUN_419602ea(aQStack_28,aQStack_2c);
  FUN_4195fe68(aQStack_2c);
  while (iVar1 = FUN_4195fff8(aQStack_28), iVar1 != 0) {
    this = (QGraphicsItem *)*local_20;
    for (; local_24 != 0; local_24 = local_24 + -1) {
      iVar1 = QGraphicsItem::parentItem(this);
      if (iVar1 == 0) {
        piVar2 = *(int **)(this + 4);
        (**(code **)(*piVar2 + 0x18))(piVar2,*(uint *)(param_2 + 4) >> 4);
      }
    }
    local_20 = local_20 + 1;
  }
  FUN_4195fe68(aQStack_28);
  QEvent::QEvent(aQStack_28,0x27);
  QCoreApplication::sendEvent(pQVar3,aQStack_28);
  QEvent::~QEvent(aQStack_28);
  return;
}
