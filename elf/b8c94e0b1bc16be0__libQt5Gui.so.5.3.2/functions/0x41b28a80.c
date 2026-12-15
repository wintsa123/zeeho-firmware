// 功能：实现 end：处理相关业务逻辑；调用 QTextDocument::end、docHandle，返回处理结果。
// 名称：end
// 地址：0x41b28a80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::end() const */

void QTextDocument::end(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  QTextDocument *in_r1;

  uVar1 = docHandle(in_r1);
  in_r0[1] = 0;
  *in_r0 = uVar1;
  return;
}
