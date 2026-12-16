// 功能：构造 CJsonObject 对象。
// 名称：CJsonObject
// 地址：0x17164
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::CJsonObject(std::__cxx11::string const&) */

CJsonObject * __thiscall neb::CJsonObject::CJsonObject(CJsonObject *this,string *param_1)

{
  undefined4 *puVar1;

  *(undefined ***)this = &PTR__CJsonObject_00029ef0;
  puVar1 = operator_new(0x54);
  *(undefined4 **)(this + 4) = puVar1;
  puVar1[3] = puVar1 + 5;
  puVar1[0x12] = puVar1 + 0x10;
  puVar1[0xc] = puVar1 + 10;
  puVar1[0xd] = puVar1 + 10;
  puVar1[0x13] = puVar1 + 0x10;
  puVar1[4] = 0;
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xe] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x14] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  Parse(this,param_1);
  return this;
}
