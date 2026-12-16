// 功能：通过过程链接表转发对 realloc 的调用。
// 名称：realloc
// 地址：0x2de20
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}
