// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f13f8、CARRY4、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f2e94
// 地址：0x414f2e94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8
FUN_414f2e94(uint param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_40 [8];
  uint local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  (**(code **)(*(int *)*param_3 + 0x38))(auStack_40,(int *)*param_3,param_1,param_2);
  if (iStack_34 < 0) {
    FUN_414f13f8(param_1,param_2,param_4,param_5);
    uVar1 = param_1 + local_2c * -1000;
    iVar2 = (param_2 - (local_2c * 1000 >> 0x1f)) - (uint)(param_1 < (uint)(local_2c * 1000));
  }
  else {
    uVar1 = local_30 * 1000;
    FUN_414f13f8(local_38 + uVar1,iStack_34 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(local_38,uVar1),
                 param_4,param_5);
    uVar1 = local_38;
    iVar2 = iStack_34;
  }
  FUN_414d7bdc(auStack_40);
  return CONCAT44(iVar2,uVar1);
}
