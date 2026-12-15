// 功能：QWindowSystemInterface：处理 TabletEnterProximityEvent。
// 名称：handleTabletEnterProximityEvent
// 地址：0x41ad91fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleTabletEnterProximityEvent(int, int, long long) */

void __thiscall
QWindowSystemInterface::handleTabletEnterProximityEvent
          (QWindowSystemInterface *this,int param_1,int param_2,longlong param_3)

{
  ulong uVar1;
  undefined4 in_r3;

  uVar1 = QElapsedTimer::elapsed();
  handleTabletEnterProximityEvent(uVar1,(int)this,param_1,CONCAT44(in_r3,param_2));
  return;
}
