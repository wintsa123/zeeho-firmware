// 功能：QXmlStreamEntityDeclaration：执行赋值操作。
// 名称：operator=
// 地址：0x415d26f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamEntityDeclaration::TEMPNAMEPLACEHOLDERVALUE(QXmlStreamEntityDeclaration const&) */

QXmlStreamEntityDeclaration * __thiscall
QXmlStreamEntityDeclaration::operator=
          (QXmlStreamEntityDeclaration *this,QXmlStreamEntityDeclaration *param_1)

{
  FUN_415d7baa();
  FUN_415d7baa(this + 0xc,param_1 + 0xc);
  FUN_415d7baa(this + 0x18,param_1 + 0x18);
  FUN_415d7baa(this + 0x24,param_1 + 0x24);
  FUN_415d7baa(this + 0x30,param_1 + 0x30);
  return this;
}
