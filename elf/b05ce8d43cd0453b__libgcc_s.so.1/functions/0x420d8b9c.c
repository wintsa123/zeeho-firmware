// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420d8adc、FUN_420d89fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420d8b9c
// 地址：0x420d8b9c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d8b9c(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_420d8adc();
    return;
  }
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  FUN_420d89fc(param_1,param_2,0);
  return;
}
