// 功能：实现 IsInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::FileDescriptorProto::IsInitialized，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：IsInitialized
// 地址：0x71c5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::IsInitialized() const */

undefined4 __thiscall
google::protobuf::FileDescriptorProto::IsInitialized(FileDescriptorProto *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  if (0 < *(int *)(this + 0x3c)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 0x38) + iVar1) + 0x14))();
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar4 < *(int *)(this + 0x3c));
  }
  if (0 < *(int *)(this + 0x4c)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 0x48) + iVar1) + 0x14))();
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar4 < *(int *)(this + 0x4c));
  }
  if (0 < *(int *)(this + 0x5c)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 0x58) + iVar1) + 0x14))();
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar4 < *(int *)(this + 0x5c));
  }
  if (0 < *(int *)(this + 0x6c)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 0x68) + iVar1) + 0x14))();
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar4 < *(int *)(this + 0x6c));
  }
  if (-1 < *(int *)(this + 0x84) << 0x16) {
    return 1;
  }
  piVar2 = *(int **)(this + 0x78);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(default_instance_ + 0x78);
  }
                    /* WARNING: Could not recover jumptable at 0x00071d12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar2 + 0x14))();
  return uVar3;
}
