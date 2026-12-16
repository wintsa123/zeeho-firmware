// 功能：实现 phy_is_tx_power_by_rate_needed：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x2eea、0x44f0、0x4a3，返回处理结果。
// 名称：phy_is_tx_power_by_rate_needed
// 地址：0x9ef22
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phy_is_tx_power_by_rate_needed(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0xf8) + 0x2eea);
  if (cVar1 == '\x01') {
    return true;
  }
  if (cVar1 == '\x02') {
    return *(char *)(*(int *)(param_1 + 0x44f0) + 0x4a3) != '\x02';
  }
  return false;
}
