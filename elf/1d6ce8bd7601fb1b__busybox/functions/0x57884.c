// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ca14、FUN_0005551c、FUN_00055e08，操作全局量 DAT_000d9a5c、DAT_000d9000，读写参数对象字段。
// 名称：FUN_00057884
// 地址：0x57884
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00057884(undefined4 param_1)

{
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  FUN_0009ca14(param_1,&DAT_000d9000);
  FUN_0005551c();
  FUN_00055e08();
  return;
}
