// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415a8910、FUN_415a7daa、operator_delete、QListData::remove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415a8920
// 地址：0x415a8920
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a8920(QListData *param_1,int param_2)

{
  void *pvVar1;

  if ((param_2 < 0) || (*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) <= param_2))
  {
    return;
  }
  FUN_415a8910();
  pvVar1 = *(void **)(*(int *)param_1 + (*(int *)(*(int *)param_1 + 8) + param_2) * 4 + 0x10);
  if (pvVar1 != (void *)0x0) {
    FUN_415a7daa(pvVar1);
    operator_delete(pvVar1);
  }
  QListData::remove(param_1,param_2);
  return;
}
