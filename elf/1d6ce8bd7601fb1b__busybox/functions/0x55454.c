// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9ac4，读写参数对象字段。
// 名称：FUN_00055454
// 地址：0x55454
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055454(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9ac4;
  iVar2 = *(int *)(DAT_000d9ac4 + 4);
  *(int *)(DAT_000d9ac4 + 4) = param_1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (iVar2 - param_1);
  return;
}
