// 功能：实现 rtw_is_xmit_blocked：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0xb70，返回处理结果。
// 名称：rtw_is_xmit_blocked
// 地址：0x5989c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_xmit_blocked(int param_1)

{
  return *(char *)(*(int *)(param_1 + 0x14) + 0xb70) != '\0';
}
