// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，返回处理结果。
// 名称：FUN_00019572
// 地址：0x19572
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_00019572(void *param_1,uint param_2,uint param_3)

{
  void *pvVar1;

  if ((int)((ulonglong)param_3 * (ulonglong)param_2 >> 0x20) == 0) {
    pvVar1 = realloc(param_1,param_3 * param_2);
    return pvVar1;
  }
  return (void *)0x0;
}
