// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015b00、FUN_00013758，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001747c
// 地址：0x1747c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001747c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00015b00(param_1,param_2,0);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    param_3[1] = 0;
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_00015b00(param_1,param_2,iVar1,0);
    param_3[1] = iVar2;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_00015b00(param_1,param_2,*param_3,iVar2);
    }
  }
  param_3[2] = iVar1;
  FUN_00013758(param_3,param_3 + 1);
  FUN_00013758(param_3,param_3 + 2);
  FUN_00013758(param_3 + 1,param_3 + 2);
  return;
}
