// 功能：通过过程链接表转发对 lh_delete 的调用。
// 名称：lh_delete
// 地址：0xe927c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * lh_delete(_LHASH *lh,void *data)

{
  void *pvVar1;

  pvVar1 = lh_delete(lh,data);
  return pvVar1;
}
