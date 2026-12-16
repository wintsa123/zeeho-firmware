// 功能：实现 currentWidget：处理相关业务逻辑；调用 QToolBox::currentWidget，根据条件分支处理，返回处理结果。
// 名称：currentWidget
// 地址：0x419034e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::currentWidget() const */

undefined4 __thiscall QToolBox::currentWidget(QToolBox *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(*(int *)(this + 4) + 300) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 4) + 300) + 8);
  }
  return uVar1;
}
