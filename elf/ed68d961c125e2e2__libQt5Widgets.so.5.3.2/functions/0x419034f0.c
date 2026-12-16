// 功能：实现 widget：处理相关业务逻辑；调用 QToolBox::widget，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：widget
// 地址：0x419034f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::widget(int) const */

undefined4 __thiscall QToolBox::widget(QToolBox *this,int param_1)

{
  int iVar1;

  if (-1 < param_1) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x124);
    if (param_1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined4 *)(*(int *)(iVar1 + (param_1 + *(int *)(iVar1 + 8)) * 4 + 0x10) + 8);
    }
  }
  return 0;
}
