// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bf5e，操作全局量 DAT_000d9a80，读写参数对象字段，返回处理结果。
// 名称：FUN_00050a1c
// 地址：0x50a1c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00050a1c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_94 [36];

  iVar1 = DAT_000d9a80;
  *(undefined4 *)(DAT_000d9a80 + 0x13c) = param_2;
  FUN_0009bf5e(param_1,iVar1 + 0x13c,local_94);
  return local_94[0];
}
