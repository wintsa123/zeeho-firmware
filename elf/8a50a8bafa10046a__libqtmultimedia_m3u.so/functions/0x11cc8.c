// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00011cc8
// 地址：0x11cc8
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

void * FUN_00011cc8(void *param_1)

{
  FUN_00011c9c();
  operator_delete(param_1);
  return param_1;
}
