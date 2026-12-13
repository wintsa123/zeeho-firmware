// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_0001a4a0
// 地址：0x1a4a0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a4a0(undefined4 *param_1,uint *param_2,uint param_3)

{
  void *pvVar1;

  pvVar1 = (void *)*param_1;
  *param_2 = param_3 | 8;
  pvVar1 = realloc(pvVar1,(param_3 & 0xfffffff7) + 0x30);
  if (pvVar1 == (void *)0x0) {
    return 0xffffffff;
  }
  *param_1 = pvVar1;
  return 0;
}
