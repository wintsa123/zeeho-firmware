// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fd26、FUN_0008a560、FUN_0005551c，操作全局量 DAT_000d9a5c，读写参数对象字段。
// 名称：FUN_00055bfc
// 地址：0x55bfc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055bfc(undefined4 param_1)

{
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  FUN_0009fd26(10,param_1);
  FUN_0008a560(param_1);
  FUN_0005551c();
  return;
}
