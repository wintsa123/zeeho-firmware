// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_pm_set_lps、FUN_00086e14，读写参数对象字段。
// 名称：FUN_00086eba
// 地址：0x86eba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00086eba(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xd98) = 0;
  rtw_pm_set_lps(param_1,*(undefined1 *)(param_1 + 0x2a8e));
  FUN_00086e14(param_1,*(undefined1 *)(param_1 + 0x2e60));
  return;
}
