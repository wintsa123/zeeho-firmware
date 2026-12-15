// 功能：实现 changeKeyboard：处理相关业务逻辑；调用 QKeyMapper::changeKeyboard、instance，返回处理结果。
// 名称：changeKeyboard
// 地址：0x41aeb138
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyMapper::changeKeyboard() */

undefined4 QKeyMapper::changeKeyboard(void)

{
  int iVar1;

  iVar1 = instance();
  return *(undefined4 *)(iVar1 + 4);
}
