// 功能：实现 malloc：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00362814，返回处理结果。
// 名称：malloc
// 地址：0x1be1e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = (void *)(*DAT_00362814)(__size);
  return pvVar1;
}
