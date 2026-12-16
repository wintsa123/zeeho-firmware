// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024944，操作全局量 LAB_0002493c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000248d0
// 地址：0x248d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000248d0(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;

  uVar2 = 0;
  if (param_1 != (int *)0x0 || param_2 != (int *)0x0) {
    if ((param_1 == (int *)0x0 || param_2 == (int *)0x0) || (iVar8 = *param_1, iVar8 != *param_2)) {
LAB_0002493c:
      uVar2 = 1;
    }
    else {
      if (0 < iVar8) {
        pcVar7 = (char *)(param_1[1] + 0xc);
        iVar5 = 0;
        pcVar6 = (char *)(param_2[1] + 0xc);
        do {
          iVar5 = iVar5 + 1;
          cVar1 = *pcVar7;
          iVar4 = *(int *)(pcVar7 + -0xc);
          iVar3 = *(int *)(pcVar6 + -0xc);
          pcVar7 = pcVar7 + 0x14;
          if (cVar1 != *pcVar6) goto LAB_0002493c;
          if (iVar3 == 0 || iVar4 == 0) {
            if (iVar4 != iVar3) goto LAB_0002493c;
          }
          else {
            iVar3 = FUN_00024944(iVar4,iVar3,param_3);
            if (iVar3 != 0) goto LAB_0002493c;
          }
          pcVar6 = pcVar6 + 0x14;
        } while (iVar8 != iVar5);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}
