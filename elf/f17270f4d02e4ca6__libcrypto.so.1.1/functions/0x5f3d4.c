// 功能：将调用转交给 FUN_00060208，不传入参数。
// 名称：_DT_INIT
// 地址：0x5f3d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_00060208();
  return;
}
