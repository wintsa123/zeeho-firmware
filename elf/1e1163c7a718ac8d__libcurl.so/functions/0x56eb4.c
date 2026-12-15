// 功能：通过表中偏移 0x2c 处的函数指针转发调用。
// 名称：thunk_FUN_000521f4
// 地址：0x56eb4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void thunk_FUN_000521f4(void)

{
  (**(code **)(DAT_00076d34 + 0x2c))();
  return;
}
