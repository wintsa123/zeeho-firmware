// 功能：QList<QPoint> 旧数据块清理辅助：逐项 operator_delete(元素,8) 后调用 QListData::dispose，供 detach_helper_grow 释放旧块。
// 名称：FUN_00087080
// 地址：0x87080
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00087080(Data *param_1)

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
