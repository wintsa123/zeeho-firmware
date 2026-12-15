// 功能：判断是否为 client_associated_to_ap。
// 名称：is_client_associated_to_ap
// 地址：0x3dd10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool is_client_associated_to_ap(int param_1)

{
  if (param_1 == 0) {
    return false;
  }
  return (*(uint *)(param_1 + 0xa5c) & 0x4003) == 0x4002;
}
