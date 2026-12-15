// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e002a0
// 地址：0x41e002a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41e002a0(undefined4 param_1,uint param_2,void *param_3,size_t param_4)

{
  void *pvVar1;
  void *pvVar2;

  if ((param_2 & 8) == 0) {
    pvVar1 = malloc(param_4 + 0xaf);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    pvVar2 = memcpy((void *)((int)pvVar1 + 0x48),param_3,param_4);
    *(undefined1 *)((int)pvVar1 + param_4 + 0x48) = 0;
    *(size_t *)((int)pvVar1 + 0x44) = (int)pvVar2 + param_4 + 9 & 0xfffffff8;
  }
  else {
    pvVar1 = malloc(param_4 + 0x50);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    memcpy((void *)((int)pvVar1 + 0x48),param_3,param_4);
    *(undefined1 *)((int)pvVar1 + param_4 + 0x48) = 0;
  }
  *(short *)((int)pvVar1 + 0x26) = (short)param_4;
  *(undefined4 *)((int)pvVar1 + 0x18) = param_1;
  *(undefined4 *)((int)pvVar1 + 0x1c) = 0;
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  *(undefined4 *)((int)pvVar1 + 0x40) = 0x30000;
  return pvVar1;
}
