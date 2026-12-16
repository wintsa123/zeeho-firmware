// 功能：构造 QXmlParseException 对象。
// 名称：QXmlParseException
// 地址：0x23278
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlParseException::QXmlParseException(QXmlParseException const&) */

QXmlParseException * __thiscall
QXmlParseException::QXmlParseException(QXmlParseException *this,QXmlParseException *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)param_1;
  puVar1 = operator_new(0x14);
  *puVar1 = *puVar4;
  FUN_00021d28();
  uVar2 = puVar4[3];
  puVar1[1] = puVar4[1];
  uVar3 = puVar4[2];
  puVar1[3] = uVar2;
  puVar1[2] = uVar3;
  FUN_00021d28();
  puVar1[4] = puVar4[4];
  FUN_00021d28();
  *(undefined4 **)this = puVar1;
  return this;
}
