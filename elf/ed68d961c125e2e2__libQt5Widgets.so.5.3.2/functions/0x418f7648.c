// 功能：实现 tabTextColor：处理相关业务逻辑；调用 QTabBar::tabTextColor、FUN_418f75ee、QColor::invalidate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tabTextColor
// 地址：0x418f7648
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabTextColor(int) const */

int QTabBar::tabTextColor(int param_1)

{
  int iVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_418f75ee(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    QColor::invalidate();
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0x40);
    uVar2 = *(undefined4 *)(iVar1 + 0x48);
    uVar3 = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(short *)(param_1 + 0xc) = (short)uVar3;
  }
  return param_1;
}
