// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04、FUN_0001d158、strlen、FUN_0002b530，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d234
// 地址：0x1d234
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d234(int param_1,undefined4 param_2,int param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  char acStack_90 [132];

  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,5,2);
  }
  uVar2 = 0;
  if (param_3 != 0) {
    FUN_0001d158(param_2,acStack_90);
    sVar1 = strlen(acStack_90);
    uVar2 = FUN_0002b530(param_3,acStack_90,sVar1);
  }
  return uVar2;
}
