// 功能：实现 canUninstallAnimationDriver：检查条件或比较数据并返回判断结果；调用 QUnifiedTimer::canUninstallAnimationDriver，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：canUninstallAnimationDriver
// 地址：0x414d3e3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::canUninstallAnimationDriver(QAnimationDriver*) */

bool __thiscall
QUnifiedTimer::canUninstallAnimationDriver(QUnifiedTimer *this,QAnimationDriver *param_1)

{
  if (*(QUnifiedTimer **)(this + 8) == (QUnifiedTimer *)param_1) {
    return *(QUnifiedTimer **)(this + 8) != this + 0xc;
  }
  return false;
}
