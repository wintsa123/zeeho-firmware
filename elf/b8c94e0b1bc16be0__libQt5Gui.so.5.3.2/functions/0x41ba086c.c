// 功能：实现 joinModeForCap：处理相关业务逻辑；调用 QStroker::joinModeForCap，根据条件分支处理，返回处理结果。
// 名称：joinModeForCap
// 地址：0x41ba086c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::joinModeForCap(Qt::PenCapStyle) */

undefined4 QStroker::joinModeForCap(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == 0x10) {
      uVar1 = 1;
    }
    else {
      uVar1 = 4;
    }
  }
  return uVar1;
}
