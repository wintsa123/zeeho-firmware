// 功能：实现 exec：处理相关业务逻辑；调用 QMenu::exec、QWidget::ensurePolished、QWidget::createWinId、QEventLoop::QEventLoop、popup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：exec
// 地址：0x418ebbaa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::exec(QPoint const&, QAction*) */

undefined4 __thiscall QMenu::exec(QMenu *this,QPoint *param_1,QAction *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QEventLoop aQStack_30 [8];
  undefined4 local_28;
  QMenu *pQStack_24;

  iVar3 = *(int *)(this + 4);
  QWidget::ensurePolished((QWidget *)this);
  QWidget::createWinId((QWidget *)this);
  QEventLoop::QEventLoop(aQStack_30,(QObject *)0x0);
  *(QEventLoop **)(iVar3 + 0x134) = aQStack_30;
  popup(this,param_1,param_2);
  local_28 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this);
  pQStack_24 = this;
  QEventLoop::exec(aQStack_30,0);
  iVar1 = FUN_4188b07a(&local_28);
  if (iVar1 == 0) {
    uVar2 = FUN_4186e0fe(iVar3 + 0x138);
    FUN_4186e10c(iVar3 + 0x138,0);
    *(undefined4 *)(iVar3 + 0x134) = 0;
  }
  else {
    uVar2 = 0;
  }
  FUN_4186e0e4(&local_28);
  QEventLoop::~QEventLoop(aQStack_30);
  return uVar2;
}
