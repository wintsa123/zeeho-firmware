// 功能：功能未能确认；可见循环处理逻辑。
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
