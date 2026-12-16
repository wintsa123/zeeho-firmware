// 功能：构造 QXmlStreamEntityDeclaration 对象。
// 名称：QXmlStreamEntityDeclaration
// 地址：0x415d2732
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamEntityDeclaration::QXmlStreamEntityDeclaration(QXmlStreamEntityDeclaration const&) */

QXmlStreamEntityDeclaration * __thiscall
QXmlStreamEntityDeclaration::QXmlStreamEntityDeclaration
          (QXmlStreamEntityDeclaration *this,QXmlStreamEntityDeclaration *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined1 **)this = QArrayData::shared_null;
  *(undefined1 **)(this + 0xc) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined1 **)(this + 0x18) = QArrayData::shared_null;
  *(undefined1 **)(this + 0x24) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined1 **)(this + 0x30) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  operator=(this,param_1);
  return this;
}
