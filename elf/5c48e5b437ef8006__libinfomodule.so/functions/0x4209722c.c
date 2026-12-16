// 功能：QSharedPointer 控制块释放例程：弱计数归零调用删除器、强计数归零释放控制块。
// 名称：FUN_4209722c
// 地址：0x4209722c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void FUN_4209722c(int *param_1)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1 + 1);
  if (!bVar1) {
    (*(code *)param_1[2])(param_1);
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1);
  if (bVar1) {
    return;
  }
  operator_delete(param_1);
  return;
}
