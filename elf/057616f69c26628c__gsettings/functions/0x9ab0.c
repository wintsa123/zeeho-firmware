// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_print，操作全局量 DAT_0000c854，包含循环遍历，读写参数对象字段。
// 名称：FUN_00009ab0
// 地址：0x9ab0
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009ab0(int param_1)

{
  int local_c;

  for (local_c = 0; *(int *)(param_1 + local_c * 4) != 0; local_c = local_c + 1) {
    g_print(&DAT_0000c854,*(undefined4 *)(param_1 + local_c * 4));
  }
  return;
}
