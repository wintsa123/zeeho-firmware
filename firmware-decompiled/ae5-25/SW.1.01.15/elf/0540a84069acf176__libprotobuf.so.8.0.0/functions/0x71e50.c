// 功能：功能未能确认；通过 *piVar2 + 0x14 处的函数指针间接调用。
// 名称：IsInitialized
// 地址：0x71e50
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::IsInitialized() const */

undefined4 __thiscall
google::protobuf::ServiceDescriptorProto::IsInitialized(ServiceDescriptorProto *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  if (0 < *(int *)(this + 0x10)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 0xc) + iVar1) + 0x14))();
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar4 < *(int *)(this + 0x10));
  }
  if (-1 < *(int *)(this + 0x24) << 0x1d) {
    return 1;
  }
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(default_instance_ + 0x1c);
  }
                    /* WARNING: Could not recover jumptable at 0x00071e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar2 + 0x14))();
  return uVar3;
}
