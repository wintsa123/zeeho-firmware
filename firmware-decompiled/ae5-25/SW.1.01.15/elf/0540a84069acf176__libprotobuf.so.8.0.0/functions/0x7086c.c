// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::FileDescriptorProto::Clear、FileOptions::Clear、SourceCodeInfo::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x7086c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::Clear() */

void __thiscall google::protobuf::FileDescriptorProto::Clear(FileDescriptorProto *this)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(this + 0x84);
  if ((uVar3 & 0xff) != 0) {
    if (((int)(uVar3 << 0x1f) < 0) &&
       (puVar2 = *(undefined4 **)(this + 8),
       puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar3 = *(uint *)(this + 0x84);
    }
    if (((int)(uVar3 << 0x1e) < 0) &&
       (puVar2 = *(undefined4 **)(this + 0xc),
       puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar3 = *(uint *)(this + 0x84);
    }
  }
  if ((uVar3 & 0x1fe00) != 0) {
    if (((int)(uVar3 << 0x16) < 0) && (*(FileOptions **)(this + 0x78) != (FileOptions *)0x0)) {
      FileOptions::Clear(*(FileOptions **)(this + 0x78));
      uVar3 = *(uint *)(this + 0x84);
    }
    if (((int)(uVar3 << 0x15) < 0) && (*(SourceCodeInfo **)(this + 0x7c) != (SourceCodeInfo *)0x0))
    {
      SourceCodeInfo::Clear(*(SourceCodeInfo **)(this + 0x7c));
    }
  }
  if (0 < *(int *)(this + 0x14)) {
    iVar4 = 0;
    do {
      puVar2 = *(undefined4 **)(*(int *)(this + 0x10) + iVar4 * 4);
      iVar4 = iVar4 + 1;
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
    } while (iVar4 < *(int *)(this + 0x14));
  }
  iVar4 = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  if (0 < *(int *)(this + 0x3c)) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0x38) + iVar1) + 0x10))();
    } while (iVar4 < *(int *)(this + 0x3c));
  }
  iVar4 = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  if (0 < *(int *)(this + 0x4c)) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0x48) + iVar1) + 0x10))();
    } while (iVar4 < *(int *)(this + 0x4c));
  }
  iVar4 = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  if (0 < *(int *)(this + 0x5c)) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0x58) + iVar1) + 0x10))();
    } while (iVar4 < *(int *)(this + 0x5c));
  }
  iVar4 = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  if (0 < *(int *)(this + 0x6c)) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0x68) + iVar1) + 0x10))();
    } while (iVar4 < *(int *)(this + 0x6c));
  }
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  if (*(int *)(this + 4) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
