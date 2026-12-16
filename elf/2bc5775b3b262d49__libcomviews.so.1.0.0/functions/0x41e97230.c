// 功能：Qt 引用计数控制块释放：弱计数清零时调用销毁回调，强计数清零时释放控制块。
// 名称：FUN_41e97230
// 地址：0x41e97230
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e97230(int *param_1)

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
