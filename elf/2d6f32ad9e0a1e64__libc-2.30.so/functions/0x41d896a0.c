// 功能：调用 free 释放堆内存。
// 名称：FUN_41d896a0
// 地址：0x41d896a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d896a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = param_1[1];
  uVar3 = *param_1;
  for (puVar1 = param_1 + 10;
      (-1 < (int)(puVar1[-6] << 0x1f) &&
      (((void *)puVar1[-8] == (void *)0x0 ||
       (free((void *)puVar1[-8]), -1 < (int)(puVar1[-6] << 0x1f))))); puVar1 = puVar1 + 8) {
  }
  free(param_1);
  FUN_41d8a068(uVar2,uVar3);
  return;
}
