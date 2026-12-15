// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb4c、FUN_0002fac0、FUN_0002fa04、FUN_0002fb54、FUN_0002fae8，读写参数对象字段。
// 名称：FUN_0001fa44
// 地址：0x1fa44
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001fa44(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;

  uVar1 = FUN_0002fb4c(param_1 + 0x18);
  FUN_0002fac0(param_1 + 0x18,uVar1);
  FUN_0002fa04(param_1 + 0x20,uVar1);
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  uVar1 = FUN_0002fb54(param_2 + 0x54,uVar2,extraout_r2,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_lr)
  ;
  FUN_0002fae8(param_2 + 0x54,uVar1);
  FUN_0002b270(uVar2,-*(int *)(param_2 + 0x58));
  FUN_0002b2ec(uVar2,-*(int *)(param_2 + 0x78));
  FUN_0002b2b0(uVar2);
  FUN_0002b244(uVar2);
  return;
}
