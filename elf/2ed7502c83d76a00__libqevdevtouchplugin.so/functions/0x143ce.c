// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012a36，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000143ce
// 地址：0x143ce
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_000143ce(int *param_1)

{
  if (*(uint *)(*param_1 + 8) < 2) {
    return;
  }
  FUN_00012a36();
  return;
}
