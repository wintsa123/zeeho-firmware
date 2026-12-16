// 功能：通过过程链接表转发对 sk_pop 的调用。
// 名称：sk_pop
// 地址：0xe6fe8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_pop(_STACK *st)

{
  void *pvVar1;

  pvVar1 = sk_pop(st);
  return pvVar1;
}
