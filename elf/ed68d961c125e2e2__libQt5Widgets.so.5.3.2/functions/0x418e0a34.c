// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、operator_new、QMimeData::QMimeData、FUN_418e15f2、QString::mid，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e0a34
// 地址：0x418e0a34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0a34(int param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  QMimeData *this;
  int iVar2;
  QDrag *this_00;
  QObject *pQVar3;
  QWidgetLineControl *this_01;
  int iVar4;
  QObject *pQVar5;
  undefined4 *local_24;
  undefined4 uStack_20;

  pQVar5 = *(QObject **)(param_1 + 4);
  local_24 = param_2;
  uStack_20 = param_3;
  QBasicTimer::stop();
  this = operator_new(8);
  QMimeData::QMimeData(this);
  iVar4 = *(int *)(param_1 + 0x100);
  iVar2 = FUN_418e15f2(iVar4);
  if (iVar2 == 0) {
    local_24 = &QArrayData::shared_null;
  }
  else {
    QString::mid((int)&local_24,iVar4 + 8);
  }
  QMimeData::setText((QString *)this);
  FUN_4186e0ca(&local_24);
  this_00 = operator_new(8);
  QDrag::QDrag(this_00,pQVar5);
  QDrag::setMimeData((QMimeData *)this_00);
  iVar2 = QDrag::start(this_00,1);
  if (((iVar2 == 2) && (bVar1 = *(byte *)(*(int *)(param_1 + 0x100) + 0x24), (bVar1 & 4) == 0)) &&
     (pQVar3 = (QObject *)QDrag::target(), pQVar5 != pQVar3)) {
    this_01 = *(QWidgetLineControl **)(param_1 + 0x100);
    iVar2 = *(int *)(this_01 + 0x74);
    QWidgetLineControl::removeSelectedText(this_01);
    QWidgetLineControl::finishChange(this_01,iVar2,(bool)(bVar1 & 4),true);
  }
  return;
}
