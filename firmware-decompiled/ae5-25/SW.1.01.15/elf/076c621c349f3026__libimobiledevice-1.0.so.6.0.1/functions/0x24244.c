// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、time、srand、rand，使用字符串 "ABCDEF0123456789"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024244
// 地址：0x24244
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void * FUN_00024244(void)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  pvVar1 = malloc(0x25);
  uVar4 = 0;
  uVar2 = time((time_t *)0x0);
  srand(uVar2);
  do {
    for (; ((int)uVar4 < 0x18 && ((int)((0x842100U >> (uVar4 & 0xff)) << 0x1f) < 0));
        uVar4 = uVar4 + 1) {
      *(undefined1 *)((int)pvVar1 + uVar4) = 0x2d;
    }
    uVar3 = rand();
    uVar2 = uVar3 & 0xf;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 0xf);
    }
    *(char *)((int)pvVar1 + uVar4) = "ABCDEF0123456789"[uVar2];
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x24);
  *(undefined1 *)((int)pvVar1 + 0x24) = 0;
  return pvVar1;
}
