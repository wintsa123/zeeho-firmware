// 功能：实现 realloc：处理相关业务逻辑；操作全局量 DAT_00362810，返回处理结果。
// 名称：realloc
// 地址：0x1be1d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = (void *)(*DAT_00362810)(__ptr);
  return pvVar1;
}
