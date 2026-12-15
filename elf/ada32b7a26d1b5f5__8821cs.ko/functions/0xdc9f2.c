// 功能：实现 phydm_dfs_is_meteorology_channel：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phydm_dfs_is_meteorology_channel
// 地址：0xdc9f2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phydm_dfs_is_meteorology_channel(int param_1)

{
  byte bVar1;

  bVar1 = **(byte **)(param_1 + 0xcc);
  if ((bVar1 < 0x74 || 1 < (byte)(**(char **)(param_1 + 200) - 1U)) &&
     (**(char **)(param_1 + 200) != '\0' || bVar1 < 0x78)) {
    return false;
  }
  return bVar1 < 0x81;
}
