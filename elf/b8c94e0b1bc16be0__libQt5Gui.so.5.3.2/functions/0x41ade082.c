// 功能：实现 exitDndEventLoop：处理相关业务逻辑；调用 QBasicDrag::exitDndEventLoop、QEventLoop::isRunning、QEventLoop::exit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：exitDndEventLoop
// 地址：0x41ade082
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::exitDndEventLoop() */

void __thiscall QBasicDrag::exitDndEventLoop(QBasicDrag *this)

{
  int iVar1;

  if ((*(int *)(this + 0x14) == 0) || (iVar1 = QEventLoop::isRunning(), iVar1 == 0)) {
    return;
  }
  QEventLoop::exit(*(int *)(this + 0x14));
  return;
}
