// 功能：内存区间搬移拷贝：源与目标不同且有正长度时按字节 memcpy。
// 名称：FUN_41e9cb9c
// 地址：0x41e9cb9c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9cb9c(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
