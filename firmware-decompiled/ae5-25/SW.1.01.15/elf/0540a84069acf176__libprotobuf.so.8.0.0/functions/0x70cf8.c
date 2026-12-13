// 功能：功能未能确认；可见对 EnumValueOptions::Clear、UnknownFieldSet::ClearFallback 的调用。
// 名称：Clear
// 地址：0x70cf8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::Clear() */

void __thiscall google::protobuf::EnumValueDescriptorProto::Clear(EnumValueDescriptorProto *this)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(this + 0x18);
  if ((uVar2 & 0xff) != 0) {
    if (((int)(uVar2 << 0x1f) < 0) &&
       (puVar1 = *(undefined4 **)(this + 8),
       puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar1[1] = 0;
      *(undefined1 *)*puVar1 = 0;
      uVar2 = *(uint *)(this + 0x18);
    }
    *(undefined4 *)(this + 0x10) = 0;
    if (((int)(uVar2 << 0x1d) < 0) &&
       (*(EnumValueOptions **)(this + 0xc) != (EnumValueOptions *)0x0)) {
      EnumValueOptions::Clear(*(EnumValueOptions **)(this + 0xc));
      iVar3 = *(int *)(this + 4);
      *(undefined4 *)(this + 0x18) = 0;
      goto joined_r0x00070d4e;
    }
  }
  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(this + 0x18) = 0;
joined_r0x00070d4e:
  if (iVar3 == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
