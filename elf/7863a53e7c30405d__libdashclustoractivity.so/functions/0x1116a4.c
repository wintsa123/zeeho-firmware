// 功能：QList 节点数组搬移辅助：当源区间非空且目标与源不重叠时，按目标指针到源指针的字节跨度调用 memcpy 搬移节点。
// 名称：FUN_001116a4
// 地址：0x1116a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001116a4(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
