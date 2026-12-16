// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f4a6、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023466
// 地址：0x23466
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00023466(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (pQVar3 = param_1 + iVar2; pQVar3 != param_1 + iVar2 + iVar1 * 8; pQVar3 = pQVar3 + 8) {
    FUN_0001f4a6(pQVar3);
  }
  QArrayData::deallocate(param_1,8,4);
  return;
}
