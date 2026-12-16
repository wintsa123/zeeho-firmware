// 功能：实现 nativeParentWidget：处理相关业务逻辑；调用 QWidget::nativeParentWidget，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nativeParentWidget
// 地址：0x41880bf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::nativeParentWidget() const */

void __thiscall QWidget::nativeParentWidget(QWidget *this)

{
  do {
    this = *(QWidget **)(*(int *)(this + 4) + 8);
    if (this == (QWidget *)0x0) {
      return;
    }
  } while (**(int **)(this + 0x14) == 0);
  return;
}
