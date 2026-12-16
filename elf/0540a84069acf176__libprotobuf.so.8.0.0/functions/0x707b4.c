// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::FileOptions::Clear、internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x707b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::Clear() */

void __thiscall google::protobuf::FileOptions::Clear(FileOptions *this)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  internal::ExtensionSet::Clear((ExtensionSet *)(this + 4));
  uVar3 = *(uint *)(this + 0x4c);
  if ((uVar3 & 0xff) != 0) {
    if (((int)(uVar3 << 0x1f) < 0) &&
       (puVar2 = *(undefined4 **)(this + 0x20),
       puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar3 = *(uint *)(this + 0x4c);
    }
    if (((int)(uVar3 << 0x1e) < 0) &&
       (puVar2 = *(undefined4 **)(this + 0x24),
       puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar3 = *(uint *)(this + 0x4c);
    }
    *(undefined4 *)(this + 0x28) = 1;
    *(undefined2 *)(this + 0x2c) = 0;
    if ((int)(uVar3 << 0x1a) < 0) {
      puVar2 = *(undefined4 **)(this + 0x30);
      if (puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_) {
        puVar2[1] = 0;
        *(undefined1 *)*puVar2 = 0;
        uVar3 = *(uint *)(this + 0x4c);
      }
    }
    *(undefined2 *)(this + 0x2e) = 0;
  }
  if ((uVar3 & 0xff00) != 0) {
    this[0x44] = (FileOptions)0x0;
  }
  if (0 < *(int *)(this + 0x38)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0x34) + iVar1) + 0x10))();
    } while (iVar4 < *(int *)(this + 0x38));
  }
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  if (*(int *)(this + 0x1c) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 0x1c));
  return;
}
