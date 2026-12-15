// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4cc2a、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b47924
// 地址：0x41b47924
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b47924(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  for (pQVar1 = param_1 + iVar3; pQVar1 != param_1 + iVar2 * 0x18 + iVar3; pQVar1 = pQVar1 + 0x18) {
    FUN_41b4cc2a();
  }
  QArrayData::deallocate(param_1,0x18,8);
  return;
}
