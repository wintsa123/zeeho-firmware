// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007d594、memcpy、memset，操作全局量 LAB_0001b178，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b0f4
// 地址：0x1b0f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b0f4(uint *param_1,int param_2,void *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;

  if (param_1 == (uint *)0x0) {
    return;
  }
  uVar4 = param_2 - 1;
  while (param_1[2] != 0) {
    uVar5 = FUN_0007d594(uVar4,param_1[2]);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    param_1 = (uint *)param_1[(int)uVar5 + 3];
    if (param_1 == (uint *)0x0) {
      return;
    }
  }
  if (*param_1 < 0xfa1) {
    *(byte *)((int)param_1 + (uVar4 >> 3) + 0xc) =
         *(byte *)((int)param_1 + (uVar4 >> 3) + 0xc) & ~(byte)(1 << (uVar4 & 7));
    return;
  }
  memcpy(param_3,param_1 + 3,500);
  memset(param_1 + 3,0,500);
  puVar1 = (uint *)((int)param_3 + -4);
  param_1[1] = 0;
  while( true ) {
    puVar1 = puVar1 + 1;
    uVar2 = *puVar1;
    if ((uVar2 != 0) && (uVar2 != uVar4 + 1)) break;
LAB_0001b178:
    if (puVar1 == (uint *)((int)param_3 + 0x1f0)) {
      return;
    }
  }
  param_1[1] = param_1[1] + 1;
  uVar2 = (uVar2 - 1) % 0x7d;
  do {
    puVar3 = param_1 + uVar2 + 2;
    do {
      puVar3 = puVar3 + 1;
      if (*puVar3 == 0) {
        param_1[uVar2 + 3] = *puVar1;
        goto LAB_0001b178;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x7d);
    uVar2 = 0;
  } while( true );
}
