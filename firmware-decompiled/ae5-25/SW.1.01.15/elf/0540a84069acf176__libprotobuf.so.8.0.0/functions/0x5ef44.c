// 功能：功能未能确认；可见对 strcmp、__aeabi_uidivmod 的调用。
// 名称：FUN_0005ef44
// 地址：0x5ef44
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0005ef44(int *param_1,int param_2,int *param_3,int param_4)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(*param_1 + param_2 * 4);
  if (piVar4 != (int *)0x0) {
    iVar1 = ((int *)*piVar4)[4];
    piVar2 = (int *)*piVar4;
    while (((piVar3 = piVar2, param_4 != iVar1 || (*param_3 != piVar3[1])) ||
           (iVar1 = strcmp((char *)param_3[1],(char *)piVar3[2]), iVar1 != 0))) {
      piVar2 = (int *)*piVar3;
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar1 = piVar2[4];
      __aeabi_uidivmod(iVar1,param_1[1]);
      piVar4 = piVar3;
      if (param_2 != extraout_r1) {
        return (int *)0x0;
      }
    }
  }
  return piVar4;
}
