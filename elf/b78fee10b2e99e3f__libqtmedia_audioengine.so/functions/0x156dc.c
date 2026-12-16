// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000156dc
// 地址：0x156dc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void * FUN_000156dc(void *param_1)

{
  FUN_000156bc();
  operator_delete(param_1);
  return param_1;
}
