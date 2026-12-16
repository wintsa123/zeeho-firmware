// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b73036
// 地址：0x41b73036
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b73036(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;

  bVar7 = param_4 < 0;
  if (bVar7) {
    param_4 = -param_4;
  }
  if (param_4 + 1 < 0x1fffffff) {
    uVar1 = (param_4 + 1) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  piVar2 = operator_new__(uVar1);
  if (param_4 < param_3) {
    iVar3 = 0;
  }
  else {
    iVar3 = __aeabi_idiv(param_3 << 0xf,param_4);
    iVar3 = iVar3 + -0x8000;
  }
  iVar4 = __aeabi_idiv(param_3 << 0x10,param_4);
  for (piVar5 = piVar2; piVar5 != piVar2 + param_4; piVar5 = piVar5 + 1) {
    *piVar5 = param_1 + param_2 * (iVar3 >> 0x10 & ~(iVar3 >> 0x1f)) * 4;
    iVar3 = iVar3 + iVar4;
  }
  if (bVar7) {
    piVar5 = piVar2 + (param_4 >> 1);
    piVar6 = piVar2 + (param_4 - (param_4 >> 1));
    while (piVar5 != piVar2) {
      piVar5 = piVar5 + -1;
      iVar3 = *piVar5;
      *piVar5 = *piVar6;
      *piVar6 = iVar3;
      piVar6 = piVar6 + 1;
    }
  }
  return piVar2;
}
