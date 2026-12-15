// 功能：实现 rtw_is_channel_plan_valid：检查条件或比较数据并返回判断结果；操作全局量 DAT_0011c345、DAT_0011c347，根据条件分支处理，返回处理结果。
// 名称：rtw_is_channel_plan_valid
// 地址：0x4811c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_channel_plan_valid(uint param_1)

{
  if ((param_1 & 0x80) != 0) {
    return false;
  }
  if ((&DAT_0011c345)[param_1 * 4] == '\0') {
    return false;
  }
  return (&DAT_0011c347)[param_1 * 4] != '\0';
}
