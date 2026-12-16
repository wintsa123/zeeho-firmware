// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::~QTextFormat、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41913bb2
// 地址：0x41913bb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41913bb2(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (pQVar3 = param_1 + iVar1; pQVar3 != param_1 + iVar1 + iVar2 * 0x10; pQVar3 = pQVar3 + 0x10) {
    QTextFormat::~QTextFormat((QTextFormat *)(pQVar3 + 8));
  }
  QArrayData::deallocate(param_1,0x10,4);
  return;
}
