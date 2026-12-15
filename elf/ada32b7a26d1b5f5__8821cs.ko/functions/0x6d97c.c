// 功能：实现 rtw_is_sdio30：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0xd14，返回处理结果。
// 名称：rtw_is_sdio30
// 地址：0x6d97c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_sdio30(int param_1)

{
  return *(char *)(*(int *)(param_1 + 0x14) + 0xd14) != '\0';
}
