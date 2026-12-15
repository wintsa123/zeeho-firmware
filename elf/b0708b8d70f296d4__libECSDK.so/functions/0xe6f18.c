// 功能：通过过程链接表转发对 lh_insert 的调用。
// 名称：lh_insert
// 地址：0xe6f18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * lh_insert(_LHASH *lh,void *data)

{
  void *pvVar1;

  pvVar1 = lh_insert(lh,data);
  return pvVar1;
}
