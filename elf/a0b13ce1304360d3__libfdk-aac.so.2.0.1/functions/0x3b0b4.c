// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8cdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b0b4
// 地址：0x3b0b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003b0b4(int *param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_3;
  *param_1 = param_2;
  param_1[5] = param_7;
  if (param_2 == 1) {
    param_1[2] = 2;
    iVar1 = FUN_000a8cdc(param_4,uVar2 & 0xff,param_5,2,param_4);
    param_1[3] = iVar1;
    iVar1 = FUN_000a8cdc(param_4,uVar2 + 1 & 0xff,param_5);
    param_1[4] = iVar1;
    iVar1 = *(int *)(param_6 + 4);
    *(int *)(param_6 + 4) = iVar1 + 1;
    param_1[1] = iVar1;
    *param_3 = uVar2 + 2;
    return 0;
  }
  param_1[2] = 1;
  iVar1 = FUN_000a8cdc(param_4,uVar2 & 0xff,param_5,1,param_4);
  param_1[3] = iVar1;
  iVar1 = *(int *)(param_6 + param_2 * 4);
  *(int *)(param_6 + param_2 * 4) = iVar1 + 1;
  param_1[1] = iVar1;
  *param_3 = uVar2 + 1;
  return 0;
}
