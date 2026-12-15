// 功能：实现 IsExtensionNumber：检查条件或比较数据并返回判断结果；调用 google::protobuf::Descriptor::IsExtensionNumber，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：IsExtensionNumber
// 地址：0x60648
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Descriptor::IsExtensionNumber(int) const */

undefined4 __thiscall google::protobuf::Descriptor::IsExtensionNumber(Descriptor *this,int param_1)

{
  int iVar1;

  if (0 < *(int *)(this + 0x30)) {
    iVar1 = 0;
    do {
      if ((*(int *)(*(int *)(this + 0x34) + iVar1 * 8) <= param_1) &&
         (param_1 < *(int *)(*(int *)(this + 0x34) + 4 + iVar1 * 8))) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *(int *)(this + 0x30));
  }
  return 0;
}
