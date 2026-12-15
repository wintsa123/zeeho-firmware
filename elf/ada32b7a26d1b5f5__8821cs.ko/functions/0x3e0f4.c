// 功能：实现 _rtw_camctl_clr_flags：处理相关业务逻辑；读写参数对象字段，使用常量 0x354。
// 名称：_rtw_camctl_clr_flags
// 地址：0x3e0f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_camctl_clr_flags(int param_1,uint param_2)

{
  *(uint *)(*(int *)(param_1 + 0x14) + 0x354) =
       *(uint *)(*(int *)(param_1 + 0x14) + 0x354) & ~param_2;
  return;
}
