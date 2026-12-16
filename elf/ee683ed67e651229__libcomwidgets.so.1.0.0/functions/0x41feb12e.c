// 功能：QList<QPointF> 数据释放：自 end 向 begin 遍历元素指针，对非空项 operator_delete(ptr,8) 释放 QPointF，再 QListData::dispose。
// 名称：FUN_41feb12e
// 地址：0x41feb12e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41feb12e(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,8);
    }
  }
  QListData::dispose(param_1);
  return;
}
