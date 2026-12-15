// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c84、FUN_000396cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ad0c
// 地址：0x3ad0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003ad0c(int *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  iVar6 = *param_1;
  iVar1 = FUN_00023c84(iVar6,param_2 - param_4,param_5 + 1);
  if ((iVar1 != 0) && (param_4 < param_2)) {
    piVar7 = (int *)(iVar1 + 0x10);
    iVar5 = 0;
    iVar4 = *param_3 + param_4 * 0x14 + 0x14;
    do {
      iVar2 = FUN_000396cc(param_1,*(undefined4 *)(iVar4 + -0x14));
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar6 + 8);
      }
      iVar3 = *(int *)(iVar1 + 0x10);
      piVar7 = piVar7 + 1;
      *piVar7 = iVar2;
      *(undefined1 *)(iVar3 + iVar5) = *(undefined1 *)(iVar4 + -8);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar5 != param_2 - param_4);
  }
  return iVar1;
}
