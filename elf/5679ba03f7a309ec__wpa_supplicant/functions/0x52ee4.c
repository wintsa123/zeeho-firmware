// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cbc、FUN_00052c7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00052ee4
// 地址：0x52ee4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052ee4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 local_14;
  undefined1 uStack_11;

  _local_14 = CONCAT13((char)((uint)param_4 >> 0x18),0x2a01);
  uVar2 = param_2;
  uVar3 = param_3;
  iVar1 = FUN_00053cbc(*(undefined4 *)(*param_1 + 0x60));
  if (iVar1 != 0) {
    FUN_00052c7c(param_1,param_2,param_3,&local_14,3,uVar2,uVar3);
  }
  return;
}
