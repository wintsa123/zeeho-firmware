// 功能：实现 CFI_deallocate：处理相关业务逻辑；调用 fwrite、free，使用字符串 "CFI_deallocate: C Descriptor is NULL. "，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：CFI_deallocate
// 地址：0x8971c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 CFI_deallocate(undefined4 *param_1)

{
  void *__ptr;

  if (DAT_000c49cc == 0) {
    __ptr = (void *)*param_1;
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      fwrite("CFI_deallocate: C Descriptor is NULL.\n",1,0x26,stderr);
      return 10;
    }
    __ptr = (void *)*param_1;
    if (__ptr == (void *)0x0) {
      fwrite("CFI_deallocate: Base address is already NULL.\n",1,0x2e,stderr);
      return 2;
    }
    if (*(char *)((int)param_1 + 0xd) == '\x02') {
      fwrite("CFI_deallocate: C Descriptor must describe a pointer or allocatable object.\n",1,0x4c,
             stderr);
      return 7;
    }
  }
  free(__ptr);
  *param_1 = 0;
  return 0;
}
