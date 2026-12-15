// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、__errno_location，操作全局量 LAB_00098608，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000985dc
// 地址：0x985dc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_000985dc(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  if (param_5 == 1) {
    bVar4 = CARRY4(param_3,*(uint *)(param_1 + 0x18));
    param_3 = param_3 + *(uint *)(param_1 + 0x18);
    param_4 = param_4 + *(int *)(param_1 + 0x1c) + (uint)bVar4;
  }
  else {
    if (param_5 == 2) {
      uVar1 = *(uint *)(param_1 + 0x20);
      iVar3 = *(int *)(param_1 + 0x24);
      bVar4 = CARRY4(param_3,uVar1);
      param_3 = param_3 + uVar1;
      param_4 = param_4 + iVar3 + (uint)bVar4;
      goto LAB_00098608;
    }
    if (param_5 != 0) {
      return 0xffffffffffffffff;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x24);
LAB_00098608:
  if ((int)((iVar3 - param_4) - (uint)(uVar1 < param_3)) < 0 !=
      (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar1 < param_3)))) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return 0xffffffffffffffff;
  }
  *(uint *)(param_1 + 0x18) = param_3;
  *(int *)(param_1 + 0x1c) = param_4;
  if (param_4 < 0) {
    param_3 = 0;
    param_4 = 0;
  }
  return CONCAT44(param_4,param_3);
}
