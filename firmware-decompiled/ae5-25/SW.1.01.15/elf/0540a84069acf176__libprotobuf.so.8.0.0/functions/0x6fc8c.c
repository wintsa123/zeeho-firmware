// 功能：功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。
// 名称：Clear
// 地址：0x6fc8c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::Clear() */

void __thiscall google::protobuf::SourceCodeInfo_Location::Clear(SourceCodeInfo_Location *this)

{
  uint uVar1;
  undefined4 *puVar2;

  uVar1 = *(uint *)(this + 0x34);
  if ((uVar1 & 0x3fc) != 0) {
    if (((int)(uVar1 << 0x1d) < 0) &&
       (puVar2 = *(undefined4 **)(this + 0x28),
       puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar1 = *(uint *)(this + 0x34);
    }
    if ((int)(uVar1 << 0x1c) < 0) {
      puVar2 = *(undefined4 **)(this + 0x2c);
      if (puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_) {
        puVar2[1] = 0;
        *(undefined1 *)*puVar2 = 0;
      }
    }
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  if (*(int *)(this + 4) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
