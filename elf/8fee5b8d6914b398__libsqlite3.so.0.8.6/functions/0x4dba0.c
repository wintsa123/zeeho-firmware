// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004bca4、FUN_0004d728、FUN_0004dadc，操作全局量 LAB_0004dbba，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004dba0
// 地址：0x4dba0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004dba0(int param_1,char *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  cVar3 = *param_2;
  if (cVar3 == -99) {
    cVar3 = param_2[0x26];
  }
  if (cVar3 == -0x62) {
    iVar2 = **(int **)(param_2 + 0x14);
  }
  else {
    if (cVar3 != 'w') goto LAB_0004dbba;
    iVar2 = *(int *)**(undefined4 **)(param_2 + 0x14);
  }
  if (iVar2 != 1) {
    iVar6 = 0;
    *param_3 = 0;
    if (*param_2 == 'w') {
      iVar2 = FUN_0004bca4(param_1,param_2,0,0);
      return iVar2;
    }
    iVar7 = *(int *)(param_1 + 0x2c) + 1;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar2;
    if (0 < iVar2) {
      iVar4 = iVar7;
      do {
        iVar5 = iVar4 + 1;
        puVar1 = (undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 4) + iVar6);
        iVar6 = iVar6 + 0x14;
        FUN_0004d728(param_1,*puVar1,iVar4);
        iVar4 = iVar5;
      } while (iVar5 != iVar7 + iVar2);
    }
    return iVar7;
  }
LAB_0004dbba:
  iVar2 = FUN_0004dadc(param_1,param_2);
  return iVar2;
}
