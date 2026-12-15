// 功能：实现 rtw_tim_map_is_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1511，返回处理结果。
// 名称：rtw_tim_map_is_set
// 地址：0x41c72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_tim_map_is_set(int param_1,int param_2,uint param_3)

{
  if (param_3 >> 3 < (uint)*(byte *)(param_1 + 0x1511)) {
    return ((uint)*(byte *)(param_2 + (param_3 >> 3)) & 1 << (param_3 & 7)) != 0;
  }
  return false;
}
