// 功能：实现 leaveEvent：处理相关业务逻辑；调用 QMenu::leaveEvent、QRegion::isEmpty、QRegion::QRegion、QRegion::~QRegion、FUN_4186e0fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：leaveEvent
// 地址：0x418eb0b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::leaveEvent(QEvent*) */

void __thiscall QMenu::leaveEvent(QMenu *this,QEvent *param_1)

{
  int iVar1;
  QEvent *pQVar2;
  int iVar3;
  QEvent *local_14;

  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(iVar3 + 0x174) = 0;
  local_14 = param_1;
  iVar1 = QRegion::isEmpty();
  if (iVar1 == 0) {
    QRegion::QRegion((QRegion *)&local_14);
    pQVar2 = *(QEvent **)(iVar3 + 0x178);
    *(QEvent **)(iVar3 + 0x178) = local_14;
    local_14 = pQVar2;
    QRegion::~QRegion((QRegion *)&local_14);
  }
  iVar1 = FUN_4186e0fe(iVar3 + 0x148);
  if ((iVar1 == 0) && (*(int *)(iVar3 + 0x128) != 0)) {
    setActiveAction(this,(QAction *)0x0);
  }
  return;
}
