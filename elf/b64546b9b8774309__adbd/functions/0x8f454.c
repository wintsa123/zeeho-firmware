// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f3fa，根据条件分支处理。
// 名称：FUN_0008f454
// 地址：0x8f454
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008f454(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int local_10;
  int local_c;

  local_10 = param_5;
  if ((param_4 == 0) || (param_5 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  local_c = param_4;
  uVar1 = FUN_0008f3fa(param_1,param_2,param_3,uVar1,&local_c,&local_10,param_6);
  return uVar1;
}
