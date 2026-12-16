// 功能：实现 hal_is_bw_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0，返回处理结果。
// 名称：hal_is_bw_support
// 地址：0x9826c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_is_bw_support(int param_1,uint param_2)

{
  byte bVar1;

  if (param_2 < 7) {
    bVar1 = *(byte *)((int)&_ch_width_to_bw_cap + param_2);
  }
  else {
    bVar1 = 0;
  }
  return ((byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 4] & bVar1) != 0;
}
