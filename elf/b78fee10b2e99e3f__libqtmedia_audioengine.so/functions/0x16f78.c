// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00016f78
// 地址：0x16f78
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void * FUN_00016f78(void *param_1)

{
  FUN_00016f50();
  operator_delete(param_1);
  return param_1;
}
