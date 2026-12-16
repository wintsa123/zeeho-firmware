// 功能：判断是否为 client_associated_to_ibss。
// 名称：is_client_associated_to_ibss
// 地址：0x3dda0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool is_client_associated_to_ibss(int param_1)

{
  return (*(uint *)(param_1 + 0xa14) & 0x4003) == 0x4001;
}
