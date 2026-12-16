// 功能：实现 joinModeForJoin：处理相关业务逻辑；调用 QStroker::joinModeForJoin，根据条件分支处理，返回处理结果。
// 名称：joinModeForJoin
// 地址：0x41ba0892
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::joinModeForJoin(Qt::PenJoinStyle) */

undefined4 QStroker::joinModeForJoin(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x40) {
    return 0;
  }
  if (param_1 == 0) {
    return 2;
  }
  if (param_1 == 0x100) {
    uVar1 = 5;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
