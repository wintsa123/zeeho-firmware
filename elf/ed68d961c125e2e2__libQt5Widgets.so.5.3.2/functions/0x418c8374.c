// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418c8374
// 地址：0x418c8374
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418c8374(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    uVar5 = *param_2;
    uVar6 = param_2[1];
    iVar4 = 0;
    iVar2 = iVar1;
    do {
      iVar1 = *(int *)(iVar2 + 0x14);
      bVar7 = *(uint *)(iVar2 + 0x10) < uVar5;
      if ((int)((iVar1 - uVar6) - (uint)bVar7) < 0 ==
          (SBORROW4(iVar1,uVar6) != SBORROW4(iVar1 - uVar6,(uint)bVar7))) {
        iVar3 = *(int *)(iVar2 + 4);
        iVar1 = iVar2;
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar1 = iVar4;
      }
      iVar4 = iVar1;
      iVar2 = iVar3;
    } while (iVar3 != 0);
    if ((iVar1 != 0) &&
       (iVar4 = *(int *)(iVar1 + 0x14), bVar7 = uVar5 < *(uint *)(iVar1 + 0x10),
       (int)((uVar6 - iVar4) - (uint)bVar7) < 0 !=
       (SBORROW4(uVar6,iVar4) != SBORROW4(uVar6 - iVar4,(uint)bVar7)))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
