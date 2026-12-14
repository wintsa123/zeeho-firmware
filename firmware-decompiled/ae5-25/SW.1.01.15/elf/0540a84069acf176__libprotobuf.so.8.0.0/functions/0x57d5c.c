// 功能：实现 ExtensionSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::ExtensionSet::ExtensionSize、Extension::GetSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ExtensionSize
// 地址：0x57d5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ExtensionSize(int) const */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ExtensionSize(ExtensionSet *this,int param_1)

{
  undefined4 uVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;

  if (*(ExtensionSet **)(this + 8) == (ExtensionSet *)0x0) {
    return 0;
  }
  pEVar2 = *(ExtensionSet **)(this + 8);
  pEVar4 = this + 4;
  do {
    if (*(int *)(pEVar2 + 0x10) < param_1) {
      pEVar3 = *(ExtensionSet **)(pEVar2 + 0xc);
    }
    else {
      pEVar3 = *(ExtensionSet **)(pEVar2 + 8);
      pEVar4 = pEVar2;
    }
    pEVar2 = pEVar3;
  } while (pEVar3 != (ExtensionSet *)0x0);
  if ((this + 4 == pEVar4) || (param_1 < *(int *)(pEVar4 + 0x10))) {
    return 0;
  }
  uVar1 = Extension::GetSize((Extension *)(pEVar4 + 0x18));
  return uVar1;
}
