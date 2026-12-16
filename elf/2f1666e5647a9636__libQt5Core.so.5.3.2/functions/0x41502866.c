// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc，根据条件分支处理，返回处理结果。
// 名称：FUN_41502866
// 地址：0x41502866
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41502866(uint param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = 1 << (param_1 & 0xff);
  pvVar1 = malloc((iVar2 + 5) * 4);
  if (pvVar1 == (void *)0x0) {
    qBadAlloc();
  }
  *(uint *)((int)pvVar1 + 4) = param_1;
  *(int *)((int)pvVar1 + 8) = iVar2;
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  return pvVar1;
}
