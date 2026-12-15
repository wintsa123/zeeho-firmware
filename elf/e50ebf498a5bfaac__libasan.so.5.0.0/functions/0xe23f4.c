// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2e14、FUN_000e6ef0，使用字符串 "ERROR: Invalid value for uptr option: \'%s\' "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e23f4
// 地址：0xe23f4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e23f4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *local_14 [2];

  uVar1 = FUN_000e2e14(param_2,local_14,10);
  **(undefined4 **)(param_1 + 4) = uVar1;
  if (*local_14[0] == '\0') {
    return 1;
  }
  FUN_000e6ef0("ERROR: Invalid value for uptr option: \'%s\'\n",param_2);
  return 0;
}
