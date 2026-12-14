// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::UninterpretedOption_NamePart::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，读写参数对象字段，返回处理结果。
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
