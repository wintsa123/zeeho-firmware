// 功能：实现 systemId：处理相关业务逻辑；调用 QXmlParseException::systemId、FUN_00021d28，返回处理结果。
// 名称：systemId
// 地址：0x23304
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlParseException::systemId() const */

void QXmlParseException::systemId(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x10);
  FUN_00021d28();
  return;
}
