// 功能：将调用转交给 ecQueue_create_limited。
// 名称：ecQueue_create
// 地址：0x1702b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_create(undefined4 param_1)

{
  ecQueue_create_limited(param_1,0xffffffff);
  return;
}
