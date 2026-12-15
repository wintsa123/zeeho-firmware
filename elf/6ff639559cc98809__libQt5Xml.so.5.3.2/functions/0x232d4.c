// 功能：实现 message：输出日志或调试信息；调用 QXmlParseException::message、FUN_00021d28，返回处理结果。
// 名称：message
// 地址：0x232d4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlParseException::message() const */

void QXmlParseException::message(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;

  *in_r0 = *(undefined4 *)*in_r1;
  FUN_00021d28();
  return;
}
