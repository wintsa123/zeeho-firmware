// 功能：实现 tabButton：处理相关业务逻辑；调用 QTabBar::tabButton、FUN_418fa8f6、FUN_418fa91c，根据条件分支处理，返回处理结果。
// 名称：tabButton
// 地址：0x418f7736
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabButton(int, QTabBar::ButtonPosition) const */

undefined4 __thiscall QTabBar::tabButton(QTabBar *this,int param_1,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (-1 < param_1) {
    iVar1 = FUN_418fa8f6(iVar2 + 0x114);
    if (param_1 < iVar1) {
      iVar2 = FUN_418fa91c(iVar2 + 0x114,param_1);
      if (param_3 == 0) {
        return *(undefined4 *)(iVar2 + 0x60);
      }
      return *(undefined4 *)(iVar2 + 100);
    }
  }
  return 0;
}
