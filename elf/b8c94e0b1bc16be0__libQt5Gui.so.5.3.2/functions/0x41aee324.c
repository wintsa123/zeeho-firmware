// 功能：实现 name：处理相关业务逻辑；调用 QScreen::name，返回处理结果。
// 名称：name
// 地址：0x41aee324
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::name() const */

void QScreen::name(void)

{
  int in_r1;

  (**(code **)(**(int **)(*(int *)(in_r1 + 4) + 0x40) + 0x40))();
  return;
}
