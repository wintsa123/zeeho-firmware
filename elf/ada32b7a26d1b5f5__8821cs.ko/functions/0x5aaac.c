// 功能：判断是否为 any_client_associated。
// 名称：is_any_client_associated
// 地址：0x5aaac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool is_any_client_associated(int param_1)

{
  return *(char *)(param_1 + 0x14f8) != '\0';
}
