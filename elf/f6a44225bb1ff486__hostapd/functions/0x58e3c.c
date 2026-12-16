// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fad4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00058e3c
// 地址：0x58e3c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00058e3c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_2 + 0x44) != 0) && (*(int *)(param_2 + 0x40) != 0)) {
    (**(code **)(*(int *)(param_2 + 0x40) + 0x14))();
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  iVar1 = FUN_0006fad4(param_3,param_4);
  *(int *)(param_2 + 0x40) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0xe0) = 1;
    uVar2 = (**(code **)(iVar1 + 0xc))(param_1);
    *(undefined4 *)(param_2 + 0x44) = uVar2;
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  return uVar2;
}
