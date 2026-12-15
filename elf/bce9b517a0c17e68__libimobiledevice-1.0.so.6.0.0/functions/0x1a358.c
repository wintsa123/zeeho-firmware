// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a358
// 地址：0x1a358
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a358(undefined4 *param_1,uint *param_2,uint param_3)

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
