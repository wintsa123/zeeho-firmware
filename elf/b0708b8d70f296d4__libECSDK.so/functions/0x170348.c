// 功能：实现 ecQueue_empty：检查条件或比较数据并返回判断结果；调用 ecQueue_lock、ecQueue_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ecQueue_empty
// 地址：0x170348
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ecQueue_empty(int param_1)

{
  bool bVar1;

  bVar1 = true;
  ecQueue_lock();
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 8) == 0;
    ecQueue_unlock(param_1);
  }
  return bVar1;
}
