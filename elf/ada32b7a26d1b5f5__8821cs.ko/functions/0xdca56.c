// 功能：实现 phydm_dfs_segment_flag_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x2004000、0x398。
// 名称：phydm_dfs_segment_flag_reset
// 地址：0xdca56
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_segment_flag_reset(int param_1)

{
  if (((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) && (*(char *)(param_1 + 0x398) != '\0')) {
    *(undefined1 *)(param_1 + 0x398) = 0;
  }
  return;
}
