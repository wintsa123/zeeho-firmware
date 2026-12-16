// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000197f4
// 地址：0x197f4
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_000197f4(void *param_1)

{
  FUN_000197d4();
  operator_delete(param_1,0x70);
  return param_1;
}
