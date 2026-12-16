// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::ServiceOptions::Clear、internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x70d5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceOptions::Clear() */

void __thiscall google::protobuf::ServiceOptions::Clear(ServiceOptions *this)

{
  int iVar1;
  int iVar2;

  internal::ExtensionSet::Clear((ExtensionSet *)(this + 4));
  if (0 < *(int *)(this + 0x24)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0x20) + iVar1) + 0x10))();
    } while (iVar2 < *(int *)(this + 0x24));
  }
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  if (*(int *)(this + 0x1c) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 0x1c));
  return;
}
