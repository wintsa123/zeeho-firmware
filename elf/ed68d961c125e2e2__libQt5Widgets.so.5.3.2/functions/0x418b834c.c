// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b992e、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b834c
// 地址：0x418b834c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b834c(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  for (pQVar1 = param_1 + iVar3; pQVar1 != param_1 + iVar2 * 0x14 + iVar3; pQVar1 = pQVar1 + 0x14) {
    FUN_418b992e();
  }
  QArrayData::deallocate(param_1,0x14,4);
  return;
}
