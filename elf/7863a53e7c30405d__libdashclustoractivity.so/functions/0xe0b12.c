// 功能：FUN_000e0b12(Data*)：QList<QPointF> 底层数据释放辅助；从末元素向前遍历并 operator_delete 非空元素（元素大小 8，即 QPointF），随后 QListData::dispose 释放数据块。
// 名称：FUN_000e0b12
// 地址：0xe0b12
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000e0b12(Data *param_1)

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
