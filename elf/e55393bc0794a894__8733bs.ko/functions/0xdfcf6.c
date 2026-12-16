// 功能：实现 phydm_dfs_master_enabled：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x157c，返回处理结果。
// 名称：phydm_dfs_master_enabled
// 地址：0xdfcf6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_dfs_master_enabled(int param_1)

{
  if (*(char **)(param_1 + 0x157c) == (char *)0x0) {
    return false;
  }
  return **(char **)(param_1 + 0x157c) != '\0';
}
