// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::FieldDescriptorProto::Clear、FieldOptions::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Clear
// 地址：0x70b48
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::Clear() */

void __thiscall google::protobuf::FieldDescriptorProto::Clear(FieldDescriptorProto *this)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(this + 0x2c);
  if ((uVar2 & 0xff) != 0) {
    if (((int)(uVar2 << 0x1f) < 0) &&
       (puVar1 = *(undefined4 **)(this + 8),
       puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar1[1] = 0;
      *(undefined1 *)*puVar1 = 0;
      uVar2 = *(uint *)(this + 0x2c);
    }
    *(undefined4 *)(this + 0x24) = 1;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 1;
    if ((int)(uVar2 << 0x1b) < 0) {
      puVar1 = *(undefined4 **)(this + 0x14);
      if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_) {
        puVar1[1] = 0;
        *(undefined1 *)*puVar1 = 0;
        uVar2 = *(uint *)(this + 0x2c);
      }
    }
    if (((int)(uVar2 << 0x1a) < 0) &&
       (puVar1 = *(undefined4 **)(this + 0x18),
       puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar1[1] = 0;
      *(undefined1 *)*puVar1 = 0;
      uVar2 = *(uint *)(this + 0x2c);
    }
    if (((int)(uVar2 << 0x19) < 0) &&
       (puVar1 = *(undefined4 **)(this + 0x1c),
       puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar1[1] = 0;
      *(undefined1 *)*puVar1 = 0;
      uVar2 = *(uint *)(this + 0x2c);
    }
    if (((int)(uVar2 << 0x18) < 0) && (*(FieldOptions **)(this + 0x20) != (FieldOptions *)0x0)) {
      FieldOptions::Clear(*(FieldOptions **)(this + 0x20));
      iVar3 = *(int *)(this + 4);
      *(undefined4 *)(this + 0x2c) = 0;
      goto joined_r0x00070bec;
    }
  }
  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(this + 0x2c) = 0;
joined_r0x00070bec:
  if (iVar3 == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
