// 功能：通过过程链接表转发对 OBJ_bsearch_ 的调用。
// 名称：OBJ_bsearch_
// 地址：0x20bf8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * OBJ_bsearch_(void *key,void *base,int num,int size,cmp *cmp)

{
  void *pvVar1;

  pvVar1 = OBJ_bsearch_(key,base,num,size,cmp);
  return pvVar1;
}
