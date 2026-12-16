// 功能：实现 utf8_to_utf16：处理相关业务逻辑；调用 utf8_to_utf16_no_null_terminator。
// 名称：utf8_to_utf16
// 地址：0x1dd28
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void utf8_to_utf16(void)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)utf8_to_utf16_no_null_terminator();
  *puVar1 = 0;
  return;
}
