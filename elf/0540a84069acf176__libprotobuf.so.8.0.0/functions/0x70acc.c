// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::FieldOptions::Clear、internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x70acc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::Clear() */

void __thiscall google::protobuf::FieldOptions::Clear(FieldOptions *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  internal::ExtensionSet::Clear((ExtensionSet *)(this + 4));
  if ((*(uint *)(this + 0x40) & 0xff) != 0) {
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined2 *)(this + 0x24) = 0;
    this[0x26] = (FieldOptions)0x0;
    if ((int)(*(uint *)(this + 0x40) << 0x1b) < 0) {
      puVar2 = *(undefined4 **)(this + 0x28);
      if (puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_) {
        puVar2[1] = 0;
        *(undefined1 *)*puVar2 = 0;
      }
    }
    this[0x27] = (FieldOptions)0x0;
  }
  if (0 < *(int *)(this + 0x30)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar1) + 0x10))();
    } while (iVar3 < *(int *)(this + 0x30));
  }
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  if (*(int *)(this + 0x1c) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 0x1c));
  return;
}
