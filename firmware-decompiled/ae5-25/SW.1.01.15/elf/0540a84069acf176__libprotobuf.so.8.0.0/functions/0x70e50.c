// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::MethodDescriptorProto::Clear、MethodOptions::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Clear
// 地址：0x70e50
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::Clear() */

void __thiscall google::protobuf::MethodDescriptorProto::Clear(MethodDescriptorProto *this)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(this + 0x1c);
  if ((uVar2 & 0xff) != 0) {
    if (((int)(uVar2 << 0x1f) < 0) &&
       (puVar1 = *(undefined4 **)(this + 8),
       puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar1[1] = 0;
      *(undefined1 *)*puVar1 = 0;
      uVar2 = *(uint *)(this + 0x1c);
    }
    if (((int)(uVar2 << 0x1e) < 0) &&
       (puVar1 = *(undefined4 **)(this + 0xc),
       puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar1[1] = 0;
      *(undefined1 *)*puVar1 = 0;
      uVar2 = *(uint *)(this + 0x1c);
    }
    if (((int)(uVar2 << 0x1d) < 0) &&
       (puVar1 = *(undefined4 **)(this + 0x10),
       puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar1[1] = 0;
      *(undefined1 *)*puVar1 = 0;
      uVar2 = *(uint *)(this + 0x1c);
    }
    if (((int)(uVar2 << 0x1c) < 0) && (*(MethodOptions **)(this + 0x14) != (MethodOptions *)0x0)) {
      MethodOptions::Clear(*(MethodOptions **)(this + 0x14));
      iVar3 = *(int *)(this + 4);
      *(undefined4 *)(this + 0x1c) = 0;
      goto joined_r0x00070ed0;
    }
  }
  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(this + 0x1c) = 0;
joined_r0x00070ed0:
  if (iVar3 == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
