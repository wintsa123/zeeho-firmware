// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x41878326，返回处理结果。
// 名称：FUN_41878306
// 地址：0x41878306
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41878306(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puStack_18;
  undefined4 local_14;
  undefined4 uStack_10;

  puStack_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x24))();
  piVar3 = (int *)*param_1;
  if (iVar1 == 0) {
    (**(code **)(*piVar3 + 0xc))(&puStack_18,piVar3);
    return local_14;
  }
                    /* WARNING: Could not recover jumptable at 0x41878326. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar3 + 0x28))(piVar3,param_2);
  return uVar2;
}
