// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、FUN_414d7bdc、QArrayData::deallocate，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415155f6
// 地址：0x415155f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415155f6(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    pQVar4 = (QArrayData *)*param_1;
    iVar1 = *(int *)(pQVar4 + 4);
    iVar2 = *(int *)(pQVar4 + 0xc);
    for (pQVar3 = pQVar4 + iVar2; pQVar3 != pQVar4 + iVar2 + iVar1 * 0x20; pQVar3 = pQVar3 + 0x20) {
      FUN_414d7bdc(pQVar3);
    }
    QArrayData::deallocate(pQVar4,0x20,8);
  }
  return param_1;
}
