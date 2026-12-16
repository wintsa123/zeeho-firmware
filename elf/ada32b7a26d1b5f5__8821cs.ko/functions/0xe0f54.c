// 功能：实现 phydm_dfs_master_enabled：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x354，返回处理结果。
// 名称：phydm_dfs_master_enabled
// 地址：0xe0f54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phydm_dfs_master_enabled(int param_1)

{
  if (*(char **)(param_1 + 0x354) == (char *)0x0) {
    return false;
  }
  return **(char **)(param_1 + 0x354) != '\0';
}
