// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159f1dc
// 地址：0x4159f1dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4159f1dc(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;

  param_1[1] = param_2;
  ppuVar5 = &__DT_PLTGOT;
  if (param_2 < 0xb) {
    param_1[2] = param_1 + 4;
    uVar3 = 10;
  }
  else {
    pvVar1 = malloc(param_2 << 3);
    param_1[2] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      qBadAlloc();
    }
    uVar3 = param_1[1];
  }
  *param_1 = uVar3;
  puVar2 = (undefined4 *)param_1[2];
  puVar4 = puVar2 + param_1[1] * 2;
  while (puVar2 != puVar4) {
    puVar4[-2] = 0;
    puVar4[-1] = ppuVar5[0xb0b];
    puVar4 = puVar4 + -2;
  }
  return param_1;
}
