// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41913442、FUN_4191344c、FUN_4191342a、FUN_41913434，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419118b4
// 地址：0x419118b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419118b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  param_1 = param_1 + 0x14;
  iVar4 = 0;
  do {
    for (iVar5 = 0; iVar1 = FUN_41913442(param_1), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      iVar1 = FUN_4191344c(param_1,iVar5);
      for (iVar6 = 0; iVar2 = FUN_4191342a(iVar1 + 0x14), iVar6 < iVar2; iVar6 = iVar6 + 1) {
        puVar3 = (undefined4 *)FUN_41913434(iVar1 + 0x14,iVar6);
        iVar2 = (**(code **)(*(int *)*puVar3 + 0x34))();
        if (param_2 == iVar2) {
          return iVar4;
        }
      }
    }
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 0x20;
  } while (iVar4 != 4);
  return 4;
}
