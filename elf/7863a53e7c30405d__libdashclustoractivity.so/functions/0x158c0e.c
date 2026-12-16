// 功能：内存区间拷贝辅助：目标与源不同且长度大于 0 时调用 memcpy。
// 名称：FUN_00158c0e
// 地址：0x158c0e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00158c0e(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
