// 功能：QAbstractEventDispatcher：注册 Timer。
// 名称：registerTimer
// 地址：0x41598ab8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::registerTimer(int, Qt::TimerType, QObject*) */

undefined4 __thiscall
QAbstractEventDispatcher::registerTimer
          (QAbstractEventDispatcher *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = param_1;
  uVar1 = QAbstractEventDispatcherPrivate::allocateTimerId();
  (**(code **)(*(int *)this + 0x40))(this,uVar1,param_1,param_3,param_4,uVar2);
  return uVar1;
}
