// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061278、FUN_00080724，操作全局量 DAT_000d9be8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000612e8
// 地址：0x612e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000612e8(uint param_1)

{
  if ((param_1 < 0x400) && (FUN_00061278(), *(int *)(DAT_000d9be8 + (param_1 + 2) * 4) != 0)) {
    return;
  }
  FUN_00080724(param_1);
  return;
}
