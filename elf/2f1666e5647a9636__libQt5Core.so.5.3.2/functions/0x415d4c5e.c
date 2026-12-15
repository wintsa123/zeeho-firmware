// 功能：构造 QXmlStreamReader 对象。
// 名称：QXmlStreamReader
// 地址：0x415d4c5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::QXmlStreamReader(char const*) */

QXmlStreamReader * __thiscall
QXmlStreamReader::QXmlStreamReader(QXmlStreamReader *this,char *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  char *local_1c [2];

  local_1c[0] = param_1;
  pvVar1 = operator_new(0x1b8);
  FUN_415d47ae(pvVar1,this);
  *(void **)this = pvVar1;
  QByteArray::QByteArray((QByteArray *)local_1c,param_1,-1);
  uVar2 = *(undefined4 *)((int)pvVar1 + 0x30);
  *(char **)((int)pvVar1 + 0x30) = local_1c[0];
  local_1c[0] = (char *)uVar2;
  FUN_414d7bbc((QByteArray *)local_1c);
  return this;
}
