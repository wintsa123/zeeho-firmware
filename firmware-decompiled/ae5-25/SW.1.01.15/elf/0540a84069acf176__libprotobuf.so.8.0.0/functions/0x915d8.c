// 功能：功能未能确认；可见对 UnknownField::Delete 的调用。
// 名称：ClearFallback
// 地址：0x915d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::ClearFallback() */

void __thiscall google::protobuf::UnknownFieldSet::ClearFallback(UnknownFieldSet *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  iVar2 = **(int **)this;
  if ((*(int **)this)[1] != iVar2) {
    uVar4 = 0;
    do {
      iVar1 = uVar4 * 0x10;
      uVar4 = uVar4 + 1;
      UnknownField::Delete((UnknownField *)(iVar2 + iVar1));
      piVar3 = *(int **)this;
      iVar2 = *piVar3;
    } while (uVar4 < (uint)(piVar3[1] - iVar2 >> 4));
    if (iVar2 != piVar3[1]) {
      piVar3[1] = iVar2;
    }
  }
  return;
}
