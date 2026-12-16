// 功能：通过过程链接表转发对 sk_delete_ptr 的调用。
// 名称：sk_delete_ptr
// 地址：0xe4d68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_delete_ptr(_STACK *st,void *p)

{
  void *pvVar1;

  pvVar1 = sk_delete_ptr(st,p);
  return pvVar1;
}
