// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QHeaderView::visualIndex、QHeaderView::count、QHeaderView::logicalIndex，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4193678e
// 地址：0x4193678e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193678e(undefined4 param_1,QHeaderView *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = QHeaderView::visualIndex(param_2,param_3);
  iVar3 = 1;
  while( true ) {
    if (param_4 <= iVar3) {
      return param_3;
    }
    iVar2 = QHeaderView::count(param_2);
    if (iVar2 <= iVar3 + iVar1) break;
    param_3 = QHeaderView::logicalIndex(param_2,iVar3 + iVar1);
    iVar3 = iVar3 + 1;
  }
  return param_3;
}
