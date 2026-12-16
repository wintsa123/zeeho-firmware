// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006136c、FUN_00080724，操作全局量 DAT_000d9be0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000613a0
// 地址：0x613a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000613a0(int param_1)

{
  if ((param_1 < 0x400) && (FUN_0006136c(), *(int *)(DAT_000d9be0 + (param_1 + 2) * 4) != 0)) {
    return;
  }
  FUN_00080724(param_1);
  return;
}
