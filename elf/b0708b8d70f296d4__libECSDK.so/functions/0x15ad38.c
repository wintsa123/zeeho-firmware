// 功能：实现 ScheduleNextCacheCheckTime：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x928。
// 名称：ScheduleNextCacheCheckTime
// 地址：0x15ad38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ScheduleNextCacheCheckTime(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1 + param_2 * 4;
  if (0 < *(int *)(iVar1 + 0x928) - param_3) {
    *(int *)(iVar1 + 0x928) = param_3;
  }
  if (0 < *(int *)(param_1 + 0xf0) - param_3) {
    *(int *)(param_1 + 0xf0) = param_3;
  }
  return;
}
