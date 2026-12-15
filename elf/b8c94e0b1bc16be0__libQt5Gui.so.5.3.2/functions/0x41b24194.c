// 功能：QTextFormat：清除 Property。
// 名称：clearProperty
// 地址：0x41b24194
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::clearProperty(int) */

void QTextFormat::clearProperty(int param_1)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  FUN_41b25e28();
  FUN_41b256fc(*(undefined4 *)param_1);
  return;
}
