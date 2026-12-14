// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::EnumDescriptorProto::Clear、EnumOptions::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x70c44
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptorProto::Clear() */

void __thiscall google::protobuf::EnumDescriptorProto::Clear(EnumDescriptorProto *this)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(this + 0x24);
  if ((uVar3 & 0xff) != 0) {
    if (((int)(uVar3 << 0x1f) < 0) &&
       (puVar2 = *(undefined4 **)(this + 8),
       puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar3 = *(uint *)(this + 0x24);
    }
    if (((int)(uVar3 << 0x1d) < 0) && (*(EnumOptions **)(this + 0x1c) != (EnumOptions *)0x0)) {
      EnumOptions::Clear(*(EnumOptions **)(this + 0x1c));
    }
  }
  if (0 < *(int *)(this + 0x10)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0xc) + iVar1) + 0x10))();
    } while (iVar4 < *(int *)(this + 0x10));
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  if (*(int *)(this + 4) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
