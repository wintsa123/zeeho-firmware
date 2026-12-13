// 功能：功能未能确认。
// 名称：mnt_context_get_status
// 地址：0x2750c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_context_get_status(int param_1)

{
  if (*(int *)(param_1 + 0x94) == 0) {
    return true;
  }
  return *(int *)(param_1 + 0x80) == 0;
}
