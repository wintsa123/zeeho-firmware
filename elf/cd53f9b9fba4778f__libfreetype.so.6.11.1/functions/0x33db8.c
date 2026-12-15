// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、memcpy，操作全局量 LAB_00033dee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033db8
// 地址：0x33db8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void * FUN_00033db8(void *param_1,byte *param_2,undefined4 param_3,undefined4 *param_4)

{
  void *__dest;
  byte *pbVar1;
  byte *pbVar2;
  void *local_24 [2];

  local_24[0] = (void *)0x0;
  if (param_2 == (byte *)0x0) {
LAB_00033dee:
    local_24[0] = (void *)0x0;
    __dest = local_24[0];
  }
  else {
    pbVar1 = param_2 + -1;
    if (*(byte *)((int)param_1 + (int)pbVar1) == 0) {
      if (pbVar1 == (byte *)0x0) goto LAB_00033dee;
      param_2 = pbVar1;
    }
    pbVar1 = (byte *)((int)param_1 + -1);
    do {
      pbVar2 = pbVar1 + (2 - (int)param_1);
      if (0x5f < pbVar1[1] - 0x20) goto LAB_00033dee;
      pbVar1 = pbVar1 + 1;
    } while (pbVar2 < param_2);
    __dest = (void *)ft_mem_alloc(param_3,param_2 + 1,local_24);
    if (local_24[0] == (void *)0x0) {
      memcpy(__dest,param_1,(size_t)param_2);
      *(byte *)((int)__dest + (int)param_2) = 0;
      *param_4 = __dest;
      return local_24[0];
    }
  }
  *param_4 = __dest;
  return local_24[0];
}
