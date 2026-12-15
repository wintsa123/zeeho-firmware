// 功能：实现 description：处理相关业务逻辑；调用 QImageWriter::description、FUN_41ad6a76，返回处理结果。
// 名称：description
// 地址：0x41af9ee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::description() const */

void QImageWriter::description(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x1c);
  FUN_41ad6a76();
  return;
}
