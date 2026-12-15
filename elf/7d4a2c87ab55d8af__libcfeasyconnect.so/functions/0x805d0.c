// 功能：转向/车速曲线换算：按区间分段计算显示车速，低速取0，分段加偏移，上限0xbae。
// 名称：speedTurnWheel
// 地址：0x805d0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::speedTurnWheel(int) */

int __thiscall BaseWidget::speedTurnWheel(BaseWidget *this,int param_1)

{
  int iVar1;

  if (param_1 < 4) {
    iVar1 = 0;
  }
  else if (param_1 < 0x15f) {
    iVar1 = param_1 / 10 + param_1;
    if (param_1 % 10 != 0) {
      iVar1 = iVar1 + 1;
    }
  }
  else if (param_1 < 0x579) {
    iVar1 = param_1 + 0x28;
  }
  else if (param_1 < 0xb73) {
    iVar1 = param_1 + 0x3c;
  }
  else {
    iVar1 = 0xbae;
  }
  return iVar1;
}
