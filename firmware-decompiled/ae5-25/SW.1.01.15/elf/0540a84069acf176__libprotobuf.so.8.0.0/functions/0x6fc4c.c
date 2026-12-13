// 功能：功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。
// 名称：Clear
// 地址：0x6fc4c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::Clear() */

void __thiscall
google::protobuf::UninterpretedOption_NamePart::Clear(UninterpretedOption_NamePart *this)

{
  undefined4 *puVar1;

  if ((*(uint *)(this + 0x14) & 0xff) != 0) {
    if ((int)(*(uint *)(this + 0x14) << 0x1f) < 0) {
      puVar1 = *(undefined4 **)(this + 8);
      if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_) {
        puVar1[1] = 0;
        *(undefined1 *)*puVar1 = 0;
      }
    }
    this[0xc] = (UninterpretedOption_NamePart)0x0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  if (*(int *)(this + 4) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
