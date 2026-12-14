// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::UninterpretedOption::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x6fd28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::Clear() */

void __thiscall google::protobuf::UninterpretedOption::Clear(UninterpretedOption *this)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(this + 0x44);
  if ((uVar3 & 0x1fe) != 0) {
    if (((int)(uVar3 << 0x1e) < 0) &&
       (puVar2 = *(undefined4 **)(this + 0x18),
       puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar3 = *(uint *)(this + 0x44);
    }
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    if (((int)(uVar3 << 0x1a) < 0) &&
       (puVar2 = *(undefined4 **)(this + 0x38),
       puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar3 = *(uint *)(this + 0x44);
    }
    if ((int)(uVar3 << 0x19) < 0) {
      puVar2 = *(undefined4 **)(this + 0x3c);
      if (puVar2 != (undefined4 *)internal::kEmptyString_abi_cxx11_) {
        puVar2[1] = 0;
        *(undefined1 *)*puVar2 = 0;
      }
    }
  }
  if (0 < *(int *)(this + 0xc)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)(*(int *)(this + 8) + iVar1) + 0x10))();
    } while (iVar4 < *(int *)(this + 0xc));
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  if (*(int *)(this + 4) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
