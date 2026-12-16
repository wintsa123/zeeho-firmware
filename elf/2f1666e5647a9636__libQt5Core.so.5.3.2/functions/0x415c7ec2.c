// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7c6a、qHash、__aeabi_uidivmod、FUN_415c7e98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c7ec2
// 地址：0x415c7ec2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415c7ec2(int *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int *piVar5;
  int *piVar6;

  if ((*(int *)(*param_1 + 0x18) == 0) && (param_3 == (uint *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar4 = *(uint *)(*param_1 + 0x1c);
    uVar1 = FUN_414d7c6a(param_2);
    uVar2 = qHash((QByteArray *)(param_2 + 8),uVar4);
    uVar1 = uVar4 ^ uVar2 ^ ((uVar1 ^ uVar4) >> 0x10 | (uVar1 ^ uVar4) << 0x10);
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar1;
    }
  }
  piVar6 = (int *)*param_1;
  if (piVar6[6] != 0) {
    __aeabi_uidivmod(uVar1);
    param_1 = (int *)(piVar6[1] + extraout_r1 * 4);
    while ((piVar5 = (int *)*param_1, piVar6 != piVar5 &&
           ((uVar1 != piVar5[1] || (iVar3 = FUN_415c7e98(param_2,piVar5 + 2), iVar3 == 0))))) {
      param_1 = piVar5;
    }
  }
  return param_1;
}
