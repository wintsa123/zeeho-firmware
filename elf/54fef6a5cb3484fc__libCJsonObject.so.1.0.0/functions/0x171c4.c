// 功能：构造 CJsonObject 对象。
// 名称：CJsonObject
// 地址：0x171c4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::CJsonObject(neb::CJsonObject const*) */

CJsonObject * __thiscall neb::CJsonObject::CJsonObject(CJsonObject *this,CJsonObject *param_1)

{
  undefined4 *puVar1;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [20];

  *(undefined ***)this = &PTR__CJsonObject_00029ef0;
  puVar1 = operator_new(0x54);
  puVar1[3] = puVar1 + 5;
  *(undefined4 **)(this + 4) = puVar1;
  puVar1[4] = 0;
  puVar1[0xc] = puVar1 + 10;
  puVar1[0xd] = puVar1 + 10;
  puVar1[0x12] = puVar1 + 0x10;
  puVar1[0x13] = puVar1 + 0x10;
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
  if (param_1 != (CJsonObject *)0x0) {
    ToString_abi_cxx11_();
    Parse(this,(string *)local_28);
    if (local_28[0] != auStack_20) {
      operator_delete(local_28[0]);
    }
  }
  return this;
}
