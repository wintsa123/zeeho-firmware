// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cff10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001cf9a0
// 地址：0x1cf9a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cf9a0(int param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == *(int *)(param_1 + 4)) {
    FUN_001cff10(param_1,param_2);
    if (*(int *)(param_1 + 0x20) == 0) {
      *(int *)(param_1 + 0x20) = param_2;
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_2 + 0x24) = 0;
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x20) + 0x28) = param_2;
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x20);
      *(int *)(param_1 + 0x20) = param_2;
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
    *(int *)(param_2 + 8) = param_1;
  }
  else {
    param_2 = 0;
  }
  return param_2;
}
