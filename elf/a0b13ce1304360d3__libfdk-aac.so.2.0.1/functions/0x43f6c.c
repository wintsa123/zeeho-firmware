// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047460、FUN_00034c28、FUN_000392bc，读写参数对象字段。
// 名称：FUN_00043f6c
// 地址：0x43f6c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00043f6c(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,char param_7)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_00047460(param_4 + 2000,param_3,uVar1);
  FUN_00034c28(param_4 + 0x28,param_3,param_4 + 2000,param_3 + 0xc,param_2,uVar1);
  FUN_000392bc(0,param_1,0,param_3,param_3,param_6,param_5,(int)param_7,param_4,0);
  return;
}
