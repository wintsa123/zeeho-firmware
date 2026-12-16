// 功能：实现 phydm_is_dfs_band：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x111c，返回处理结果。
// 名称：phydm_is_dfs_band
// 地址：0xdfcd6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_is_dfs_band(int param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;

  bVar1 = **(char **)(param_1 + 0x111c) - 0x34;
  bVar2 = **(char **)(param_1 + 0x111c) + 0x9c;
  bVar4 = 0x2b < bVar2;
  bVar3 = bVar2 == 0x2c;
  if (0x2c < bVar2) {
    bVar4 = 0xb < bVar1;
    bVar3 = bVar1 == 0xc;
  }
  return !bVar4 || bVar3;
}
