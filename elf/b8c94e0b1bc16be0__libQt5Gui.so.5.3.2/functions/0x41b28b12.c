// 功能：实现 defaultStyleSheet：处理相关业务逻辑；调用 QTextDocument::defaultStyleSheet、FUN_41ad6a76，返回处理结果。
// 名称：defaultStyleSheet
// 地址：0x41b28b12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::defaultStyleSheet() const */

void QTextDocument::defaultStyleSheet(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0xb4);
  FUN_41ad6a76();
  return;
}
