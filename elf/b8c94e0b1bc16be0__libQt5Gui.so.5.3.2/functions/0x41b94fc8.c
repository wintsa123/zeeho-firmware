// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97ee8、FUN_41b97ec2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b94fc8
// 地址：0x41b94fc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b94fc8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = FUN_41b97ee8(param_2,*param_3,param_3,param_4,param_4);
  iVar4 = param_3[1];
  iVar5 = param_3[2];
  param_1[2] = iVar5;
  *param_1 = *(undefined4 *)(iVar3 + (iVar5 + iVar4 * 2 + 10) * 4);
  param_1[1] = iVar4;
  iVar4 = FUN_41b97ee8(param_2);
  piVar1 = (int *)(iVar3 + 0xc);
  piVar2 = (int *)(iVar4 + 0xc);
  if (iVar5 != 1) {
    piVar1 = (int *)(iVar3 + 0x10);
    piVar2 = (int *)(iVar4 + 0x10);
  }
  if (*piVar2 == *piVar1) {
    FUN_41b97ec2(param_1);
  }
  return param_1;
}
