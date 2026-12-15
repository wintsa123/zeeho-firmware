// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qHash、__aeabi_uidivmod、FUN_4187389e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41873e46
// 地址：0x41873e46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41873e46(int *param_1,QByteArray *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  int *piVar4;

  if ((*(int *)(*param_1 + 0x18) == 0) && (param_3 == (int *)0x0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = qHash(param_2,*(uint *)(*param_1 + 0x1c));
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
  }
  piVar4 = (int *)*param_1;
  if (piVar4[6] != 0) {
    __aeabi_uidivmod(iVar1);
    param_1 = (int *)(piVar4[1] + extraout_r1 * 4);
    while ((piVar3 = (int *)*param_1, piVar4 != piVar3 &&
           ((iVar1 != piVar3[1] || (iVar2 = FUN_4187389e(param_2,piVar3 + 2), iVar2 == 0))))) {
      param_1 = piVar3;
    }
  }
  return param_1;
}
