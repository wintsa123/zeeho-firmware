// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x204。
// 名称：FUN_00017f20
// 地址：0x17f20
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00017f20(int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  iVar6 = 0;
  uVar2 = 0;
  piVar7 = (int *)(param_1 + 0x204);
  do {
    iVar3 = *piVar7;
    if ((iVar3 != 0) && (0 < *(int *)(iVar3 + 0x10))) {
      iVar5 = *(int *)(iVar3 + 4);
      iVar4 = 0;
      do {
        puVar1 = (ushort *)(iVar5 + 4);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0xc;
        if (*puVar1 == param_3) {
          uVar2 = 1;
          *(int *)(param_2 + iVar6 * 4) = iVar4;
          break;
        }
      } while (*(int *)(iVar3 + 0x10) != iVar4);
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 1;
    if (iVar6 == 3) {
      return uVar2;
    }
  } while( true );
}
