// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fea0、FUN_0006fef0、FUN_000700a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070256
// 地址：0x70256
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00070256(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_3;
  if (param_3 == 0) {
    param_3 = FUN_0006fea0();
    FUN_0006fef0(param_1,param_3);
    *(int *)(param_1 + 0x18) = param_3;
  }
  FUN_000700a8(param_1,param_2,0,param_3,param_4,0xffffffff,iVar1);
  return;
}
