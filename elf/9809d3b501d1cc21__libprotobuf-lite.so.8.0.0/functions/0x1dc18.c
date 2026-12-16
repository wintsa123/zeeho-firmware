// 功能：实现 ClearExtension：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ExtensionSet::ClearExtension、Extension::Clear，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ClearExtension
// 地址：0x1dc18
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ClearExtension(int) */

void __thiscall
google::protobuf::internal::ExtensionSet::ClearExtension(ExtensionSet *this,int param_1)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;

  if (*(ExtensionSet **)(this + 8) == (ExtensionSet *)0x0) {
    return;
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
    return;
  }
  Extension::Clear((Extension *)(pEVar3 + 0x18));
  return;
}
