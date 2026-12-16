// 功能：实现 buttonLayout：处理相关业务逻辑；调用 QPlatformDialogHelper::buttonLayout，操作全局量 UNK_41bc8134，根据条件分支处理，返回处理结果。
// 名称：buttonLayout
// 地址：0x41aef3f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDialogHelper::buttonLayout(Qt::Orientation, QPlatformDialogHelper::ButtonLayout) */

undefined * QPlatformDialogHelper::buttonLayout(int param_1,int param_2)

{
  if (param_2 == -1) {
    param_2 = 2;
  }
  return &UNK_41bc8134 + (uint)(param_1 == 2) * 0x118 + param_2 * 0x38;
}
