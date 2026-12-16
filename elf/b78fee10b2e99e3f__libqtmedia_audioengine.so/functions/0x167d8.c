// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000167d8
// 地址：0x167d8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void * FUN_000167d8(void *param_1)

{
  FUN_0001677e();
  operator_delete(param_1);
  return param_1;
}
