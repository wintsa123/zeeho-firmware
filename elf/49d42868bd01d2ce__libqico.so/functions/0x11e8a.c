// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011e8a
// 地址：0x11e8a
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_00011e8a(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(int **)pDVar2 != (int *)0x0) {
      (**(code **)(**(int **)pDVar2 + 4))();
    }
  }
  QListData::dispose(param_1);
  return;
}
