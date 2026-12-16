// 功能：列表数据搬移辅助：源与目标指针相同或区间长度小于 1 时返回，否则用 memcpy 把源数据复制到目标（供 QList 扩容搬移使用）。
// 名称：FUN_0012aa6c
// 地址：0x12aa6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0012aa6c(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
