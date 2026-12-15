// 功能：实现 SpaceUsedExcludingSelf：处理相关业务逻辑；调用 google::protobuf::UnknownFieldSet::SpaceUsedExcludingSelf、internal::StringSpaceUsedExcludingSelf、SpaceUsed，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：SpaceUsedExcludingSelf
// 地址：0x9153c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::SpaceUsedExcludingSelf() const */

int __thiscall google::protobuf::UnknownFieldSet::SpaceUsedExcludingSelf(UnknownFieldSet *this)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  piVar2 = *(int **)this;
  iVar5 = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    iVar5 = (piVar2[1] - iVar3) + 0xc;
    if (piVar2[1] - iVar3 != 0) {
      uVar4 = 0;
      do {
        iVar3 = iVar3 + uVar4 * 0x10;
        bVar1 = *(byte *)(iVar3 + 3) >> 5;
        if (bVar1 == 3) {
          iVar3 = internal::StringSpaceUsedExcludingSelf(*(string **)(iVar3 + 8));
          piVar2 = *(int **)this;
          iVar5 = iVar5 + 0x18 + iVar3;
        }
        else if (bVar1 == 4) {
          iVar3 = SpaceUsed();
          piVar2 = *(int **)this;
          iVar5 = iVar5 + iVar3;
        }
        iVar3 = *piVar2;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(piVar2[1] - iVar3 >> 4));
    }
  }
  return iVar5;
}
