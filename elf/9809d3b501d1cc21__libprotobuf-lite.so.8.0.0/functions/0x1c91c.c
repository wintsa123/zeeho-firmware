// 功能：实现 Has：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::ExtensionSet::Has，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Has
// 地址：0x1c91c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Has(int) const */

byte __thiscall google::protobuf::internal::ExtensionSet::Has(ExtensionSet *this,int param_1)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;

  if (*(ExtensionSet **)(this + 8) == (ExtensionSet *)0x0) {
    return 0;
  }
  pEVar1 = *(ExtensionSet **)(this + 8);
  pEVar3 = this + 4;
  do {
    if (*(int *)(pEVar1 + 0x10) < param_1) {
      pEVar2 = *(ExtensionSet **)(pEVar1 + 0xc);
    }
    else {
      pEVar2 = *(ExtensionSet **)(pEVar1 + 8);
      pEVar3 = pEVar1;
    }
    pEVar1 = pEVar2;
  } while (pEVar2 != (ExtensionSet *)0x0);
  if ((this + 4 == pEVar3) || (param_1 < *(int *)(pEVar3 + 0x10))) {
    return 0;
  }
  return (byte)pEVar3[0x22] & 1 ^ 1;
}
