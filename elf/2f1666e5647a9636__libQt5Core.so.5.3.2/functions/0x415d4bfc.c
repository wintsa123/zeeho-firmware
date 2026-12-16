// 功能：构造 QXmlStreamReader 对象。
// 名称：QXmlStreamReader
// 地址：0x415d4bfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::QXmlStreamReader(QString const&) */

QXmlStreamReader * __thiscall
QXmlStreamReader::QXmlStreamReader(QXmlStreamReader *this,QString *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  QString *local_1c [2];

  local_1c[0] = param_1;
  pvVar1 = operator_new(0x1b8);
  FUN_415d47ae(pvVar1,this);
  *(void **)this = pvVar1;
  QTextCodec::fromUnicode((QString *)local_1c);
  uVar2 = *(undefined4 *)((int)pvVar1 + 0x30);
  *(QString **)((int)pvVar1 + 0x30) = local_1c[0];
  local_1c[0] = (QString *)uVar2;
  FUN_414d7bbc((QString *)local_1c);
  uVar2 = QTextCodec::makeDecoder(*(QTextCodec **)((int)pvVar1 + 0x70),0);
  *(undefined4 *)((int)pvVar1 + 0x74) = uVar2;
  *(byte *)((int)pvVar1 + 0x181) = *(byte *)((int)pvVar1 + 0x181) | 8;
  return this;
}
