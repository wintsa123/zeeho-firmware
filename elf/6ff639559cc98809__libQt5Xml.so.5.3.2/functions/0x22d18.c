// 功能：析构 QXmlInputSource 对象。
// 名称：~QXmlInputSource
// 地址：0x22d18
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::~QXmlInputSource() */

QXmlInputSource * __thiscall QXmlInputSource::~QXmlInputSource(QXmlInputSource *this)

{
  QTextDecoder *this_00;
  void *pvVar1;

  *(undefined ***)this = &PTR__QXmlInputSource_0003cd18;
  this_00 = *(QTextDecoder **)(*(int *)(this + 4) + 0x1c);
  if (this_00 != (QTextDecoder *)0x0) {
    QTextDecoder::~QTextDecoder(this_00);
    operator_delete(this_00);
  }
  pvVar1 = *(void **)(this + 4);
  if (pvVar1 != (void *)0x0) {
    FUN_00021dbe((int)pvVar1 + 0x24);
    FUN_00021e38((int)pvVar1 + 0x20);
    FUN_00021dbe((int)pvVar1 + 8);
    operator_delete(pvVar1);
  }
  return this;
}
