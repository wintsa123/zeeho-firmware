// 功能：将调用转交给 __fxstatat64。
// 名称：FUN_000249c0
// 地址：0x249c0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000249c0(char *param_1,stat64 *param_2)

{
  __fxstatat64(3,-100,param_1,param_2,0x900);
  return;
}
