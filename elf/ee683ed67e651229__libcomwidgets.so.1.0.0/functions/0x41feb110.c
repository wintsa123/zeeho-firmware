// 功能：QList<int> 节点搬移辅助：目标与源不同且区间长度为正时用 memcpy 把 param_3 起的 param_2-param_1 字节复制到 param_1。
// 名称：FUN_41feb110
// 地址：0x41feb110
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41feb110(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
