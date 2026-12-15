// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000307cc、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030864
// 地址：0x30864
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00030864(int param_1,int *param_2,int param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return 1;
  }
  if ((0x7ffffff7 - param_2[1] < param_1) ||
     (iVar1 = FUN_000307cc(param_2,param_2[1] + param_1), iVar1 == 0)) {
    return 0;
  }
  memmove((void *)(param_1 + param_3 + *param_2),(void *)(*param_2 + param_3),
          (param_2[1] - param_1) - param_3);
  return 1;
}
