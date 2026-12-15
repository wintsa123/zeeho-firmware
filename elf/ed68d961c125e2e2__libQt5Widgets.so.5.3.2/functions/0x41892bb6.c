// 功能：实现 scroll_sys：处理相关业务逻辑；调用 QWidgetPrivate::scroll_sys、scrollChildren、scrollRect，返回处理结果。
// 名称：scroll_sys
// 地址：0x41892bb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::scroll_sys(int, int) */

void __thiscall QWidgetPrivate::scroll_sys(QWidgetPrivate *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  iVar1 = *(int *)(this + 4);
  scrollChildren(this,param_1,param_2);
  iVar1 = *(int *)(iVar1 + 0x14);
  local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_28 = 0;
  uStack_24 = 0;
  scrollRect(this,(QRect *)&local_28,param_1,param_2);
  return;
}
