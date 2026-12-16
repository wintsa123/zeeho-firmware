// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005edac
// 地址：0x5edac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0005edac(int *param_1,int param_2,int *param_3,int param_4)

{
  int extraout_r1;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(*param_1 + param_2 * 4);
  if (piVar4 != (int *)0x0) {
    iVar3 = ((int *)*piVar4)[4];
    piVar1 = (int *)*piVar4;
    do {
      piVar2 = piVar1;
      if (((iVar3 == param_4) && (piVar2[1] == *param_3)) && (param_3[1] == piVar2[2])) {
        return piVar4;
      }
      piVar1 = (int *)*piVar2;
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar3 = piVar1[4];
      __aeabi_uidivmod(iVar3,param_1[1]);
      piVar4 = piVar2;
    } while (param_2 == extraout_r1);
  }
  return (int *)0x0;
}
