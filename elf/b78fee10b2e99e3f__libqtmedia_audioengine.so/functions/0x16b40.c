// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00016b40
// 地址：0x16b40
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void * FUN_00016b40(void *param_1)

{
  FUN_00016b20();
  operator_delete(param_1);
  return param_1;
}
