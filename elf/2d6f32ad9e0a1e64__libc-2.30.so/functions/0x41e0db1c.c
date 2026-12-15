// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e0dab8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e0db1c
// 地址：0x41e0db1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0db1c(int param_1,uint param_2)

{
  undefined4 uVar1;

  if ((uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) < param_2) {
    uVar1 = FUN_41e0dab8();
    return uVar1;
  }
  return 1;
}
