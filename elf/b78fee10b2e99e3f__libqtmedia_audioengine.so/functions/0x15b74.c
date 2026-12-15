// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015b74
// 地址：0x15b74
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void * FUN_00015b74(void *param_1)

{
  FUN_00015b20();
  operator_delete(param_1);
  return param_1;
}
