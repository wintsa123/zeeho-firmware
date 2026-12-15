// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419118b4、FUN_41913442、FUN_4191374c、FUN_4191342a、FUN_4191380c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191306c
// 地址：0x4191306c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191306c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar4 = FUN_419118b4();
  if (iVar4 == 4) {
    return;
  }
  iVar4 = param_1 + iVar4 * 0x20 + 0x14;
  iVar5 = 0;
  do {
    iVar1 = FUN_41913442(iVar4);
    if (iVar1 <= iVar5) {
      return;
    }
    iVar1 = FUN_4191374c(iVar4,iVar5);
    iVar7 = iVar1 + 0x14;
    for (iVar6 = 0; iVar2 = FUN_4191342a(iVar7), iVar6 < iVar2; iVar6 = iVar6 + 1) {
      piVar3 = (int *)FUN_4191380c(iVar7,iVar6);
      iVar2 = (**(code **)(*(int *)*piVar3 + 0x34))();
      if (param_2 == iVar2) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
        FUN_41913824(iVar7,iVar6);
        if (*(int *)(*(int *)(iVar1 + 0x14) + 0xc) != *(int *)(*(int *)(iVar1 + 0x14) + 8)) {
          return;
        }
        iVar1 = FUN_41913442(iVar4);
        if (iVar5 < iVar1 + -1) {
          FUN_41913778(iVar4,iVar5);
          return;
        }
        return;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
