// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001af62c
// 地址：0x1af62c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af62c(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) != 0) {
    (**(code **)(param_1 + 0xc))(*(int *)(param_2 + 0xc));
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  (*DAT_003624e0)(param_2);
  return;
}
