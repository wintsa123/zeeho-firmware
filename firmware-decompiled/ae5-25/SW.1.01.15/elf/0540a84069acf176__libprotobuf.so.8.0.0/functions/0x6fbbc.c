// 功能：实现 IsInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::UninterpretedOption::IsInitialized，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：IsInitialized
// 地址：0x6fbbc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::IsInitialized() const */

undefined4 __thiscall
google::protobuf::UninterpretedOption::IsInitialized(UninterpretedOption *this)

{
  int iVar1;
  int iVar2;

  if (0 < *(int *)(this + 0xc)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 8) + iVar1) + 0x14))();
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar2 < *(int *)(this + 0xc));
  }
  return 1;
}
