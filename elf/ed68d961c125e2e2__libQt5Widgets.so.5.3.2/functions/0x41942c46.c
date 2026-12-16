// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod、FUN_418cd874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41942c46
// 地址：0x41942c46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41942c46(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)*param_1;
  if ((piVar3[6] == 0) && (param_3 == (uint *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_2[1] + *param_2 * 0x10 + param_2[2] ^ piVar3[7];
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar2;
    }
  }
  if (piVar3[6] != 0) {
    __aeabi_uidivmod(uVar2);
    param_1 = (int *)(piVar3[1] + extraout_r1 * 4);
    while ((piVar4 = (int *)*param_1, piVar3 != piVar4 &&
           ((uVar2 != piVar4[1] || (iVar1 = FUN_418cd874(param_2,piVar4 + 2), iVar1 == 0))))) {
      param_1 = piVar4;
    }
  }
  return param_1;
}
