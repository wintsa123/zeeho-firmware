// 功能：实现 qName：处理相关业务逻辑；调用 QXmlAttributes::qName、FUN_00029aca、FUN_00021d28，返回处理结果。
// 名称：qName
// 地址：0x238cc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::qName(int) const */

int QXmlAttributes::qName(int param_1)

{
  undefined4 *puVar1;
  int in_r1;

  puVar1 = (undefined4 *)FUN_00029aca(in_r1 + 4);
  *(undefined4 *)param_1 = *puVar1;
  FUN_00021d28();
  return param_1;
}
